#pragma once

#include "Player.h"

#include <Input.h>

#include <Transform.h>
#include <Collider.h>
#include <UniDxTime.h>
#include <Debug.h>

using namespace DirectX;
using namespace UniDx;

namespace
{
    void debugNode(GameObject* p, wstring head)
    {
        wstring str = head;
        str.append(p->name);
        Debug::Log(str);
        str = head;
        str.append( std::to_wstring(p->transform->position.get().y));
        Debug::Log(str);
        str = head + L" ";
        for (int i = 0; i < p->transform->childCount(); ++i)
        {
            debugNode(p->transform->GetChild(i)->gameObject, str);
        }
    }
}


void Player::OnEnable()
{
}


void Player::Update()
{
    const float moveSpeed = 4;
    const float jumpSpeed = 6;

    Vector3 position = transform->position;
    if (Input::GetKey(Keyboard::A))
    {
        position.x -= moveSpeed * Time::deltaTime;
    }
    else if (Input::GetKey(Keyboard::D))
    {
        position.x += moveSpeed * Time::deltaTime;
    }

    transform->position = position;
}


void Player::OnTriggerEnter(Collider* other)
{
}


void Player::OnTriggerStay(Collider* other)
{
}


void Player::OnTriggerExit(Collider* other)
{
}


void Player::OnCollisionEnter(const Collision& collision)
{
}


void Player::OnCollisionStay(const Collision& collision)
{
}

void Player::OnCollisionExit(const Collision& collision)
{
}

