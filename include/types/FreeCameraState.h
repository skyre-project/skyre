// FreeCameraState -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/FreeCameraState/FreeCameraState.cpp, src/game/misc/FreeCameraState/FreeCameraState_p2.cpp;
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
struct FreeCameraState;

struct Opaque_1408f60c0_inMatrix;  // classhdr: method type
struct FreeCameraState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FreeCameraState* self, unsigned int flags);
    /* 001 */ void (*Begin)(FreeCameraState* self);
    /* 002 */ void (*End)(FreeCameraState* self);
    /* 003 */ void (*Update)(FreeCameraState* self, void* nextState);
    /* 004 */ void (*GetRotation)(FreeCameraState* self, void* rotation);
    /* 005 */ void (*GetTranslation)(FreeCameraState* self, void* translation);
    /* 006 */ void (*SaveGame)(FreeCameraState* self, void* buf);
    /* 007 */ void (*LoadGame)(FreeCameraState* self, void* buf);
    /* 008 */ void (*Revert)(FreeCameraState* self, void* buf);
};
static_assert(sizeof(FreeCameraState_vtbl) == 0x48, "FreeCameraState vtable");

struct FreeCameraState : public TESCameraState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FreeCameraState();                  // slot 000
    virtual SKD_METHOD void Begin() override;           // slot 001  sub_1408f5e30
    virtual SKD_METHOD void End() override;             // slot 002  sub_1408f5ed0
    virtual void Update(void* nextState) override;      // slot 003  retail: sub_1408f5f50
    virtual SKD_METHOD void GetRotation(void* arRotation /* name src: FO4_PDB */) override; // slot 004  sub_1408f6060
    virtual void GetTranslation(void* translation) override; // slot 005  retail: sub_1408f60a0

    // flat union member was: const FreeCameraState_vtbl* vtbl;             // classhdr: vtable access

    void* __vftable_PlayerInputHandler_;      // 20
    bool inputEventHandlingEnabled;           // 28
    uint8_t pad09;                            // 29  std::uint8_t
    uint16_t pad0A;                           // 2A  std::uint16_t
    uint32_t pad0C_2C;                        // 2C  std::uint32_t
    clib::NiPoint3 translation;               // 30  NiPoint3
    float rotation[2];                        // 3C  BSTPoint2<float>  src: COMMONLIB
    float zUpDown[2];                         // 44  BSTPoint2<float>  src: COMMONLIB
    int16_t verticalDirection;                // 4C  std::int16_t
    bool useRunSpeed;                         // 4E
    bool lockToZPlane;                        // 4F

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Update();                           // sub_1408f5f50
    SKD_METHOD unsigned int CanProcess(void* event /* src: COMMONLIB (CanProcess a_event) */); // sub_1408f6100
    SKD_METHOD char ProcessButton(char* sourceObj /* src: GUESS (low) */);     // sub_1408f6170
    SKD_METHOD FreeCameraState* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1408fc5b0
    SKD_METHOD bool SetRotation(Opaque_1408f60c0_inMatrix* inMatrix /* src: GUESS (medium) */);           // sub_1408f60c0
    SKD_METHOD void UpdateMovement();                   // sub_1408f62c0
};

static_assert(sizeof(FreeCameraState) == 0x50, "FreeCameraState layout");
static_assert(offsetof(FreeCameraState, _refCount) == 0x08, "FreeCameraState layout");
static_assert(offsetof(FreeCameraState, pad0C) == 0x0C, "FreeCameraState layout");
static_assert(offsetof(FreeCameraState, camera) == 0x10, "FreeCameraState layout");
static_assert(offsetof(FreeCameraState, id) == 0x18, "FreeCameraState layout");
static_assert(offsetof(FreeCameraState, pad1C) == 0x1C, "FreeCameraState layout");
static_assert(offsetof(FreeCameraState, __vftable_PlayerInputHandler_) == 0x20, "FreeCameraState layout");
static_assert(offsetof(FreeCameraState, inputEventHandlingEnabled) == 0x28, "FreeCameraState layout");
static_assert(offsetof(FreeCameraState, pad09) == 0x29, "FreeCameraState layout");
static_assert(offsetof(FreeCameraState, pad0A) == 0x2A, "FreeCameraState layout");
static_assert(offsetof(FreeCameraState, pad0C_2C) == 0x2C, "FreeCameraState layout");
static_assert(offsetof(FreeCameraState, translation) == 0x30, "FreeCameraState layout");
static_assert(offsetof(FreeCameraState, rotation) == 0x3C, "FreeCameraState layout");
static_assert(offsetof(FreeCameraState, zUpDown) == 0x44, "FreeCameraState layout");
static_assert(offsetof(FreeCameraState, verticalDirection) == 0x4C, "FreeCameraState layout");
static_assert(offsetof(FreeCameraState, useRunSpeed) == 0x4E, "FreeCameraState layout");
static_assert(offsetof(FreeCameraState, lockToZPlane) == 0x4F, "FreeCameraState layout");
