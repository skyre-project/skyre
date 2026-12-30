// ThirdPersonState -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ThirdPersonState/ThirdPersonState.cpp, src/game/misc/ThirdPersonState/ThirdPersonState_p2.cpp, src/game/misc/ThirdPersonState/ThirdPersonState_p3.cpp;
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
struct ThirdPersonState;

struct InputEvent;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct PlayerCamera;  // classhdr: method type
struct ThirdPersonState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ThirdPersonState* self, unsigned int flags);
    /* 001 */ void (*Begin)(ThirdPersonState* self);
    /* 002 */ void (*End)(ThirdPersonState* self);
    /* 003 */ void (*Update)(ThirdPersonState* self, void* nextState);
    /* 004 */ void (*GetRotation)(ThirdPersonState* self, void* rotation);
    /* 005 */ void (*GetTranslation)(ThirdPersonState* self, void* translation);
    /* 006 */ void (*SaveGame)(ThirdPersonState* self, void* buf);
    /* 007 */ void (*LoadGame)(ThirdPersonState* self, void* buf);
    /* 008 */ void (*Revert)(ThirdPersonState* self, void* buf);
    /* 009 */ void (*SetCameraHandle)(ThirdPersonState* self, void* handle);
    /* 00A */ void* Init;  // src: FO4_PDB
    /* 00B */ void (*ProcessWeaponDrawnChange)(ThirdPersonState* self, bool drawn);
    /* 00C */ bool (*GetFreeRotationMode)(ThirdPersonState* self);
    /* 00D */ void (*SetFreeRotationMode)(ThirdPersonState* self, bool weaponSheathed);
    /* 00E */ void (*UpdateRotation)(ThirdPersonState* self);
    /* 00F */ void (*HandleLookInput)(ThirdPersonState* self, void* input);
};
static_assert(sizeof(ThirdPersonState_vtbl) == 0x80, "ThirdPersonState vtable");

