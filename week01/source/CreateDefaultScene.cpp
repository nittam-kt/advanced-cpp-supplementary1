// CreateDefaultScene.cpp
// デフォルトのシーンを生成します

#include <numbers>

#include <UniDx.h>
#include <Scene.h>
#include <Component.h>
#include <Camera.h>
#include <PrimitiveRenderer.h>
#include <GltfModel.h>
#include <Rigidbody.h>
#include <Random.h>
#include <Collider.h>
#include <Light.h>

#include "CameraBehaviour.h"
#include "PolygonRenderer.h"
#include "Player.h"

using namespace std;
using namespace UniDx;


unique_ptr<Scene> CreateDefaultScene()
{
    // -- ポリゴン描画オブジェクト --
    auto object = make_unique<GameObject>(L"ポリゴン",
        PolygonRenderer::create<VertexP>(L"Resource/Simple.hlsl"),
        make_unique<Player>()
        );

    object->transform->localPosition = Vector3(0,1,0);

    // キューブレンダラを作ってサイズを調整
    auto rb = make_unique<Rigidbody>();
    rb->gravityScale = 0;
    rb->mass = numeric_limits<float>::infinity();
    auto floor = make_unique<GameObject>(L"床",
        CubeRenderer::create<VertexPNT>(L"Resource/AlbedoShade.hlsl", L"Resource/brick-1.png"),
        move(rb),
        make_unique<AABBCollider>());
    floor->transform->localPosition = Vector3(0.0f, -0.5f, 0.0f);
    floor->transform->localScale = Vector3(5, 1, 5);

    // -- カメラ --
    auto cameraBehaviour = make_unique<CameraBehaviour>();
    cameraBehaviour->target = object->GetComponent<Transform>(true);

    // -- ライト --
    auto light = make_unique<GameObject>(L"ライト",
        make_unique<Light>());
    light->transform->localRotation = Quaternion::CreateFromYawPitchRoll(0.2f, 0.9f, 0);

    // シーンを作って戻す
    return make_unique<Scene>(

        make_unique<GameObject>(L"オブジェクトルート",
            move(object),
            move(floor)
        ),

        move(light),

        make_unique<GameObject>(L"カメラルート",
            make_unique<Camera>(),
            move(cameraBehaviour)
        )
    );
}
