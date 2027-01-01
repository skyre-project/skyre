// CrosshairPickData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/CrosshairPickData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct bhkSimpleShapePhantom;
struct bhkRigidBody;

struct bhkWorld;  // classhdr: method type
struct CrosshairPickData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint32_t pad00;                           // 00  std::uint32_t
    uint32_t target;                          // 04  ObjectRefHandle
    uint32_t targetActor;                     // 08  ObjectRefHandle
    uint32_t grabPickRef;                     // 0C  ObjectRefHandle
    clib::NiPoint3 collisionPoint;            // 10  NiPoint3
    uint32_t pad1C;                           // 1C  std::uint32_t
    bhkRigidBody* targetCollider;             // 20
    bhkSimpleShapePhantom* pickCollider;      // 28  NiPointer<bhkSimpleShapePhantom>  // type src: COMMONLIB
    uint32_t collisionInfo;                   // 30  std::uint32_t
    uint8_t isCollisionPointOnNavmesh;        // 34  std::uint8_t  // src: GUESS (confidence: medium) (result of finding a navmesh point near the collision point)
    uint8_t unk35;                            // 35  std::uint8_t
    uint16_t unk36;                           // 36  std::uint16_t

    // ---- class methods (classhdr.py) ----
};

static_assert(sizeof(CrosshairPickData) == 0x38, "CrosshairPickData layout");
static_assert(offsetof(CrosshairPickData, pad00) == 0x00, "CrosshairPickData layout");
static_assert(offsetof(CrosshairPickData, target) == 0x04, "CrosshairPickData layout");
static_assert(offsetof(CrosshairPickData, targetActor) == 0x08, "CrosshairPickData layout");
static_assert(offsetof(CrosshairPickData, grabPickRef) == 0x0C, "CrosshairPickData layout");
static_assert(offsetof(CrosshairPickData, collisionPoint) == 0x10, "CrosshairPickData layout");
static_assert(offsetof(CrosshairPickData, pad1C) == 0x1C, "CrosshairPickData layout");
static_assert(offsetof(CrosshairPickData, targetCollider) == 0x20, "CrosshairPickData layout");
static_assert(offsetof(CrosshairPickData, pickCollider) == 0x28, "CrosshairPickData layout");
static_assert(offsetof(CrosshairPickData, collisionInfo) == 0x30, "CrosshairPickData layout");
static_assert(offsetof(CrosshairPickData, isCollisionPointOnNavmesh) == 0x34, "CrosshairPickData layout");
static_assert(offsetof(CrosshairPickData, unk35) == 0x35, "CrosshairPickData layout");
static_assert(offsetof(CrosshairPickData, unk36) == 0x36, "CrosshairPickData layout");
