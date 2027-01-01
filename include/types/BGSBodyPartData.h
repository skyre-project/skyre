// BGSBodyPartData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSBodyPartData/BGSBodyPartData.cpp, src/shared/tesforms/BGSBodyPartData/BGSBodyPartData_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, TESModel at 20, BGSPreloadable at 48 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESModel=20, BGSPreloadable=48
// inherit.py: was __vftable_BGSPreloadable_ -> the vtable pointer of base BGSPreloadable at 48
// inherit.py: was __vftable_TESModel_ -> the vtable pointer of base TESModel at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/TESModel.h"
#include "types/BGSPreloadable.h"

struct BGSBodyPart;
struct BGSRagdoll;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSBodyPartData;

struct QueuedFile;  // classhdr: method type
struct Opaque_14038b930_ctx__p;  // classhdr: method type
struct Struct_14038bca0;  // classhdr: method type
struct NiNode;  // classhdr: method type
struct NiAVObject;  // classhdr: method type
struct BGSBodyPartData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSBodyPartData* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSBodyPartData* self);
    /* 002 */ void (*ClearDataComponent)(BGSBodyPartData* self);
    /* 003 */ void (*CopyComponent)(BGSBodyPartData* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSBodyPartData* self);
    /* 005 */ void (*ClearData)(BGSBodyPartData* self);
    /* 006 */ bool (*Load)(BGSBodyPartData* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSBodyPartData* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSBodyPartData* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSBodyPartData* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSBodyPartData* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSBodyPartData* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSBodyPartData* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSBodyPartData* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSBodyPartData* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSBodyPartData* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSBodyPartData* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSBodyPartData* self, void* buf);
    /* 012 */ void (*Revert)(BGSBodyPartData* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSBodyPartData* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSBodyPartData* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSBodyPartData* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSBodyPartData* self);
    /* 018 */ bool (*GetRandomAnim)(BGSBodyPartData* self);
    /* 019 */ bool (*GetPlayable)(BGSBodyPartData* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSBodyPartData* self);
    /* 01B */ bool (*GetDangerous)(BGSBodyPartData* self);
    /* 01C */ bool (*QHasCurrents)(BGSBodyPartData* self);
    /* 01D */ bool (*GetObstacle)(BGSBodyPartData* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSBodyPartData* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSBodyPartData* self);
    /* 020 */ bool (*GetMustUpdate)(BGSBodyPartData* self);
    /* 021 */ void (*SetOnLocalMap)(BGSBodyPartData* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSBodyPartData* self);
    /* 023 */ void (*SetDelete)(BGSBodyPartData* self, bool set);
    /* 024 */ void (*SetAltered)(BGSBodyPartData* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSBodyPartData* self);
    /* 026 */ void (*LoadObjectBound)(BGSBodyPartData* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSBodyPartData* self);
    /* 028 */ bool (*IsObject)(BGSBodyPartData* self);
    /* 029 */ bool (*IsMagicItem)(BGSBodyPartData* self);
    /* 02A */ bool (*IsWater)(BGSBodyPartData* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSBodyPartData* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSBodyPartData* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSBodyPartData* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSBodyPartData* self, void* tag);
    /* 02F */ void (*Copy)(BGSBodyPartData* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSBodyPartData* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSBodyPartData* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSBodyPartData* self);
    /* 033 */ bool (*SetFormEditorID)(BGSBodyPartData* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSBodyPartData* self);
    /* 035 */ bool (*IsParentFormTree)(BGSBodyPartData* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSBodyPartData* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSBodyPartData* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSBodyPartData* self);
    /* 03A */ bool (*QAvailableInGame)(BGSBodyPartData* self);
};
static_assert(sizeof(BGSBodyPartData_vtbl) == 0x1D8, "BGSBodyPartData vtable");

struct BGSBodyPartData : public TESForm, public TESModel, public BGSPreloadable {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSBodyPartData();                  // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void InitializeData() override;             // slot 004  retail: sub_14038b2c0
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_14038b250
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_14038b2f0
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_14038b5d0

    // flat union member was: const BGSBodyPartData_vtbl* vtbl;             // classhdr: vtable access

