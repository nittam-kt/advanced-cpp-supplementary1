#pragma once

#include <UniDx.h>
#include <Behaviour.h>
#include <Transform.h>


class Player;

class CameraBehaviour : public UniDx::Behaviour
{
public:
    const UniDx::Transform* target = nullptr;

    virtual void OnEnable() override;
    virtual void Update() override;
};