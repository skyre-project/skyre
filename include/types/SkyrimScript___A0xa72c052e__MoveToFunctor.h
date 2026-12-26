// SkyrimScript::?A0xa72c052e::MoveToFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0xa72c052e__MoveToFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct SkyrimScript___A0xa72c052e__MoveToFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0xa72c052e__MoveToFunctor(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t stackID;                         // 0C  VMStackID
    uint8_t sourceHandle[4];                  // 10  std::uint8_t [0x4]  // src: GUESS (confidence: high) (resolves to the reference that MoveTo_Impl moves)
    uint8_t targetHandle[4];                  // 14  std::uint8_t [0x4]  // src: GUESS (confidence: high) (resolved to the reference that the source is moved to)
    float xOffset;                            // 18  // src: COMMUNITY +0x18 (old: unk18)
    float yOffset;                            // 1C  // src: COMMUNITY +0x1C (old: unk1C)
    float zOffset;                            // 20  // src: COMMUNITY +0x20 (old: unk20)
    float angleOffsetX;                       // 24  // src: GUESS (confidence: high) (added to the X angle of the moved reference when placing it)
    float angleOffsetY;                       // 28  // src: GUESS (confidence: high) (added to the Y angle of the moved reference when placing it)
    float angleOffsetZ;                       // 2C  // src: GUESS (confidence: high) (added to the Z angle of the moved reference when placing it)
    uint8_t matchRotation;                    // 30  std::uint8_t  // src: COMMUNITY +0x30 (old: unk30)
    uint8_t isAbsolutePosition;               // 31  std::uint8_t  // src: GUESS (confidence: medium) (when set the offsets are used as the position and rotation, not added to the target's)
    unsigned char _pad_32[0x6];
    void* virtualMachine;                     // 38  // src: GUESS (confidence: high) (IVirtualMachine used to post script errors, reloaded from the GameVM's implementation)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long* DelayedMoveTo(unsigned long long* result /* src: GUESS (medium) */); // sub_140a41d60
    SKD_METHOD char sub_140a41fe0(void* stream /* src: GUESS (medium) */); // sub_140a41fe0
    SKD_METHOD __int64 Load(char* stream /* src: GUESS (medium) */, unsigned version /* src: GUESS (low) */); // sub_140a42180
    SKD_METHOD SkyrimScript___A0xa72c052e__MoveToFunctor* Destruct_140a4fdd0(char freeSelf /* src: GUESS (medium) */); // sub_140a4fdd0
};

static_assert(sizeof(SkyrimScript___A0xa72c052e__MoveToFunctor) == 0x40, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, _refCount) == 0x08, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, stackID) == 0x0C, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, sourceHandle) == 0x10, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, targetHandle) == 0x14, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, xOffset) == 0x18, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, yOffset) == 0x1C, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, zOffset) == 0x20, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, angleOffsetX) == 0x24, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, angleOffsetY) == 0x28, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, angleOffsetZ) == 0x2C, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, matchRotation) == 0x30, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, isAbsolutePosition) == 0x31, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__MoveToFunctor, virtualMachine) == 0x38, "SkyrimScript___A0xa72c052e__MoveToFunctor layout");
