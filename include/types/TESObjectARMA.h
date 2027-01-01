// TESObjectARMA -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESObjectARMA/TESObjectARMA.cpp, src/shared/tesforms/TESObjectARMA/TESObjectARMA_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESObject.h"

struct BGSArtObject;
struct BGSFootstepSet;
struct BGSListForm;
struct BGSTextureSet;
struct BaseFormComponent;
struct NiAVObject;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESRace;
struct TESWaterForm;
struct TESObjectARMA;

struct TESObjectARMO;  // classhdr: method type
struct TESModel;  // classhdr: method type
struct TESObjectARMA_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESObjectARMA* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESObjectARMA* self);
    /* 002 */ void (*ClearDataComponent)(TESObjectARMA* self);
    /* 003 */ void (*CopyComponent)(TESObjectARMA* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESObjectARMA* self);
    /* 005 */ void (*ClearData)(TESObjectARMA* self);
    /* 006 */ bool (*Load)(TESObjectARMA* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESObjectARMA* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESObjectARMA* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESObjectARMA* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESObjectARMA* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESObjectARMA* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESObjectARMA* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESObjectARMA* self, void* buf);
    /* 00E */ void (*SaveGame)(TESObjectARMA* self, void* buf);
    /* 00F */ void (*LoadGame)(TESObjectARMA* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESObjectARMA* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESObjectARMA* self, void* buf);
    /* 012 */ void (*Revert)(TESObjectARMA* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESObjectARMA* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESObjectARMA* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESObjectARMA* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESObjectARMA* self);
    /* 018 */ bool (*GetRandomAnim)(TESObjectARMA* self);
    /* 019 */ bool (*GetPlayable)(TESObjectARMA* self);
    /* 01A */ bool (*IsHeadingMarker)(TESObjectARMA* self);
    /* 01B */ bool (*GetDangerous)(TESObjectARMA* self);
    /* 01C */ bool (*QHasCurrents)(TESObjectARMA* self);
    /* 01D */ bool (*GetObstacle)(TESObjectARMA* self);
    /* 01E */ bool (*QIsLODLandObject)(TESObjectARMA* self);
    /* 01F */ bool (*GetOnLocalMap)(TESObjectARMA* self);
    /* 020 */ bool (*GetMustUpdate)(TESObjectARMA* self);
    /* 021 */ void (*SetOnLocalMap)(TESObjectARMA* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESObjectARMA* self);
    /* 023 */ void (*SetDelete)(TESObjectARMA* self, bool set);
    /* 024 */ void (*SetAltered)(TESObjectARMA* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESObjectARMA* self);
    /* 026 */ void (*LoadObjectBound)(TESObjectARMA* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESObjectARMA* self);
    /* 028 */ bool (*IsObject)(TESObjectARMA* self);
    /* 029 */ bool (*IsMagicItem)(TESObjectARMA* self);
    /* 02A */ bool (*IsWater)(TESObjectARMA* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESObjectARMA* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESObjectARMA* self);
    /* 02D */ uint32_t (*GetRefCount)(TESObjectARMA* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESObjectARMA* self, void* tag);
    /* 02F */ void (*Copy)(TESObjectARMA* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESObjectARMA* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESObjectARMA* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESObjectARMA* self);
    /* 033 */ bool (*SetFormEditorID)(TESObjectARMA* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESObjectARMA* self);
    /* 035 */ bool (*IsParentFormTree)(TESObjectARMA* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESObjectARMA* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESObjectARMA* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESObjectARMA* self);
    /* 03A */ bool (*QAvailableInGame)(TESObjectARMA* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESObjectARMA* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESObjectARMA* self);
    /* 03E */ bool (*IsAutoCalc)(TESObjectARMA* self);
    /* 03F */ void (*SetAutoCalc)(TESObjectARMA* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESObjectARMA* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESObjectARMA* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESObjectARMA* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESObjectARMA* self);
    /* 044 */ bool (*ReplaceModel)(TESObjectARMA* self);
    /* 045 */ uint32_t (*IncRef)(TESObjectARMA* self);
    /* 046 */ uint32_t (*DecRef)(TESObjectARMA* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESObjectARMA* self, TESObjectREFR* ref);
};
static_assert(sizeof(TESObjectARMA_vtbl) == 0x240, "TESObjectARMA vtable");