    BGSBodyPart* parts[6];                    // 50
    BGSRagdoll* ragdoll;                      // 80

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSBodyPartData* Construct();            // sub_14038b110
    SKD_METHOD void* GetBodyPart(unsigned idx);         // sub_14038b720
    SKD_METHOD __int64 QueueModelsImpl(__int64 ctx /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, QueuedFile* queueFileArg /* src: GUESS (low) */);  // sub_14038c210
    SKD_METHOD BGSBodyPartData* DeletingDtor(unsigned int freeSelf /* src: GUESS (high) */);       // sub_14038c590
    __declspec(noinline) void Destruct_140389de0();               // sub_140389de0
    SKD_METHOD void** Destruct_14038b1a0();             // sub_14038b1a0
    SKD_METHOD void ClearParts();                       // sub_14038b6b0
    SKD_METHOD long long LoadModelMesh();               // sub_14038b850
    __declspec(noinline) bool ValidateParts(Opaque_14038b930_ctx__p* ctx__p); // sub_14038b930
    SKD_METHOD void CollectFlaggedParts(Struct_14038bca0* list__p); // sub_14038bca0
    SKD_METHOD void TestHavokLayer();                   // sub_14038bd70
    SKD_METHOD unsigned char UpdateDismemberPartitionValues(NiNode* target /* src: GUESS (medium) */, NiAVObject* root /* src: GUESS (medium) */, int skip /* src: GUESS (medium) */, NiAVObject* holder /* src: GUESS (low) */, unsigned char val /* src: GUESS (medium) */); // sub_14038bf90
    SKD_METHOD void UpdateDismemberPartitionValues_Off(NiNode* b, NiAVObject* c, void* d__p, NiAVObject* e); // sub_14038b7f0
    SKD_METHOD unsigned char UpdateDismemberPartitionValues_On(NiNode* target, NiAVObject* root, int skip, NiAVObject* holder); // sub_14038b820
    static SKD_METHOD BGSBodyPartData* GenerateDefaultBodyPartData(); // sub_14038bdb0
    SKD_METHOD void* GetBodyPart_14038b740(int key);    // sub_14038b740
};

static_assert(sizeof(BGSBodyPartData) == 0x88, "BGSBodyPartData layout");
static_assert(offsetof(BGSBodyPartData, sourceFiles) == 0x08, "BGSBodyPartData layout");
static_assert(offsetof(BGSBodyPartData, formFlags) == 0x10, "BGSBodyPartData layout");
static_assert(offsetof(BGSBodyPartData, formID) == 0x14, "BGSBodyPartData layout");
static_assert(offsetof(BGSBodyPartData, inGameFormFlags) == 0x18, "BGSBodyPartData layout");
static_assert(offsetof(BGSBodyPartData, formType) == 0x1A, "BGSBodyPartData layout");
static_assert(offsetof(BGSBodyPartData, pad1B) == 0x1B, "BGSBodyPartData layout");
static_assert(offsetof(BGSBodyPartData, pad1C) == 0x1C, "BGSBodyPartData layout");
// inherit.py: base TESModel at 0x20 (was offsetof(BGSBodyPartData, __vftable_TESModel_); `inherit.py verify` checks it)
static_assert(offsetof(BGSBodyPartData, model) == 0x28, "BGSBodyPartData layout");
static_assert(offsetof(BGSBodyPartData, textures) == 0x30, "BGSBodyPartData layout");
static_assert(offsetof(BGSBodyPartData, addons) == 0x38, "BGSBodyPartData layout");
static_assert(offsetof(BGSBodyPartData, numTextures) == 0x40, "BGSBodyPartData layout");
static_assert(offsetof(BGSBodyPartData, numAddons) == 0x42, "BGSBodyPartData layout");
static_assert(offsetof(BGSBodyPartData, pad24) == 0x44, "BGSBodyPartData layout");
// inherit.py: base BGSPreloadable at 0x48 (was offsetof(BGSBodyPartData, __vftable_BGSPreloadable_); `inherit.py verify` checks it)
static_assert(offsetof(BGSBodyPartData, parts) == 0x50, "BGSBodyPartData layout");
static_assert(offsetof(BGSBodyPartData, ragdoll) == 0x80, "BGSBodyPartData layout");
