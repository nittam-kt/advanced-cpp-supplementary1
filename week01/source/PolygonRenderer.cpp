#include "PrimitiveRenderer.h"

#include <Texture.h>
#include <Camera.h>
#include <Debug.h>

#include "PolygonRenderer.h"


namespace {

constexpr Vector3 positions[] = {
    {0.0f, 1.0f, 0.0f},
    {1.0f, 0.0f, 0.0f},
    {-1.0f, 0.0f, 0.0f},
};

}



void PolygonRenderer::OnEnable()
{
    MeshRenderer::OnEnable();

    // メッシュの初期化
    auto submesh = std::make_unique<UniDx::SubMesh>();
    submesh->positions = std::span<const Vector3>(positions, std::size(positions));
    submesh->topology = D3D11_PRIMITIVE_TOPOLOGY_TRIANGLELIST;
    submesh->createBuffer<UniDx::VertexPT>();

    mesh.submesh.push_back(std::move(submesh));
}

