// BGSRagdoll -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSRagdoll/BGSRagdoll.cpp, src/shared/tesforms/BGSRagdoll/BGSRagdoll_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, TESModel at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESModel=20
// inherit.py: was __vftable_TESModel_ -> the vtable pointer of base TESModel at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/TESModel.h"

struct BGSBodyPartData;
struct BaseFormComponent;
struct TESActorBase;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSRagdoll;

struct BGSRagdoll_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSRagdoll* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSRagdoll* self);
    /* 002 */ void (*ClearDataComponent)(BGSRagdoll* self);
    /* 003 */ void (*CopyComponent)(BGSRagdoll* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSRagdoll* self);
    /* 005 */ void (*ClearData)(BGSRagdoll* self);
    /* 006 */ bool (*Load)(BGSRagdoll* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSRagdoll* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSRagdoll* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSRagdoll* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSRagdoll* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSRagdoll* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSRagdoll* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSRagdoll* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSRagdoll* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSRagdoll* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSRagdoll* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSRagdoll* self, void* buf);
    /* 012 */ void (*Revert)(BGSRagdoll* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSRagdoll* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSRagdoll* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSRagdoll* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSRagdoll* self);
    /* 018 */ bool (*GetRandomAnim)(BGSRagdoll* self);
    /* 019 */ bool (*GetPlayable)(BGSRagdoll* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSRagdoll* self);
    /* 01B */ bool (*GetDangerous)(BGSRagdoll* self);
    /* 01C */ bool (*QHasCurrents)(BGSRagdoll* self);
    /* 01D */ bool (*GetObstacle)(BGSRagdoll* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSRagdoll* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSRagdoll* self);
    /* 020 */ bool (*GetMustUpdate)(BGSRagdoll* self);
    /* 021 */ void (*SetOnLocalMap)(BGSRagdoll* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSRagdoll* self);
    /* 023 */ void (*SetDelete)(BGSRagdoll* self, bool set);
    /* 024 */ void (*SetAltered)(BGSRagdoll* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSRagdoll* self);
    /* 026 */ void (*LoadObjectBound)(BGSRagdoll* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSRagdoll* self);
    /* 028 */ bool (*IsObject)(BGSRagdoll* self);
    /* 029 */ bool (*IsMagicItem)(BGSRagdoll* self);
    /* 02A */ bool (*IsWater)(BGSRagdoll* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSRagdoll* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSRagdoll* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSRagdoll* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSRagdoll* self, void* tag);
    /* 02F */ void (*Copy)(BGSRagdoll* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSRagdoll* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSRagdoll* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSRagdoll* self);
    /* 033 */ bool (*SetFormEditorID)(BGSRagdoll* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSRagdoll* self);
    /* 035 */ bool (*IsParentFormTree)(BGSRagdoll* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSRagdoll* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSRagdoll* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSRagdoll* self);
    /* 03A */ bool (*QAvailableInGame)(BGSRagdoll* self);
};
static_assert(sizeof(BGSRagdoll_vtbl) == 0x1D8, "BGSRagdoll vtable");

struct BGSRagdoll : public TESForm, public TESModel {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSRagdoll();                       // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual __declspec(noinline) void InitializeData() override;  // slot 004  sub_14039dbd0
    virtual __declspec(noinline) void ClearData() override;       // slot 005  sub_14039de90
    virtual __declspec(noinline) bool Load(TESFile* mod) override; // slot 006  sub_14039e0a0
    virtual void InitItemImpl() override;               // slot 013  retail: sub_14039e610

    // flat union member was: const BGSRagdoll_vtbl* vtbl;                  // classhdr: vtable access

