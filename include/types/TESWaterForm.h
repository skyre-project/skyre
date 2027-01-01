// TESWaterForm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESWaterForm/TESWaterForm.cpp, src/shared/tesforms/TESWaterForm/TESWaterForm_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, TESFullName at 20, TESAttackDamageForm at 30 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESFullName=20, TESAttackDamageForm=30
// inherit.py: was __vftable_TESAttackDamageForm_ -> the vtable pointer of base TESAttackDamageForm at 30
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/TESFullName.h"
#include "types/TESAttackDamageForm.h"

struct BGSMaterialType;
struct BGSSoundDescriptorForm;
struct BSWaterShaderMaterial;
struct BaseFormComponent;
struct NiTexture;
struct SpellItem;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESImageSpace;
struct TESObjectACTI;
struct TESObjectREFR;
struct TESWaterForm;

struct TESWaterForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESWaterForm* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESWaterForm* self);
    /* 002 */ void (*ClearDataComponent)(TESWaterForm* self);
    /* 003 */ void (*CopyComponent)(TESWaterForm* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESWaterForm* self);
    /* 005 */ void (*ClearData)(TESWaterForm* self);
    /* 006 */ bool (*Load)(TESWaterForm* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESWaterForm* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESWaterForm* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESWaterForm* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESWaterForm* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESWaterForm* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESWaterForm* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESWaterForm* self, void* buf);
    /* 00E */ void (*SaveGame)(TESWaterForm* self, void* buf);
    /* 00F */ void (*LoadGame)(TESWaterForm* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESWaterForm* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESWaterForm* self, void* buf);
    /* 012 */ void (*Revert)(TESWaterForm* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESWaterForm* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESWaterForm* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESWaterForm* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESWaterForm* self);
    /* 018 */ bool (*GetRandomAnim)(TESWaterForm* self);
    /* 019 */ bool (*GetPlayable)(TESWaterForm* self);
    /* 01A */ bool (*IsHeadingMarker)(TESWaterForm* self);
    /* 01B */ bool (*GetDangerous)(TESWaterForm* self);
    /* 01C */ bool (*QHasCurrents)(TESWaterForm* self);
    /* 01D */ bool (*GetObstacle)(TESWaterForm* self);
    /* 01E */ bool (*QIsLODLandObject)(TESWaterForm* self);
    /* 01F */ bool (*GetOnLocalMap)(TESWaterForm* self);
    /* 020 */ bool (*GetMustUpdate)(TESWaterForm* self);
    /* 021 */ void (*SetOnLocalMap)(TESWaterForm* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESWaterForm* self);
    /* 023 */ void (*SetDelete)(TESWaterForm* self, bool set);
    /* 024 */ void (*SetAltered)(TESWaterForm* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESWaterForm* self);
    /* 026 */ void (*LoadObjectBound)(TESWaterForm* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESWaterForm* self);
    /* 028 */ bool (*IsObject)(TESWaterForm* self);
    /* 029 */ bool (*IsMagicItem)(TESWaterForm* self);
    /* 02A */ bool (*IsWater)(TESWaterForm* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESWaterForm* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESWaterForm* self);
    /* 02D */ uint32_t (*GetRefCount)(TESWaterForm* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESWaterForm* self, void* tag);
    /* 02F */ void (*Copy)(TESWaterForm* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESWaterForm* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESWaterForm* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESWaterForm* self);
    /* 033 */ bool (*SetFormEditorID)(TESWaterForm* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESWaterForm* self);
    /* 035 */ bool (*IsParentFormTree)(TESWaterForm* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESWaterForm* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESWaterForm* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESWaterForm* self);
    /* 03A */ bool (*QAvailableInGame)(TESWaterForm* self);
};
static_assert(sizeof(TESWaterForm_vtbl) == 0x1D8, "TESWaterForm vtable");

