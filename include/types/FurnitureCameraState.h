// FurnitureCameraState -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/FurnitureCameraState.cpp;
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
struct FurnitureCameraState;

struct FurnitureCameraState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FurnitureCameraState* self, unsigned int flags);
    /* 001 */ void (*Begin)(FurnitureCameraState* self);
    /* 002 */ void (*End)(FurnitureCameraState* self);
    /* 003 */ void (*Update)(FurnitureCameraState* self, void* nextState);
    /* 004 */ void (*GetRotation)(FurnitureCameraState* self, void* rotation);
    /* 005 */ void (*GetTranslation)(FurnitureCameraState* self, void* translation);
    /* 006 */ void (*SaveGame)(FurnitureCameraState* self, void* buf);
    /* 007 */ void (*LoadGame)(FurnitureCameraState* self, void* buf);
    /* 008 */ void (*Revert)(FurnitureCameraState* self, void* buf);
};
static_assert(sizeof(FurnitureCameraState_vtbl) == 0x48, "FurnitureCameraState vtable");

struct TESFurniture;  // classhdr: method type
struct FurnitureCameraState : public TESCameraState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FurnitureCameraState();             // slot 000
    virtual void Begin() override;                      // slot 001  retail: sub_1408f6630
    virtual void End() override;                        // slot 002  retail: sub_1408f6810
    virtual void Update(void* nextState) override;      // slot 003  retail: sub_1408f66f0
    virtual SKD_METHOD void GetRotation(void* a_rotation /* src: GUESS (high) */) override; // slot 004  sub_1408f6890
    virtual SKD_METHOD void GetTranslation(void* context__p /* src: GUESS (low) */) override; // slot 005  sub_1408f6960

    // flat union member was: const FurnitureCameraState_vtbl* vtbl;        // classhdr: vtable access

    float origSittingHeading;                 // 20  // src: FO4_PDB (confidence: high) FurnitureCameraState::fOrigSittingHeading (set from the target's heading in Begin and added to the yaw in GetRotation)
    clib::NiPoint3 focusTranslateX;           // 24  NiPoint3  // src: FO4_PDB (confidence: high) FurnitureCameraState::FocusTranslate.x (vector loaded from the camera translate settings in SetFurniture in both games)
    float zoom;                               // 30  // src: FO4_PDB (confidence: high) FurnitureCameraState::fZoom (loaded from the camera zoom settings in SetFurniture in both games)
    float pitch;                              // 34  // src: FO4_PDB (confidence: high) FurnitureCameraState::fPitch (pitch setting and X angle of the rotation in GetRotation in both games)
    float yaw;                                // 38  // src: FO4_PDB (confidence: high) FurnitureCameraState::fYaw (yaw setting and yaw of the rotation in GetRotation in both games)
    uint8_t unk3C;                            // 3C  src: SHAPE (gap member): cleared together with 3D
    uint8_t useCurrentHeading;                // 3D  std::uint8_t  // src: FO4_PDB (confidence: high) FurnitureCameraState::bUseCurrentHeading (set in SetFurniture for workbenches and tested in GetRotation in both games)
    uint8_t prevAllowAutoVanity;              // 3E  std::uint8_t  // src: FO4_PDB +0x3E (old: unk3E)
    unsigned char _pad_3F[0x1];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Begin_1408f6630();             // sub_1408f6630
    SKD_METHOD void Update();                           // sub_1408f66f0
    SKD_METHOD long long End_1408f6810();               // sub_1408f6810
    SKD_METHOD FurnitureCameraState* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_1408fc5f0
    SKD_METHOD void GetTranslation_1408f6a70(float* out /* src: GUESS (medium) */, const float* m /* src: GUESS (medium) */); // sub_1408f6a70
    SKD_METHOD void SetFurniture(const TESFurniture* furniture /* src: GUESS (high) */); // sub_1408f69b0
};

static_assert(sizeof(FurnitureCameraState) == 0x40, "FurnitureCameraState layout");
static_assert(offsetof(FurnitureCameraState, _refCount) == 0x08, "FurnitureCameraState layout");
static_assert(offsetof(FurnitureCameraState, pad0C) == 0x0C, "FurnitureCameraState layout");
static_assert(offsetof(FurnitureCameraState, camera) == 0x10, "FurnitureCameraState layout");
static_assert(offsetof(FurnitureCameraState, id) == 0x18, "FurnitureCameraState layout");
static_assert(offsetof(FurnitureCameraState, pad1C) == 0x1C, "FurnitureCameraState layout");
static_assert(offsetof(FurnitureCameraState, origSittingHeading) == 0x20, "FurnitureCameraState layout");
static_assert(offsetof(FurnitureCameraState, focusTranslateX) == 0x24, "FurnitureCameraState layout");
static_assert(offsetof(FurnitureCameraState, zoom) == 0x30, "FurnitureCameraState layout");
static_assert(offsetof(FurnitureCameraState, pitch) == 0x34, "FurnitureCameraState layout");
static_assert(offsetof(FurnitureCameraState, yaw) == 0x38, "FurnitureCameraState layout");
static_assert(offsetof(FurnitureCameraState, unk3C) == 0x3C, "FurnitureCameraState layout");
static_assert(offsetof(FurnitureCameraState, useCurrentHeading) == 0x3D, "FurnitureCameraState layout");
static_assert(offsetof(FurnitureCameraState, prevAllowAutoVanity) == 0x3E, "FurnitureCameraState layout");
