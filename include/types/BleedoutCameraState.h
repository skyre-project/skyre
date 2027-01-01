// BleedoutCameraState -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BleedoutCameraState.cpp, src/game/misc/BleedoutCameraState_p2.cpp;
// keep it in step with the class file.
// REAL BASES: ThirdPersonState at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ThirdPersonState=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ThirdPersonState.h"

struct NiAVObject;
struct NiNode;
struct TESCamera;
struct BleedoutCameraState;

struct BleedoutCameraState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BleedoutCameraState* self, unsigned int flags);
    /* 001 */ void (*Begin)(BleedoutCameraState* self);
    /* 002 */ void (*End)(BleedoutCameraState* self);
    /* 003 */ void (*Update)(BleedoutCameraState* self, void* nextState);
    /* 004 */ void (*GetRotation)(BleedoutCameraState* self, void* rotation);
    /* 005 */ void (*GetTranslation)(BleedoutCameraState* self, void* translation);
    /* 006 */ void (*SaveGame)(BleedoutCameraState* self, void* buf);
    /* 007 */ void (*LoadGame)(BleedoutCameraState* self, void* buf);
    /* 008 */ void (*Revert)(BleedoutCameraState* self, void* buf);
    /* 009 */ void (*SetCameraHandle)(BleedoutCameraState* self, void* handle);
    /* 00A */ void* Init;  // src: FO4_PDB
    /* 00B */ void (*ProcessWeaponDrawnChange)(BleedoutCameraState* self, bool drawn);
    /* 00C */ bool (*GetFreeRotationMode)(BleedoutCameraState* self);
    /* 00D */ void (*SetFreeRotationMode)(BleedoutCameraState* self, bool weaponSheathed);
    /* 00E */ void (*UpdateRotation)(BleedoutCameraState* self);
    /* 00F */ void (*HandleLookInput)(BleedoutCameraState* self, void* input);
};
static_assert(sizeof(BleedoutCameraState_vtbl) == 0x80, "BleedoutCameraState vtable");

struct BleedoutCameraState : public ThirdPersonState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BleedoutCameraState();              // slot 000
    virtual __declspec(noinline) void Begin() override;           // slot 001  sub_1408f3b90
    virtual SKD_METHOD void End() override;             // slot 002  sub_1408f3cd0
    virtual void Update(void* nextState) override;      // slot 003  retail: sub_1408f3d40

    // flat union member was: const BleedoutCameraState_vtbl* vtbl;         // classhdr: vtable access

    clib::NiMatrix3 rotationMtx;              // E8  NiMatrix3
    float zoom;                               // 10C
    float pitch;                              // 110
    float yaw;                                // 114
    float randHeading;                        // 118
    uint32_t pad11C;                          // 11C  std::uint32_t
    NiAVObject* animatedBone;                 // 120  NiPointer<NiAVObject>
    clib::BSSoundHandle activeSound;          // 128  BSSoundHandle
    bool useCurrentHeading;                   // 134
    uint8_t pad135;                           // 135  std::uint8_t
    uint16_t pad136;                          // 136  std::uint16_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_1408fc3d0
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1408fc4f0
    SKD_METHOD void Update();                           // sub_1408f3d40
    SKD_METHOD void UpdateRotation_1408f4450(float* q /* src: GUESS (low) */, float c /* src: GUESS (low) */); // sub_1408f4450
    SKD_METHOD long long GetTargetPos(float* outVec /* src: GUESS (medium) */); // sub_1408f4370
};

static_assert(sizeof(BleedoutCameraState) == 0x138, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, _refCount) == 0x08, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, pad0C) == 0x0C, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, camera) == 0x10, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, id) == 0x18, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, pad1C) == 0x1C, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, __vftable_PlayerInputHandler_) == 0x20, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, inputEventHandlingEnabled) == 0x28, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, pad09) == 0x29, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, pad0A) == 0x2A, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, pad0C_2C) == 0x2C, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, thirdPersonCameraObj) == 0x30, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, thirdPersonFOVControl) == 0x38, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, translation) == 0x40, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, rotation) == 0x4C, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, posOffsetExpected) == 0x5C, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, posOffsetActual) == 0x68, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, targetZoomOffset) == 0x74, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, currentZoomOffset) == 0x78, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, targetYaw) == 0x7C, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, currentYaw) == 0x80, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, savedZoomOffset) == 0x84, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, pitchZoomOffset) == 0x88, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, zoomTravel) == 0x8C, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, collisionPos) == 0x90, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, collisionPosValid) == 0x9C, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, animatedBoneNode) == 0xA0, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, animatedBoneName) == 0xA8, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, animationRotation) == 0xB0, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, animationTranslationX) == 0xC0, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, animationTranslationZ) == 0xC8, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, animationBlend) == 0xCC, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, animationBlendRate) == 0xD0, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, freeRotation) == 0xD4, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, freeRotationEnabled) == 0xDC, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, stateNotActive) == 0xDD, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, show3rdPersonModel) == 0xDE, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, preserveRotation) == 0xDF, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, toggleAnimCam) == 0xE0, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, applyOffsets) == 0xE1, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, unkE2) == 0xE2, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, unkE4) == 0xE4, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, rotationMtx) == 0xE8, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, zoom) == 0x10C, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, pitch) == 0x110, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, yaw) == 0x114, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, randHeading) == 0x118, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, pad11C) == 0x11C, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, animatedBone) == 0x120, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, activeSound) == 0x128, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, useCurrentHeading) == 0x134, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, pad135) == 0x135, "BleedoutCameraState layout");
static_assert(offsetof(BleedoutCameraState, pad136) == 0x136, "BleedoutCameraState layout");