struct TESWaterForm : public TESForm, public TESFullName, public TESAttackDamageForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESWaterForm();                     // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_140306520
    virtual SKD_METHOD bool Load(TESFile* mod /* src: COMMONLIB (vtable Load arg) */) override; // slot 006  sub_1403065e0
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_140306c10
    virtual SKD_METHOD bool GetDangerous() override;    // slot 01B  sub_140306f80
    virtual SKD_METHOD bool Activate(TESObjectREFR* targetRef /* src: GUESS (medium) */, TESObjectREFR* activatorRef /* src: GUESS (medium) */, uint8_t arg3, TESBoundObject* object, int32_t targetCount) override; // slot 037  sub_1403077d0

    // flat union member was: const TESWaterForm_vtbl* vtbl;                // classhdr: vtable access

    bool needUpdate;                          // 40
    uint8_t pad41;                            // 41  std::uint8_t
    uint16_t pad42;                           // 42  std::uint16_t
    clib::NiColorA texScroll[3];              // 44  NiColorA [3]
    uint32_t pad074;                          // 74  std::uint32_t
    clib::TESTexture noiseTextures[4];        // 78  TESTexture [4]
    int8_t alpha;                             // B8  std::int8_t
    uint8_t flags;                            // B9  REX::TEnumSet<Flag, std::uint8_t>
    uint16_t pad0BA;                          // BA  std::uint16_t
    uint32_t pad0BC;                          // BC  std::uint32_t
    BGSMaterialType* materialType;            // C0
    BGSSoundDescriptorForm* waterSound;       // C8
    clib::WaterShaderData data;               // D0  WaterShaderData
    TESWaterForm* waterWeatherControl[3];     // 1B8
    int32_t currentTextureSelect[2];          // 1D0  std::int32_t [2]
    uint32_t frequencyX;                      // 1D8  std::uint32_t
    uint32_t frequencyY;                      // 1DC  std::uint32_t
    int32_t octaves;                          // 1E0  std::int32_t
    float amplitude;                          // 1E4
    float lacunarity;                         // 1E8
    float bias;                               // 1EC
    float gain;                               // 1F0
    uint32_t pad1F4;                          // 1F4  std::uint32_t
    SpellItem* contactSpell;                  // 1F8
    NiTexture* noiseTextureData[4];           // 200  NiPointer<NiTexture> [4]
    TESObjectACTI* placeableAutoWater;        // 220
    TESObjectACTI* placeableLODWater;         // 228
    BSWaterShaderMaterial* waterShaderMaterial; // 230
    bool resetNoiseTextures;                  // 238
    uint8_t pad239;                           // 239  std::uint8_t
    uint16_t pad23A;                          // 23A  std::uint16_t
    uint32_t pad23C;                          // 23C  std::uint32_t
    TESImageSpace* imageSpace;                // 240
    clib::NiPoint3 linearVelocity;            // 248  NiPoint3
    clib::NiPoint3 angularVelocity;           // 254  NiPoint3

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) TESWaterForm* Construct();               // sub_1403060e0
    SKD_METHOD void Destruct();                         // sub_140306300
    SKD_METHOD long long GetNoiseTexture(int idx /* src: GUESS (high) */); // sub_140307100
    SKD_METHOD TESWaterForm* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1403078e0
    SKD_METHOD long long GetNoiseTextureNameLength(int idx);  // sub_1403070b0
    __declspec(noinline) TESObjectACTI* GetProceduralWater();            // sub_140307300
    __declspec(noinline) TESBoundObject* GetPlaceableLODWater();  // sub_1403073b0
    SKD_METHOD unsigned UpdateWaterMaterial(BSWaterShaderMaterial* out /* src: GUESS (medium) */); // sub_140307460
    SKD_METHOD bool TestFlags();                        // sub_140306fc0
    SKD_METHOD bool TestFlags_140307010();              // sub_140307010
    SKD_METHOD bool TestFlags_140307060();              // sub_140307060
};

static_assert(sizeof(TESWaterForm) == 0x260, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, sourceFiles) == 0x08, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, formFlags) == 0x10, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, formID) == 0x14, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, inGameFormFlags) == 0x18, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, formType) == 0x1A, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, pad1B) == 0x1B, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, pad1C) == 0x1C, "TESWaterForm layout");
// inherit.py: base TESFullName at 0x20 (was offsetof(TESWaterForm, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESWaterForm, fullName) == 0x28, "TESWaterForm layout");
// inherit.py: base TESAttackDamageForm at 0x30 (was offsetof(TESWaterForm, __vftable_TESAttackDamageForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESWaterForm, attackDamage) == 0x38, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, pad0A) == 0x3A, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, pad0C) == 0x3C, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, needUpdate) == 0x40, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, pad41) == 0x41, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, pad42) == 0x42, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, texScroll) == 0x44, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, pad074) == 0x74, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, noiseTextures) == 0x78, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, alpha) == 0xB8, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, flags) == 0xB9, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, pad0BA) == 0xBA, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, pad0BC) == 0xBC, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, materialType) == 0xC0, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, waterSound) == 0xC8, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, data) == 0xD0, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, waterWeatherControl) == 0x1B8, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, currentTextureSelect) == 0x1D0, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, frequencyX) == 0x1D8, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, frequencyY) == 0x1DC, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, octaves) == 0x1E0, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, amplitude) == 0x1E4, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, lacunarity) == 0x1E8, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, bias) == 0x1EC, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, gain) == 0x1F0, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, pad1F4) == 0x1F4, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, contactSpell) == 0x1F8, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, noiseTextureData) == 0x200, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, placeableAutoWater) == 0x220, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, placeableLODWater) == 0x228, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, waterShaderMaterial) == 0x230, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, resetNoiseTextures) == 0x238, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, pad239) == 0x239, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, pad23A) == 0x23A, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, pad23C) == 0x23C, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, imageSpace) == 0x240, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, linearVelocity) == 0x248, "TESWaterForm layout");
static_assert(offsetof(TESWaterForm, angularVelocity) == 0x254, "TESWaterForm layout");
