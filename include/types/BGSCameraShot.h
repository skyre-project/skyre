// BGSCameraShot -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSCameraShot/BGSCameraShot.cpp, src/shared/tesforms/BGSCameraShot/BGSCameraShot_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, TESModel at 20, TESImageSpaceModifiableForm at 48 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESModel=20, TESImageSpaceModifiableForm=48
// inherit.py: was __vftable_TESImageSpaceModifiableForm_ -> the vtable pointer of base TESImageSpaceModifiableForm at 48
// inherit.py: was __vftable_TESModel_ -> the vtable pointer of base TESModel at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/TESModel.h"
#include "types/TESImageSpaceModifiableForm.h"

struct BGSCameraShotTarget;
struct BaseFormComponent;
struct NiAVObject;
struct NiNode;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESImageSpaceModifier;
struct TESObjectREFR;
struct BGSCameraShot;

struct BGSCameraShot_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSCameraShot* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSCameraShot* self);
    /* 002 */ void (*ClearDataComponent)(BGSCameraShot* self);
    /* 003 */ void (*CopyComponent)(BGSCameraShot* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSCameraShot* self);
    /* 005 */ void (*ClearData)(BGSCameraShot* self);
    /* 006 */ bool (*Load)(BGSCameraShot* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSCameraShot* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSCameraShot* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSCameraShot* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSCameraShot* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSCameraShot* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSCameraShot* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSCameraShot* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSCameraShot* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSCameraShot* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSCameraShot* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSCameraShot* self, void* buf);
    /* 012 */ void (*Revert)(BGSCameraShot* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSCameraShot* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSCameraShot* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSCameraShot* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSCameraShot* self);
    /* 018 */ bool (*GetRandomAnim)(BGSCameraShot* self);
    /* 019 */ bool (*GetPlayable)(BGSCameraShot* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSCameraShot* self);
    /* 01B */ bool (*GetDangerous)(BGSCameraShot* self);
    /* 01C */ bool (*QHasCurrents)(BGSCameraShot* self);
    /* 01D */ bool (*GetObstacle)(BGSCameraShot* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSCameraShot* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSCameraShot* self);
    /* 020 */ bool (*GetMustUpdate)(BGSCameraShot* self);
    /* 021 */ void (*SetOnLocalMap)(BGSCameraShot* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSCameraShot* self);
    /* 023 */ void (*SetDelete)(BGSCameraShot* self, bool set);
    /* 024 */ void (*SetAltered)(BGSCameraShot* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSCameraShot* self);
    /* 026 */ void (*LoadObjectBound)(BGSCameraShot* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSCameraShot* self);
    /* 028 */ bool (*IsObject)(BGSCameraShot* self);
    /* 029 */ bool (*IsMagicItem)(BGSCameraShot* self);
    /* 02A */ bool (*IsWater)(BGSCameraShot* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSCameraShot* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSCameraShot* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSCameraShot* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSCameraShot* self, void* tag);
    /* 02F */ void (*Copy)(BGSCameraShot* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSCameraShot* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSCameraShot* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSCameraShot* self);
    /* 033 */ bool (*SetFormEditorID)(BGSCameraShot* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSCameraShot* self);
    /* 035 */ bool (*IsParentFormTree)(BGSCameraShot* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSCameraShot* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSCameraShot* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSCameraShot* self);
    /* 03A */ bool (*QAvailableInGame)(BGSCameraShot* self);
};
static_assert(sizeof(BGSCameraShot_vtbl) == 0x1D8, "BGSCameraShot vtable");