struct ThirdPersonState : public TESCameraState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ThirdPersonState();                 // slot 000
    virtual void Begin() override;                      // slot 001  retail: sub_1408fd390
    virtual SKD_METHOD void End() override;             // slot 002  sub_1408fd4e0
    virtual void Update(void* nextState) override;      // slot 003  retail: sub_1408fd590
    virtual void GetRotation(void* rotation) override;  // slot 004  retail: sub_1408fd870
    virtual void GetTranslation(void* translation) override; // slot 005  retail: sub_1408fd880
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 006  sub_1408fe0c0
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 007  sub_1408fe190
    virtual SKD_METHOD void Revert(BGSLoadGameBuffer* buf) override; // slot 008  sub_1408fe260
    virtual void SetCameraHandle(void* handle);         // slot 009
    virtual unsigned long long Init();                  // slot 00A  signature: slot_sigs.csv (sigunify)
    virtual SKD_METHOD void ProcessWeaponDrawnChange(bool combat /* src: GUESS (high) */); // slot 00B  sub_1408fd970
    virtual bool GetFreeRotationMode();                 // slot 00C
    virtual SKD_METHOD __int64 SetFreeRotationMode(char enableFree /* src: GUESS (medium) */); // slot 00D  sub_1408fdb50
    virtual SKD_METHOD long long UpdateRotation();      // slot 00E  sub_1408fe720
    virtual SKD_METHOD long long HandleLookInput(const clib::NiPoint2* a_input /* src: COMMONLIB (HandleLookInput parameter) */); // slot 00F  sub_1408feb00

    // flat union member was: const ThirdPersonState_vtbl* vtbl;            // classhdr: vtable access

    void* __vftable_PlayerInputHandler_;      // 20
    bool inputEventHandlingEnabled;           // 28
    uint8_t pad09;                            // 29  std::uint8_t
    uint16_t pad0A;                           // 2A  std::uint16_t
    uint32_t pad0C_2C;                        // 2C  std::uint32_t
    NiAVObject* thirdPersonCameraObj;         // 30
    NiNode* thirdPersonFOVControl;            // 38
    clib::NiPoint3 translation;               // 40  NiPoint3
    clib::NiQuaternion rotation;              // 4C  NiQuaternion
    clib::NiPoint3 posOffsetExpected;         // 5C  NiPoint3
    clib::NiPoint3 posOffsetActual;           // 68  NiPoint3
    float targetZoomOffset;                   // 74
    float currentZoomOffset;                  // 78
    float targetYaw;                          // 7C
    float currentYaw;                         // 80
    float savedZoomOffset;                    // 84
    float pitchZoomOffset;                    // 88
    float zoomTravel;                         // 8C  // src: GUESS (confidence: medium) (sum of the zoom changes since the state began)
    clib::NiPoint3 collisionPos;              // 90  NiPoint3
    float collisionPosValid;                  // 9C
    void* animatedBoneNode;                     // A0  // src: GUESS (confidence: high) (ref-counted node set by SetAnimatedBone beside animatedBoneName)
    clib::BSFixedString animatedBoneName;     // A8  BSFixedString
    clib::NiQuaternion animationRotation;     // B0  NiQuaternion
    uint64_t animationTranslationX;           // C0  std::uint64_t  // src: GUESS (confidence: medium) (first component of the cached bone translation)
    float animationTranslationZ;              // C8  // src: GUESS (confidence: medium) (third component of the cached bone translation that starts at C0)
    float animationBlend;                     // CC  // src: FO4_PDB (confidence: high) ThirdPersonState::fAnimationBlend (old: unkCC)
    uint32_t animationBlendRate;              // D0  std::uint32_t  // src: GUESS (confidence: medium) (signed rate that moves animationBlend between 0 and 1)
    clib::NiPoint2 freeRotation;              // D4  NiPoint2
    bool freeRotationEnabled;                 // DC
    bool stateNotActive;                      // DD
    uint8_t show3rdPersonModel;               // DE  std::uint8_t  // src: FO4_PDB +0xDE (old: unkDE)
    uint8_t preserveRotation;                 // DF  std::uint8_t  // src: FO4_PDB +0xDF (old: unkDF)
    bool toggleAnimCam;                       // E0
    bool applyOffsets;                        // E1
    uint16_t unkE2;                           // E2  std::uint16_t
    uint32_t unkE4;                           // E4  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ThirdPersonState* DeletingDtor(unsigned int flags);       // sub_14055d4e0
    SKD_METHOD void* Begin_1408fd390();                 // sub_1408fd390
    SKD_METHOD void Update();                           // sub_1408fd590
    SKD_METHOD bool CanProcess(InputEvent* a_event /* src: COMMONLIB */); // sub_1408fdca0
    SKD_METHOD char ProcessButton(float* ctx /* src: GUESS (low) */);    // sub_1408fdd20
    SKD_METHOD NiAVObject* Init3D(NiAVObject* rootObj /* src: GUESS (medium) */);           // sub_1408fd8a0
    SKD_METHOD long long UpdateTranslation();           // sub_1408fd9d0
    SKD_METHOD void SetAnimatedBone(char* newRef /* src: GUESS (medium) */, unsigned char clearOnly /* src: GUESS (medium) */); // sub_1408fdfe0
    SKD_METHOD void UpdateTranslation(float* rotMatrix /* src: GUESS (medium) */);  // sub_1408fe3c0
    SKD_METHOD ThirdPersonState* Construct(PlayerCamera* camera /* src: GUESS (medium) */, int stateId /* src: GUESS (low) */);           // sub_1408fd210
    SKD_METHOD void UpdateOffsets();                    // sub_1408fe830
    SKD_METHOD void* Destruct_14055d3d0();              // sub_14055d3d0
    SKD_METHOD void GetShoulderOffset(float* out /* src: GUESS (medium) */, bool skipY /* src: GUESS (medium) */); // sub_1408fda40
    SKD_METHOD void UpdateAnimationDelta(float* pos /* src: GUESS (high) */, float* rot /* src: GUESS (high) */); // sub_1408fee70
    SKD_METHOD void InitTransition(bool save /* src: GUESS (medium) */, bool enable /* src: GUESS (medium) */); // sub_1408fd920
};

static_assert(sizeof(ThirdPersonState) == 0xE8, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, _refCount) == 0x08, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, pad0C) == 0x0C, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, camera) == 0x10, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, id) == 0x18, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, pad1C) == 0x1C, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, __vftable_PlayerInputHandler_) == 0x20, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, inputEventHandlingEnabled) == 0x28, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, pad09) == 0x29, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, pad0A) == 0x2A, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, pad0C_2C) == 0x2C, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, thirdPersonCameraObj) == 0x30, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, thirdPersonFOVControl) == 0x38, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, translation) == 0x40, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, rotation) == 0x4C, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, posOffsetExpected) == 0x5C, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, posOffsetActual) == 0x68, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, targetZoomOffset) == 0x74, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, currentZoomOffset) == 0x78, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, targetYaw) == 0x7C, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, currentYaw) == 0x80, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, savedZoomOffset) == 0x84, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, pitchZoomOffset) == 0x88, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, zoomTravel) == 0x8C, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, collisionPos) == 0x90, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, collisionPosValid) == 0x9C, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, animatedBoneNode) == 0xA0, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, animatedBoneName) == 0xA8, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, animationRotation) == 0xB0, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, animationTranslationX) == 0xC0, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, animationTranslationZ) == 0xC8, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, animationBlend) == 0xCC, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, animationBlendRate) == 0xD0, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, freeRotation) == 0xD4, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, freeRotationEnabled) == 0xDC, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, stateNotActive) == 0xDD, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, show3rdPersonModel) == 0xDE, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, preserveRotation) == 0xDF, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, toggleAnimCam) == 0xE0, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, applyOffsets) == 0xE1, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, unkE2) == 0xE2, "ThirdPersonState layout");
static_assert(offsetof(ThirdPersonState, unkE4) == 0xE4, "ThirdPersonState layout");
