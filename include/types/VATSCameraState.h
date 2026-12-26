// VATSCameraState -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/VATSCameraState.cpp;
// keep it in step with the class file.
// REAL BASES: TESCameraState at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESCameraState=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESCameraState.h"

struct TESCamera;
struct VATSCameraState;

struct PlayerCamera;  // classhdr: method type
struct VATSCameraState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(VATSCameraState* self, unsigned int flags);
    /* 001 */ void (*Begin)(VATSCameraState* self);
    /* 002 */ void (*End)(VATSCameraState* self);
    /* 003 */ void (*Update)(VATSCameraState* self, void* nextState);
    /* 004 */ void (*GetRotation)(VATSCameraState* self, void* rotation);
    /* 005 */ void (*GetTranslation)(VATSCameraState* self, void* translation);
    /* 006 */ void (*SaveGame)(VATSCameraState* self, void* buf);
    /* 007 */ void (*LoadGame)(VATSCameraState* self, void* buf);
    /* 008 */ void (*Revert)(VATSCameraState* self, void* buf);
};
static_assert(sizeof(VATSCameraState_vtbl) == 0x48, "VATSCameraState vtable");

struct VATSCameraState : public TESCameraState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~VATSCameraState();                  // slot 000
    virtual void Begin() override;                      // slot 001  retail: sub_1408ffaa0
    virtual void Update(void* nextState) override;      // slot 003  retail: sub_1408ffac0
    virtual void GetRotation(void* rotation) override;  // slot 004  retail: sub_1408ffd40
    virtual void GetTranslation(void* translation) override; // slot 005  retail: sub_140900260

    // flat union member was: const VATSCameraState_vtbl* vtbl;             // classhdr: vtable access

    float angleX;                             // 20  // src: GUESS (confidence: medium) (first of three Euler angles passed to the XYZ rotation builder)
    float angleY;                             // 24  // src: GUESS (confidence: high) (second Euler angle passed to NiMatrix3 FromEulerAnglesXYZ)
    float unk28;                              // 28
    float positionX;                          // 2C  // src: GUESS (confidence: high) (x of the state position that looks at the VATS target position)
    float positionY;                          // 30  // src: GUESS (confidence: high) (read as y of the state position between positionX and positionZ)
    float positionZ;                          // 34  // src: GUESS (confidence: high) (z of the state position that looks at the VATS target position)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD VATSCameraState* Construct(PlayerCamera* camera /* src: GUESS (medium) */, int id /* src: GUESS (low) */);           // sub_1408ffa20
    SKD_METHOD void Update();                           // sub_1408ffac0
    SKD_METHOD void GetRotation(float* out /* src: GUESS (high) */);           // sub_1408ffd40
    SKD_METHOD VATSCameraState* DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_1409002c0
};

static_assert(sizeof(VATSCameraState) == 0x38, "VATSCameraState layout");
static_assert(offsetof(VATSCameraState, _refCount) == 0x08, "VATSCameraState layout");
static_assert(offsetof(VATSCameraState, pad0C) == 0x0C, "VATSCameraState layout");
static_assert(offsetof(VATSCameraState, camera) == 0x10, "VATSCameraState layout");
static_assert(offsetof(VATSCameraState, id) == 0x18, "VATSCameraState layout");
static_assert(offsetof(VATSCameraState, pad1C) == 0x1C, "VATSCameraState layout");
static_assert(offsetof(VATSCameraState, angleX) == 0x20, "VATSCameraState layout");
static_assert(offsetof(VATSCameraState, angleY) == 0x24, "VATSCameraState layout");
static_assert(offsetof(VATSCameraState, unk28) == 0x28, "VATSCameraState layout");
static_assert(offsetof(VATSCameraState, positionX) == 0x2C, "VATSCameraState layout");
static_assert(offsetof(VATSCameraState, positionY) == 0x30, "VATSCameraState layout");
static_assert(offsetof(VATSCameraState, positionZ) == 0x34, "VATSCameraState layout");
