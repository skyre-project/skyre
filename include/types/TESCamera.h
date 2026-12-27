// TESCamera -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESCamera.cpp, src/shared/tesforms/TESCamera_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiNode;
struct TESCameraState;
struct TESCamera;

struct TESCamera_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESCamera* self, unsigned int flags);
    /* 001 */ void* SetCameraRoot;
    /* 002 */ void (*Update)(TESCamera* self);
};
static_assert(sizeof(TESCamera_vtbl) == 0x18, "TESCamera vtable");

struct TESCamera {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESCamera();                        // slot 000
    virtual void SetCameraRoot(NiNode* root);           // slot 001  signature: slot_sigs.csv (sigunify)
    virtual SKD_METHOD void Update();                   // slot 002  sub_140558e70

    // flat union member was: const TESCamera_vtbl* vtbl;                   // classhdr: vtable access

    clib::BV_TESCamera_rotationInput rotationInput; // 08  BSTPoint2<float> (view: our accesses)
    unsigned char translationInput[0xC];              // 10  BSTPoint3<float>
    float zoomInput;                          // 1C
    NiNode* cameraRoot;                       // 20  NiPointer<NiNode>
    TESCameraState* currentState;             // 28  BSTSmartPointer<TESCameraState>
    bool enabled;                             // 30
    uint8_t pad31;                            // 31  std::uint8_t
    uint16_t pad32;                           // 32  std::uint16_t
    uint32_t pad34;                           // 34  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_140558cf0
    SKD_METHOD void SetState(TESCameraState* apState /* name src: FO4_PDB */); // sub_140558f90
    SKD_METHOD TESCamera* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_140559060
    SKD_METHOD TESCamera* ActorMover_1408f79f0();       // sub_1408f79f0
    SKD_METHOD bool GetCameraRoot(NiNode** aspRoot /* name src: FO4_PDB */);       // sub_140558e10
    SKD_METHOD void SetCameraRoot_140558dd0(void* ptr__p); // sub_140558dd0
    SKD_METHOD TESCamera* Construct_140558c80();        // sub_140558c80
};

static_assert(sizeof(TESCamera) == 0x38, "TESCamera layout");
static_assert(offsetof(TESCamera, rotationInput) == 0x08, "TESCamera layout");
static_assert(offsetof(TESCamera, translationInput) == 0x10, "TESCamera layout");
static_assert(offsetof(TESCamera, zoomInput) == 0x1C, "TESCamera layout");
static_assert(offsetof(TESCamera, cameraRoot) == 0x20, "TESCamera layout");
static_assert(offsetof(TESCamera, currentState) == 0x28, "TESCamera layout");
static_assert(offsetof(TESCamera, enabled) == 0x30, "TESCamera layout");
static_assert(offsetof(TESCamera, pad31) == 0x31, "TESCamera layout");
static_assert(offsetof(TESCamera, pad32) == 0x32, "TESCamera layout");
static_assert(offsetof(TESCamera, pad34) == 0x34, "TESCamera layout");
