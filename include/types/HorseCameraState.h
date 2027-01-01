// HorseCameraState -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/HorseCameraState/HorseCameraState.cpp;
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
struct HorseCameraState;

struct PlayerCamera;  // classhdr: method type
struct Opaque_1408f6c00_baseArg2;  // classhdr: method type
struct Opaque_1408f6d20_extra;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct HorseCameraState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(HorseCameraState* self, unsigned int flags);
    /* 001 */ void (*Begin)(HorseCameraState* self);
    /* 002 */ void (*End)(HorseCameraState* self);
    /* 003 */ void (*Update)(HorseCameraState* self, void* nextState);
    /* 004 */ void (*GetRotation)(HorseCameraState* self, void* rotation);
    /* 005 */ void (*GetTranslation)(HorseCameraState* self, void* translation);
    /* 006 */ void (*SaveGame)(HorseCameraState* self, void* buf);
    /* 007 */ void (*LoadGame)(HorseCameraState* self, void* buf);
    /* 008 */ void (*Revert)(HorseCameraState* self, void* buf);
    /* 009 */ void (*SetCameraHandle)(HorseCameraState* self, void* handle);
    /* 00A */ void* Init;  // src: FO4_PDB
    /* 00B */ void (*ProcessWeaponDrawnChange)(HorseCameraState* self, bool drawn);
    /* 00C */ bool (*GetFreeRotationMode)(HorseCameraState* self);
    /* 00D */ void (*SetFreeRotationMode)(HorseCameraState* self, bool weaponSheathed);
    /* 00E */ void (*UpdateRotation)(HorseCameraState* self);
    /* 00F */ void (*HandleLookInput)(HorseCameraState* self, void* input);
};
static_assert(sizeof(HorseCameraState_vtbl) == 0x80, "HorseCameraState vtable");

struct HorseCameraState : public ThirdPersonState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~HorseCameraState();                 // slot 000
    virtual SKD_METHOD void Begin() override;           // slot 001  sub_1408f6c50
    virtual SKD_METHOD void End() override;             // slot 002  sub_1408f6ce0
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) override; // slot 006  sub_1408f6dd0
    virtual void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 007  retail: sub_1408f6eb0
    virtual SKD_METHOD void Revert(BGSLoadGameBuffer* buf) override; // slot 008  sub_1408f6fd0
    virtual void SetCameraHandle(void* handle) override; // slot 009  retail: sub_1408f7100
    virtual __declspec(noinline) unsigned long long Init() override; // slot 00A  sub_1408f7110
    virtual SKD_METHOD void ProcessWeaponDrawnChange(bool drawn /* src: COMMONLIB (vtable slot 0xb: ProcessWeaponDrawnChange(bool a_drawn)) */) override; // slot 00B  sub_1408f7010
    virtual bool GetFreeRotationMode() override;        // slot 00C  retail: sub_1408f76a0
    virtual __int64 SetFreeRotationMode(char enableFree /* src: GUESS (medium) */) override; // slot 00D  retail: sub_1408f6d10
    virtual long long UpdateRotation() override;        // slot 00E  retail: sub_1408f7360
    virtual long long HandleLookInput(const clib::NiPoint2* a_input /* src: COMMONLIB (HandleLookInput parameter) */) override; // slot 00F  retail: sub_1408f71e0

    // flat union member was: const HorseCameraState_vtbl* vtbl;            // classhdr: vtable access

    uint32_t horseRefHandle;                  // E8  ObjectRefHandle
    float horseCurrentDirection;              // EC
    uint8_t atMaxHorseAngle;                  // F0  std::uint8_t  // src: FO4_PDB +0xF0 (old: unkF0)
    unsigned char _pad_F1[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD HorseCameraState* Construct(PlayerCamera* baseArg1 /* src: GUESS (low) */, Opaque_1408f6c00_baseArg2* baseArg2 /* src: GUESS (low) */);           // sub_1408f6c00
    SKD_METHOD void* ProcessButton(float* input /* src: GUESS (low) */, Opaque_1408f6d20_extra* extra /* src: GUESS (low) */);         // sub_1408f6d20
    SKD_METHOD int LoadGame_1408f6eb0(BGSLoadGameBuffer* buf /* src: GUESS (high) */); // sub_1408f6eb0
    SKD_METHOD void HandleLookInput(clib::NiPoint2* input /* src: GUESS (high) */);           // sub_1408f71e0
    SKD_METHOD void UpdateRotation_1408f7360();         // sub_1408f7360
    SKD_METHOD HorseCameraState* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1408f7650
};

static_assert(sizeof(HorseCameraState) == 0xF8, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, _refCount) == 0x08, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, pad0C) == 0x0C, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, camera) == 0x10, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, id) == 0x18, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, pad1C) == 0x1C, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, __vftable_PlayerInputHandler_) == 0x20, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, inputEventHandlingEnabled) == 0x28, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, pad09) == 0x29, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, pad0A) == 0x2A, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, pad0C_2C) == 0x2C, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, thirdPersonCameraObj) == 0x30, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, thirdPersonFOVControl) == 0x38, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, translation) == 0x40, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, rotation) == 0x4C, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, posOffsetExpected) == 0x5C, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, posOffsetActual) == 0x68, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, targetZoomOffset) == 0x74, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, currentZoomOffset) == 0x78, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, targetYaw) == 0x7C, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, currentYaw) == 0x80, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, savedZoomOffset) == 0x84, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, pitchZoomOffset) == 0x88, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, zoomTravel) == 0x8C, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, collisionPos) == 0x90, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, collisionPosValid) == 0x9C, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, animatedBoneNode) == 0xA0, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, animatedBoneName) == 0xA8, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, animationRotation) == 0xB0, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, animationTranslationX) == 0xC0, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, animationTranslationZ) == 0xC8, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, animationBlend) == 0xCC, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, animationBlendRate) == 0xD0, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, freeRotation) == 0xD4, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, freeRotationEnabled) == 0xDC, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, stateNotActive) == 0xDD, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, show3rdPersonModel) == 0xDE, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, preserveRotation) == 0xDF, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, toggleAnimCam) == 0xE0, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, applyOffsets) == 0xE1, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, unkE2) == 0xE2, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, unkE4) == 0xE4, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, horseRefHandle) == 0xE8, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, horseCurrentDirection) == 0xEC, "HorseCameraState layout");
static_assert(offsetof(HorseCameraState, atMaxHorseAngle) == 0xF0, "HorseCameraState layout");