struct BGSCameraShot : public TESForm, public TESModel, public TESImageSpaceModifiableForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSCameraShot();                    // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void InitializeData() override;             // slot 004  retail: sub_140318c10
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140318ca0
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140318c50

    // flat union member was: const BGSCameraShot_vtbl* vtbl;               // classhdr: vtable access

    clib::BGSCameraShot__CAMERA_SHOT_DATA data; // 58  CAMERA_SHOT_DATA
    uint32_t pad84;                           // 84  std::uint32_t
    BGSCameraShotTarget* locationNode;        // 88  (retail code: BGSCameraShotTarget)  // src: FNV_XBOX_PDB
    NiNode* targetNode;                       // 90  (retail code: NiNode)  // src: FNV_XBOX_PDB
    uint32_t targetRefHandle;                 // 98  RefHandle  // src: GUESS (confidence: high) (InitCamera stores a ref handle of targetRef; Update resolves it as the subject)
    uint32_t unk9C;                           // 9C  std::uint32_t
    NiNode* cameraNode;                       // A0  NiPointer<NiNode>
    NiAVObject* avObject;                     // A8  NiPointer<NiAVObject>  // src: GUESS (confidence: medium) +0xA8 (old: unkA8)
    uint8_t hasAnimatedRotation;              // B0  std::uint8_t  // src: GUESS (confidence: medium) (set to 1 for a data or path interpolator; then the node rotation drives the camera)
    bool isCameraTooClose;                    // B1  // src: GUESS (confidence: high) (set when the target is within the cut away distance; Update then goes to 1st person)
    uint16_t padB2;                           // B2  std::uint16_t
    uint32_t padB4;                           // B4  std::uint32_t
    clib::ModelDBHandle cameraHandle;         // B8  ModelDBHandle

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSCameraShot* Construct();              // sub_140318900
    SKD_METHOD unsigned int InitItemImpl_140318c50();   // sub_140318c50
    __declspec(noinline) bool IsInitialized();                    // sub_140319330
    SKD_METHOD void SetCameraLocation(NiNode* apLocation /* name src: FO4_PDB */); // sub_1403194c0
    SKD_METHOD char* GetTargetPos(char* outPosition /* src: GUESS (low) */);            // sub_140319f60
    SKD_METHOD BGSCameraShot* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14031a0c0
    SKD_METHOD void Destruct();                         // sub_1403189e0
    SKD_METHOD long long InitCamera(TESObjectREFR* targetRef /* src: GUESS (medium) */, int mode /* src: GUESS (low) */);         // sub_140318f20
    SKD_METHOD void SetCameraTarget(NiNode* target__p); // sub_1403196e0
    SKD_METHOD void Update(float dt /* src: GUESS (medium) */); // sub_140319920
    SKD_METHOD void FreeCamera();                       // sub_140319370
};

static_assert(sizeof(BGSCameraShot) == 0xC0, "BGSCameraShot layout");
static_assert(offsetof(BGSCameraShot, sourceFiles) == 0x08, "BGSCameraShot layout");
static_assert(offsetof(BGSCameraShot, formFlags) == 0x10, "BGSCameraShot layout");
static_assert(offsetof(BGSCameraShot, formID) == 0x14, "BGSCameraShot layout");
static_assert(offsetof(BGSCameraShot, inGameFormFlags) == 0x18, "BGSCameraShot layout");
static_assert(offsetof(BGSCameraShot, formType) == 0x1A, "BGSCameraShot layout");
static_assert(offsetof(BGSCameraShot, pad1B) == 0x1B, "BGSCameraShot layout");
static_assert(offsetof(BGSCameraShot, pad1C) == 0x1C, "BGSCameraShot layout");
// inherit.py: base TESModel at 0x20 (was offsetof(BGSCameraShot, __vftable_TESModel_); `inherit.py verify` checks it)
static_assert(offsetof(BGSCameraShot, model) == 0x28, "BGSCameraShot layout");
static_assert(offsetof(BGSCameraShot, textures) == 0x30, "BGSCameraShot layout");
static_assert(offsetof(BGSCameraShot, addons) == 0x38, "BGSCameraShot layout");
static_assert(offsetof(BGSCameraShot, numTextures) == 0x40, "BGSCameraShot layout");
static_assert(offsetof(BGSCameraShot, numAddons) == 0x42, "BGSCameraShot layout");
static_assert(offsetof(BGSCameraShot, pad24) == 0x44, "BGSCameraShot layout");
// inherit.py: base TESImageSpaceModifiableForm at 0x48 (was offsetof(BGSCameraShot, __vftable_TESImageSpaceModifiableForm_); `inherit.py verify` checks it)
static_assert(offsetof(BGSCameraShot, imageSpaceModifying) == 0x50, "BGSCameraShot layout");
static_assert(offsetof(BGSCameraShot, data) == 0x58, "BGSCameraShot layout");
static_assert(offsetof(BGSCameraShot, pad84) == 0x84, "BGSCameraShot layout");
static_assert(offsetof(BGSCameraShot, locationNode) == 0x88, "BGSCameraShot layout");
static_assert(offsetof(BGSCameraShot, targetNode) == 0x90, "BGSCameraShot layout");
static_assert(offsetof(BGSCameraShot, targetRefHandle) == 0x98, "BGSCameraShot layout");
static_assert(offsetof(BGSCameraShot, unk9C) == 0x9C, "BGSCameraShot layout");
static_assert(offsetof(BGSCameraShot, cameraNode) == 0xA0, "BGSCameraShot layout");
static_assert(offsetof(BGSCameraShot, avObject) == 0xA8, "BGSCameraShot layout");
static_assert(offsetof(BGSCameraShot, hasAnimatedRotation) == 0xB0, "BGSCameraShot layout");
static_assert(offsetof(BGSCameraShot, isCameraTooClose) == 0xB1, "BGSCameraShot layout");
static_assert(offsetof(BGSCameraShot, padB2) == 0xB2, "BGSCameraShot layout");
static_assert(offsetof(BGSCameraShot, padB4) == 0xB4, "BGSCameraShot layout");
static_assert(offsetof(BGSCameraShot, cameraHandle) == 0xB8, "BGSCameraShot layout");