    struct FeedbackSettings {  // read as a whole from the sub-record RAFD; the names and defaults are those of Havok's key frame control
        float blendAmount;                    // 00  // src: GUESS (confidence: low) (the only value that Havok's record has not)
        float hierarchyGain;                  // 04  // src: HAVOK_SDK (hkaKeyFrameHierarchyUtility::ControlData::m_hierarchyGain)
        float positionGain;                   // 08  // src: HAVOK_SDK (hkaKeyFrameHierarchyUtility::ControlData::m_positionGain)
        float velocityGain;                   // 0C  // src: HAVOK_SDK (hkaKeyFrameHierarchyUtility::ControlData::m_velocityGain)
        float accelerationGain;               // 10  // src: HAVOK_SDK (hkaKeyFrameHierarchyUtility::ControlData::m_accelerationGain)
        float snapGain;                       // 14  // src: HAVOK_SDK (hkaKeyFrameHierarchyUtility::ControlData::m_snapGain)
        float velocityDamping;                // 18  // src: HAVOK_SDK (hkaKeyFrameHierarchyUtility::ControlData::m_velocityDamping)
        float snapMaxLinearVelocity;          // 1C  // src: HAVOK_SDK (hkaKeyFrameHierarchyUtility::ControlData::m_snapMaxLinearVelocity)
        float snapMaxAngularVelocity;         // 20  // src: HAVOK_SDK (hkaKeyFrameHierarchyUtility::ControlData::m_snapMaxAngularVelocity)
        float snapMaxLinearDistance;          // 24  // src: HAVOK_SDK (hkaKeyFrameHierarchyUtility::ControlData::m_snapMaxLinearDistance)
        float snapMaxAngularDistance;         // 28  // src: HAVOK_SDK (hkaKeyFrameHierarchyUtility::ControlData::m_snapMaxAngularDistance)
        float positionMaxLinearVelocity;      // 2C  // src: HAVOK_SDK (hkaKeyFrameHierarchyUtility::ControlData::m_positionMaxLinearVelocity)
        float positionMaxAngularVelocity;     // 30  // src: HAVOK_SDK (hkaKeyFrameHierarchyUtility::ControlData::m_positionMaxAngularVelocity)
        int32_t projectileMaxLinearVelocity;  // 34  // src: GUESS (confidence: low) (a second pair of limits, whole numbers)
        int32_t projectileMaxAngularVelocity;  // 38  // src: GUESS (confidence: low) (a second pair of limits, whole numbers)
    };
    struct Feedback {
        uint8_t enabled;                      // 00  // src: GUESS (confidence: medium) (the first of five switches in the sub-record DATA)
        FeedbackSettings settings;            // 04
        clib::BSTArray<uint16_t> bones;       // 40  // src: GUESS (confidence: medium) (numbers from the sub-record RAFB)
    };
    struct FootIK {
        uint8_t enabled;                      // 00  // src: GUESS (confidence: low) (the second switch of DATA)
        uint32_t unk04[7];                    // 04
        clib::BSTArray<void*> unk20;          // 20  objects of their own, freed with the list
        clib::BSTArray<void> unk38;           // 38  items of 0x38 bytes; DATA has their number
    };
    struct LookIK {
        uint8_t enabled;                      // 00  // src: GUESS (confidence: low) (the third switch of DATA)
        clib::BSTArray<void*> unk08;          // 08  objects of their own, freed with the list
        clib::BSTArray<void> unk20;           // 20  items of 0x28 bytes; DATA has their number
    };
    struct GrabIK {
        uint8_t enabled;                      // 00  // src: GUESS (confidence: low) (the fourth switch of DATA)
        clib::BSTArray<void*> unk08;          // 08  objects of their own, freed with the list
        clib::BSTArray<void> unk20;           // 20  items of three bone numbers; DATA has their number
    };
    struct PoseMatchingSettings {  // read as a whole from the sub-record RAPS
        int16_t bones[3];                     // 00  // src: GUESS (confidence: medium) (-1: none)
        uint8_t disableOnMove;                // 06  // src: GUESS (confidence: low) (a switch behind the bones)
        float motorsStrength;                 // 08  // src: GUESS (confidence: low) (order of the values in RAPS)
        float poseActivationDelay;            // 0C  // src: GUESS (confidence: low) (order of the values in RAPS)
        float matchErrorAllowance;            // 10  // src: GUESS (confidence: low) (order of the values in RAPS; 0.1 at first)
        float displacementToDisable;          // 14  // src: GUESS (confidence: low) (order of the values in RAPS)
    };
    struct PoseMatching {
        uint8_t enabled;                      // 00  // src: GUESS (confidence: low) (the fifth switch of DATA)
        clib::BSString deathPose;             // 08  // src: GUESS (confidence: low) (the text of the sub-record ANAM)
        PoseMatchingSettings settings;        // 18
    };

    uint64_t unk048;                          // 48  std::uint64_t
    uint64_t unk050;                          // 50  std::uint64_t
    Feedback feedback;                        // 58  // src: GUESS (confidence: medium) (the sub-records RAFD and RAFB: "ragdoll feedback")
    FootIK footIK;                            // B0  // src: GUESS (confidence: low) (order of the switches in DATA)
    LookIK lookIK;                            // 100  // src: GUESS (confidence: low) (order of the switches in DATA)
    GrabIK grabIK;                            // 138  // src: GUESS (confidence: low) (order of the switches in DATA)
    PoseMatching poseMatching;                // 170  // src: GUESS (confidence: medium) (the sub-record RAPS: "ragdoll pose")
    uint64_t unk1A0;                          // 1A0  std::uint64_t
    BGSBodyPartData* bodyPartData;            // 1A8  // src: GUESS (confidence: medium) +0x1A8 (old: unk1A8)
    TESActorBase* actorBase;                  // 1B0  // src: GUESS (confidence: medium) +0x1B0 (old: unk1B0)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void* Construct();                       // sub_14039d8d0
    __declspec(noinline) void Destruct() noexcept;                // sub_14039daf0
    __declspec(noinline) unsigned int InitItemImpl_14039e610();   // sub_14039e610
    __declspec(noinline) BGSRagdoll* DeletingDtor(int flags /* src: GUESS (medium) */) noexcept;       // sub_14039e9b0
    __declspec(noinline) void ClearPhysicsState();                // sub_14039e950
    SKD_METHOD void ReleaseHandles();                   // sub_14039e820
    SKD_METHOD void ReleaseHolders();                   // sub_14039e8b0
};

static_assert(sizeof(BGSRagdoll::FeedbackSettings) == 0x3C && sizeof(BGSRagdoll::PoseMatchingSettings) == 0x18, "BGSRagdoll layout");
static_assert(sizeof(BGSRagdoll) == 0x1B8, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, sourceFiles) == 0x08, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, formFlags) == 0x10, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, formID) == 0x14, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, inGameFormFlags) == 0x18, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, formType) == 0x1A, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, pad1B) == 0x1B, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, pad1C) == 0x1C, "BGSRagdoll layout");
// inherit.py: base TESModel at 0x20 (was offsetof(BGSRagdoll, __vftable_TESModel_); `inherit.py verify` checks it)
static_assert(offsetof(BGSRagdoll, model) == 0x28, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, textures) == 0x30, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, addons) == 0x38, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, numTextures) == 0x40, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, numAddons) == 0x42, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, pad24) == 0x44, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk048) == 0x48, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk050) == 0x50, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, feedback) == 0x58, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, footIK) == 0xB0, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, lookIK) == 0x100, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, grabIK) == 0x138, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, poseMatching) == 0x170, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk1A0) == 0x1A0, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, bodyPartData) == 0x1A8, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, actorBase) == 0x1B0, "BGSRagdoll layout");
