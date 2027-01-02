// LocalMapCamera -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/LocalMapCamera/LocalMapCamera.cpp, src/game/misc/LocalMapCamera/LocalMapCamera_p2.cpp;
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

struct LocalMapCamera__DefaultState;
struct NiCamera;
struct NiNode;
struct TESCameraState;
struct LocalMapCamera;

struct LocalMapCamera_vtbl {
    /* 000 */ void* (*__vecDelDtor)(LocalMapCamera* self, unsigned int flags);
    /* 001 */ void* SetCameraRoot;
    /* 002 */ void (*Update)(LocalMapCamera* self);
};
static_assert(sizeof(LocalMapCamera_vtbl) == 0x18, "LocalMapCamera vtable");

struct LocalMapCamera : public TESCamera {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LocalMapCamera();                   // slot 000

    // flat union member was: const LocalMapCamera_vtbl* vtbl;              // classhdr: vtable access

    clib::NiPoint3 maxExtent;                 // 38  NiPoint3
    clib::NiPoint3 minExtent;                 // 44  NiPoint3
    LocalMapCamera__DefaultState* defaultState;  // 50  BSTSmartPointer<DefaultState>  // type src: FO4_PDB
    NiCamera* camera;                         // 58  NiPointer<NiCamera>
    float zRotation;                          // 60
    uint32_t pad64;                           // 64  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD LocalMapCamera* Ctor();                  // sub_140247d20
    SKD_METHOD void Destruct_140248060();               // sub_140248060
    SKD_METHOD LocalMapCamera* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140249f90
    SKD_METHOD void SetZRotation(float angle /* src: GUESS (medium) */);     // sub_140248170
    __declspec(noinline) void Destruct_1402495e0();               // sub_1402495e0
    SKD_METHOD void Reset();                            // sub_1402480e0
    SKD_METHOD void SetInitialPosition(const float* pos /* src: GUESS (high) */); // sub_140248100
    SKD_METHOD void SetMinFrustum(float x, float y);    // sub_140248270
    SKD_METHOD void FocusOnPosition(const float* pos /* src: GUESS (medium) */); // sub_140248130
};

static_assert(sizeof(LocalMapCamera) == 0x68, "LocalMapCamera layout");
static_assert(offsetof(LocalMapCamera, rotationInput) == 0x08, "LocalMapCamera layout");
static_assert(offsetof(LocalMapCamera, translationInput) == 0x10, "LocalMapCamera layout");
static_assert(offsetof(LocalMapCamera, zoomInput) == 0x1C, "LocalMapCamera layout");
static_assert(offsetof(LocalMapCamera, cameraRoot) == 0x20, "LocalMapCamera layout");
static_assert(offsetof(LocalMapCamera, currentState) == 0x28, "LocalMapCamera layout");
static_assert(offsetof(LocalMapCamera, enabled) == 0x30, "LocalMapCamera layout");
static_assert(offsetof(LocalMapCamera, pad31) == 0x31, "LocalMapCamera layout");
static_assert(offsetof(LocalMapCamera, pad32) == 0x32, "LocalMapCamera layout");
static_assert(offsetof(LocalMapCamera, pad34) == 0x34, "LocalMapCamera layout");
static_assert(offsetof(LocalMapCamera, maxExtent) == 0x38, "LocalMapCamera layout");
static_assert(offsetof(LocalMapCamera, minExtent) == 0x44, "LocalMapCamera layout");
static_assert(offsetof(LocalMapCamera, defaultState) == 0x50, "LocalMapCamera layout");
static_assert(offsetof(LocalMapCamera, camera) == 0x58, "LocalMapCamera layout");
static_assert(offsetof(LocalMapCamera, zRotation) == 0x60, "LocalMapCamera layout");
static_assert(offsetof(LocalMapCamera, pad64) == 0x64, "LocalMapCamera layout");
