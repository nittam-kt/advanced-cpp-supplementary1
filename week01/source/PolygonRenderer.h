#pragma once

#include <Renderer.h>



// --------------------
// PolygonRendererクラス
// --------------------
class PolygonRenderer : public UniDx::MeshRenderer
{
public:
    template<typename TVertex>
    static std::unique_ptr<PolygonRenderer> create(const std::wstring& shaderPath)
    {
        auto ptr = std::unique_ptr<PolygonRenderer>(new PolygonRenderer());
        ptr->addMaterial<TVertex>(shaderPath);
        return ptr;
    }

protected:
    virtual void OnEnable() override;
};

