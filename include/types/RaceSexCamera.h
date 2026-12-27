// RaceSexCamera -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/RaceSexCamera.cpp;
// keep it in step with the class file.
// REAL BASES: TESCamera at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESCamera=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESCamera.h"

struct NiNode;
struct TESCameraState;
struct RaceSexCamera;

struct RaceSexCamera_vtbl {
    /* 000 */ void* (*__vecDelDtor)(RaceSexCamera* self, unsigned int flags);
    /* 001 */ void* SetCameraRoot;
    /* 002 */ void (*Update)(RaceSexCamera* self);
};
static_assert(sizeof(RaceSexCamera_vtbl) == 0x18, "RaceSexCamera vtable");

struct RaceSexCamera : public TESCamera {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~RaceSexCamera();                    // slot 000
    virtual void SetCameraRoot(NiNode* root) override;  // slot 001  retail: sub_1409677d0
    virtual void Update() override;                     // slot 002  retail: sub_1409678c0

    // flat union member was: const RaceSexCamera_vtbl* vtbl;               // classhdr: vtable access

    float unk38;                              // 38
    float unk3C;                              // 3C
    float unk40;                              // 40
    uint8_t unk44[4];                         // 44  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t unk48;                           // 48  std::uint64_t
    uint64_t unk50;                           // 50  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int SetCameraRoot(volatile long* newRoot /* src: GUESS (medium) */);           // sub_1409677d0
    SKD_METHOD RaceSexCamera* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140972ee0
};

static_assert(sizeof(RaceSexCamera) == 0x58, "RaceSexCamera layout");
static_assert(offsetof(RaceSexCamera, rotationInput) == 0x08, "RaceSexCamera layout");
static_assert(offsetof(RaceSexCamera, translationInput) == 0x10, "RaceSexCamera layout");
static_assert(offsetof(RaceSexCamera, zoomInput) == 0x1C, "RaceSexCamera layout");
static_assert(offsetof(RaceSexCamera, cameraRoot) == 0x20, "RaceSexCamera layout");
static_assert(offsetof(RaceSexCamera, currentState) == 0x28, "RaceSexCamera layout");
static_assert(offsetof(RaceSexCamera, enabled) == 0x30, "RaceSexCamera layout");
static_assert(offsetof(RaceSexCamera, pad31) == 0x31, "RaceSexCamera layout");
static_assert(offsetof(RaceSexCamera, pad32) == 0x32, "RaceSexCamera layout");
static_assert(offsetof(RaceSexCamera, pad34) == 0x34, "RaceSexCamera layout");
static_assert(offsetof(RaceSexCamera, unk38) == 0x38, "RaceSexCamera layout");
static_assert(offsetof(RaceSexCamera, unk3C) == 0x3C, "RaceSexCamera layout");
static_assert(offsetof(RaceSexCamera, unk40) == 0x40, "RaceSexCamera layout");
static_assert(offsetof(RaceSexCamera, unk44) == 0x44, "RaceSexCamera layout");
static_assert(offsetof(RaceSexCamera, unk48) == 0x48, "RaceSexCamera layout");
static_assert(offsetof(RaceSexCamera, unk50) == 0x50, "RaceSexCamera layout");