struct TESObjectARMA : public TESObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESObjectARMA();                    // slot 000
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_14027c110
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_14027c1c0
    virtual SKD_METHOD bool Load(TESFile* mod /* src: GUESS (medium) */) override; // slot 006  sub_14027c210
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_14027cad0

    // flat union member was: const TESObjectARMA_vtbl* vtbl;               // classhdr: vtable access

    void* __vftable_TESRaceForm_;             // 20
    TESRace* race;                            // 28
    void* __vftable_BGSBipedObjectForm_;      // 30
    clib::BIPED_MODEL bipedModelData;         // 38  BIPED_MODEL
    clib::OBJ_ARMA data;                      // 40  OBJ_ARMA
    uint32_t pad04C;                          // 4C  std::uint32_t
    clib::TESModelTextureSwap bipedModels[2]; // 50  TESModelTextureSwap [SEXES::kTotal]
    clib::TESModelTextureSwap bipedModel1stPersons[2]; // C0  TESModelTextureSwap [SEXES::kTotal]
    BGSTextureSet* skinTextures[2];           // 130
    BGSListForm* skinTextureSwapLists[2];     // 140
    clib::BSTArray<TESRace*> additionalRaces; // 150  BSTArray<TESRace*>
    BGSFootstepSet* footstepSet;              // 168
    BGSArtObject* artObject;                  // 170

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_14027be50
    SKD_METHOD bool UseModel(TESRace* race /* src: GUESS (medium) */);    // sub_14027ca80
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14027d410
    SKD_METHOD TESObjectARMA* GetEntryForReference(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_14027cf80
    SKD_METHOD const char* UpdateRangeValues();         // sub_14027d100
    SKD_METHOD void Destruct();                         // sub_14027bfd0
    SKD_METHOD long long AddToBiped(TESObjectARMO* dispatchArg /* src: GUESS (low) */, volatile long** ownerRef /* src: GUESS (medium) */, int slot /* src: GUESS (medium) */);         // sub_14027cd90
    SKD_METHOD TESModel* GetBipedTESModel(int index /* src: GUESS (high) */); // sub_14027d040
    SKD_METHOD long long GetBipedModel(int index /* src: GUESS (medium) */);         // sub_14027d090
    __declspec(noinline) long long Destruct_14027d340();          // sub_14027d340
};

static_assert(sizeof(TESObjectARMA) == 0x178, "TESObjectARMA layout");
static_assert(offsetof(TESObjectARMA, sourceFiles) == 0x08, "TESObjectARMA layout");
static_assert(offsetof(TESObjectARMA, formFlags) == 0x10, "TESObjectARMA layout");
static_assert(offsetof(TESObjectARMA, formID) == 0x14, "TESObjectARMA layout");
static_assert(offsetof(TESObjectARMA, inGameFormFlags) == 0x18, "TESObjectARMA layout");
static_assert(offsetof(TESObjectARMA, formType) == 0x1A, "TESObjectARMA layout");
static_assert(offsetof(TESObjectARMA, pad1B) == 0x1B, "TESObjectARMA layout");
static_assert(offsetof(TESObjectARMA, pad1C) == 0x1C, "TESObjectARMA layout");
static_assert(offsetof(TESObjectARMA, __vftable_TESRaceForm_) == 0x20, "TESObjectARMA layout");
static_assert(offsetof(TESObjectARMA, race) == 0x28, "TESObjectARMA layout");
static_assert(offsetof(TESObjectARMA, __vftable_BGSBipedObjectForm_) == 0x30, "TESObjectARMA layout");
static_assert(offsetof(TESObjectARMA, bipedModelData) == 0x38, "TESObjectARMA layout");
static_assert(offsetof(TESObjectARMA, data) == 0x40, "TESObjectARMA layout");
static_assert(offsetof(TESObjectARMA, pad04C) == 0x4C, "TESObjectARMA layout");
static_assert(offsetof(TESObjectARMA, bipedModels) == 0x50, "TESObjectARMA layout");
static_assert(offsetof(TESObjectARMA, bipedModel1stPersons) == 0xC0, "TESObjectARMA layout");
static_assert(offsetof(TESObjectARMA, skinTextures) == 0x130, "TESObjectARMA layout");
static_assert(offsetof(TESObjectARMA, skinTextureSwapLists) == 0x140, "TESObjectARMA layout");
static_assert(offsetof(TESObjectARMA, additionalRaces) == 0x150, "TESObjectARMA layout");
static_assert(offsetof(TESObjectARMA, footstepSet) == 0x168, "TESObjectARMA layout");
static_assert(offsetof(TESObjectARMA, artObject) == 0x170, "TESObjectARMA layout");
