// FirstPersonState -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/FirstPersonState/FirstPersonState.cpp, src/game/misc/FirstPersonState/FirstPersonState_p2.cpp;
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

struct NiAVObject;
struct NiNode;
struct TESCamera;
struct FirstPersonState;

struct InputEvent;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct FirstPersonState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FirstPersonState* self, unsigned int flags);
    /* 001 */ void (*Begin)(FirstPersonState* self);
    /* 002 */ void (*End)(FirstPersonState* self);
    /* 003 */ void (*Update)(FirstPersonState* self, void* nextState);
    /* 004 */ void (*GetRotation)(FirstPersonState* self, void* rotation);
    /* 005 */ void (*GetTranslation)(FirstPersonState* self, void* translation);
    /* 006 */ void (*SaveGame)(FirstPersonState* self, void* buf);
    /* 007 */ void (*LoadGame)(FirstPersonState* self, void* buf);
    /* 008 */ void (*Revert)(FirstPersonState* self, void* buf);
};
static_assert(sizeof(FirstPersonState_vtbl) == 0x48, "FirstPersonState vtable");

struct FirstPersonState : public TESCameraState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FirstPersonState();                 // slot 000
    virtual void Begin() override;                      // slot 001  retail: sub_1408f46d0
    virtual void End() override;                        // slot 002  retail: sub_1408f4770
    virtual void Update(void* nextState) override;      // slot 003  retail: sub_1408f47a0
    virtual SKD_METHOD void GetRotation(void* outRotation /* src: GUESS (medium) */) override; // slot 004  sub_1408f51b0
    virtual SKD_METHOD void GetTranslation(void* out__p /* src: GUESS (medium) */) override; // slot 005  sub_1408f5310
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 006  sub_1408f55f0
    virtual void LoadGame(BGSLoadGameBuffer* buf) override; // slot 007  retail: sub_1408f56a0
    virtual void Revert(BGSLoadGameBuffer* buf) override; // slot 008  retail: sub_1408f5740

    // flat union member was: const FirstPersonState_vtbl* vtbl;            // classhdr: vtable access

    void* __vftable_PlayerInputHandler_;      // 20
    bool inputEventHandlingEnabled;           // 28
    uint8_t pad09;                            // 29  std::uint8_t
    uint16_t pad0A;                           // 2A  std::uint16_t
    uint32_t pad0C_2C;                        // 2C  std::uint32_t
    clib::NiPoint3 lastPosition;              // 30  NiPoint3
    clib::NiPoint3 lastFrameSpringVelocity;   // 3C  NiPoint3
    clib::NiPoint3 dampeningOffset;           // 48  NiPoint3
    uint32_t pad54;                           // 54  std::uint32_t
    NiAVObject* firstPersonCameraObj;         // 58
    NiNode* firstPersonFOVControl;            // 60
    float sittingRotation;                    // 68
    float currPitchOffsetMult;                // 6C  // src: FO4_PDB +0x6C (old: unk6C)
    float prevPitchOffsetMult;                // 70  // src: FO4_PDB +0x70 (old: unk70)
    float currentPitchOffset;                 // 74
    float targetPitchOffset;                  // 78
    float pitchOffsetVelocity;                // 7C  // src: GUESS (confidence: high) (velocity of the step that moves currentPitchOffset toward targetPitchOffset)
    float dampeningBlend;                     // 80  // src: GUESS (confidence: medium) (ramps between 0 and 1 and scales the camera dampening offset)
    uint32_t dampeningWeight;                 // 84  std::uint32_t  // src: FO4_PDB +0x84 (old: unk84)
    bool cameraOverride;                      // 88
    bool cameraPitchOverride;                 // 89
    uint8_t isOffsettingPitch;                // 8A  std::uint8_t  // src: FO4_PDB (confidence: high) FirstPersonState::bIsOffsettingPitch (third flag in load and save; toggled with the pitch offset multiplier in Update)
    int8_t unk8B;                             // 8B  std::int8_t
    uint8_t unk8C;                            // 8C  src: SHAPE (gap member)
    unsigned char _pad_8D[0x3];
    uint64_t unk90;                           // 90  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int Begin(unsigned char unused /* src: GUESS (low) */);           // sub_1408f46d0
    SKD_METHOD void Update();                           // sub_1408f47a0
    SKD_METHOD bool CanProcess(InputEvent* event /* src: GUESS (medium) */); // sub_1408f5430
    SKD_METHOD void* ProcessButton(float* input /* src: GUESS (low) */);    // sub_1408f54b0
    SKD_METHOD void* LoadGame_1408f56a0(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_1408f56a0
    SKD_METHOD void CalculatePitchOffsetMult(float selector /* src: GUESS (low) */); // sub_1408f5a40
    SKD_METHOD void InterpolateSmoothedValue();         // sub_1408f5c40
    SKD_METHOD FirstPersonState* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1408fc570
    SKD_METHOD unsigned long long InitializeNodes(NiAVObject* sourceNode /* src: GUESS (medium) */); // sub_1408f5370
    SKD_METHOD float GetCameraPitchFromNode();          // sub_1408f55b0
    SKD_METHOD void Revert_1408f5740();                 // sub_1408f5740
    __declspec(noinline) void UpdateSittingRotation();            // sub_1408f57c0
    SKD_METHOD float GetInitialPitchOffsetMult();       // sub_1408f5970
    SKD_METHOD void UpdatePitchOffset();                // sub_1408f5b60
};

static_assert(sizeof(FirstPersonState) == 0x98, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, _refCount) == 0x08, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, pad0C) == 0x0C, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, camera) == 0x10, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, id) == 0x18, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, pad1C) == 0x1C, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, __vftable_PlayerInputHandler_) == 0x20, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, inputEventHandlingEnabled) == 0x28, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, pad09) == 0x29, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, pad0A) == 0x2A, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, pad0C_2C) == 0x2C, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, lastPosition) == 0x30, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, lastFrameSpringVelocity) == 0x3C, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, dampeningOffset) == 0x48, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, pad54) == 0x54, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, firstPersonCameraObj) == 0x58, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, firstPersonFOVControl) == 0x60, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, sittingRotation) == 0x68, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, currPitchOffsetMult) == 0x6C, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, prevPitchOffsetMult) == 0x70, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, currentPitchOffset) == 0x74, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, targetPitchOffset) == 0x78, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, pitchOffsetVelocity) == 0x7C, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, dampeningBlend) == 0x80, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, dampeningWeight) == 0x84, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, cameraOverride) == 0x88, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, cameraPitchOverride) == 0x89, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, isOffsettingPitch) == 0x8A, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, unk8B) == 0x8B, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, unk8C) == 0x8C, "FirstPersonState layout");
static_assert(offsetof(FirstPersonState, unk90) == 0x90, "FirstPersonState layout");
