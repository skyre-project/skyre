// TESObjectWEAP -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESObjectWEAP/TESObjectWEAP.cpp, src/shared/tesforms/TESObjectWEAP/TESObjectWEAP_p2.cpp, src/shared/tesforms/TESObjectWEAP/TESObjectWEAP_p3.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundObject at 00, TESFullName at 30, TESModelTextureSwap at 40, TESIcon at 78, TESEnchantableForm at 88, TESValueForm at A0, TESWeightForm at B0, TESAttackDamageForm at C0, BGSDestructibleObjectForm at D0, BGSEquipType at E0, BGSPreloadable at F0, BGSMessageIcon at F8, BGSPickupPutdownSounds at 110, BGSBlockBashData at 128, BGSKeywordForm at 140, TESDescription at 158 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundObject=0, TESFullName=30, TESModelTextureSwap=40, TESIcon=78, TESEnchantableForm=88, TESValueForm=A0, TESWeightForm=B0, TESAttackDamageForm=C0, BGSDestructibleObjectForm=D0, BGSEquipType=E0, BGSPreloadable=F0, BGSMessageIcon=F8, BGSPickupPutdownSounds=110, BGSBlockBashData=128, BGSKeywordForm=140, TESDescription=158
// inherit.py: was pad0C_BC -> TESWeightForm::pad0C
// inherit.py: was pad0C_CC -> TESAttackDamageForm::pad0C
// inherit.py: was pad14_154 -> BGSKeywordForm::pad14
// inherit.py: was __vftable_BGSBlockBashData_ -> the vtable pointer of base BGSBlockBashData at 128
// inherit.py: was __vftable_BGSDestructibleObjectForm_ -> the vtable pointer of base BGSDestructibleObjectForm at D0
// inherit.py: was __vftable_BGSEquipType_ -> the vtable pointer of base BGSEquipType at E0
// inherit.py: was __vftable_BGSKeywordForm_ -> the vtable pointer of base BGSKeywordForm at 140
// inherit.py: was __vftable_BGSMessageIcon_ -> the vtable pointer of base BGSMessageIcon at F8
// inherit.py: was __vftable_BGSPickupPutdownSounds_ -> the vtable pointer of base BGSPickupPutdownSounds at 110
// inherit.py: was __vftable_BGSPreloadable_ -> the vtable pointer of base BGSPreloadable at F0
// inherit.py: was __vftable_TESAttackDamageForm_ -> the vtable pointer of base TESAttackDamageForm at C0
// inherit.py: was __vftable_TESDescription_ -> the vtable pointer of base TESDescription at 158
// inherit.py: was __vftable_TESEnchantableForm_ -> the vtable pointer of base TESEnchantableForm at 88
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 30
// inherit.py: was __vftable_TESIcon_ -> the vtable pointer of base TESIcon at 78
// inherit.py: was __vftable_TESModelTextureSwap_ -> the vtable pointer of base TESModelTextureSwap at 40
// inherit.py: was __vftable_TESValueForm_ -> the vtable pointer of base TESValueForm at A0
// inherit.py: was __vftable_TESWeightForm_ -> the vtable pointer of base TESWeightForm at B0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESBoundObject.h"
#include "types/TESFullName.h"
#include "types/TESModelTextureSwap.h"
#include "types/TESIcon.h"
#include "types/TESEnchantableForm.h"
#include "types/TESValueForm.h"
#include "types/TESWeightForm.h"
#include "types/TESAttackDamageForm.h"
#include "types/BGSDestructibleObjectForm.h"
#include "types/BGSEquipType.h"
#include "types/BGSPreloadable.h"
#include "types/BGSMessageIcon.h"
#include "types/BGSPickupPutdownSounds.h"
#include "types/BGSBlockBashData.h"
#include "types/BGSKeywordForm.h"
#include "types/TESDescription.h"

struct Actor;
struct BGSEquipSlot;
struct BGSImpactDataSet;
struct BGSKeyword;
struct BGSMaterialType;
struct BGSSoundDescriptorForm;
struct BGSVoiceType;
struct BaseFormComponent;
struct DestructibleObjectData;
struct EnchantmentItem;
struct NiAVObject;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESObjectSTAT;
struct TESWaterForm;
struct TESObjectWEAP;

struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct Opaque_14028d7f0_payload__p;  // classhdr: method type
struct QueuedFile;  // classhdr: method type
struct Opaque_14028c040_payload;  // classhdr: method type
struct TESAmmo;  // classhdr: method type
struct TESObjectWEAP_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESObjectWEAP* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESObjectWEAP* self);
    /* 002 */ void (*ClearDataComponent)(TESObjectWEAP* self);
    /* 003 */ void (*CopyComponent)(TESObjectWEAP* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESObjectWEAP* self);
    /* 005 */ void (*ClearData)(TESObjectWEAP* self);
    /* 006 */ bool (*Load)(TESObjectWEAP* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESObjectWEAP* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESObjectWEAP* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESObjectWEAP* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESObjectWEAP* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESObjectWEAP* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESObjectWEAP* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESObjectWEAP* self, void* buf);
    /* 00E */ void (*SaveGame)(TESObjectWEAP* self, void* buf);
    /* 00F */ void (*LoadGame)(TESObjectWEAP* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESObjectWEAP* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESObjectWEAP* self, void* buf);
    /* 012 */ void (*Revert)(TESObjectWEAP* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESObjectWEAP* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESObjectWEAP* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESObjectWEAP* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESObjectWEAP* self);
    /* 018 */ bool (*GetRandomAnim)(TESObjectWEAP* self);
    /* 019 */ bool (*GetPlayable)(TESObjectWEAP* self);
    /* 01A */ bool (*IsHeadingMarker)(TESObjectWEAP* self);
    /* 01B */ bool (*GetDangerous)(TESObjectWEAP* self);
    /* 01C */ bool (*QHasCurrents)(TESObjectWEAP* self);
    /* 01D */ bool (*GetObstacle)(TESObjectWEAP* self);
    /* 01E */ bool (*QIsLODLandObject)(TESObjectWEAP* self);
    /* 01F */ bool (*GetOnLocalMap)(TESObjectWEAP* self);
    /* 020 */ bool (*GetMustUpdate)(TESObjectWEAP* self);
    /* 021 */ void (*SetOnLocalMap)(TESObjectWEAP* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESObjectWEAP* self);
    /* 023 */ void (*SetDelete)(TESObjectWEAP* self, bool set);
    /* 024 */ void (*SetAltered)(TESObjectWEAP* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESObjectWEAP* self);
    /* 026 */ void (*LoadObjectBound)(TESObjectWEAP* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESObjectWEAP* self);
    /* 028 */ bool (*IsObject)(TESObjectWEAP* self);
    /* 029 */ bool (*IsMagicItem)(TESObjectWEAP* self);
    /* 02A */ bool (*IsWater)(TESObjectWEAP* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESObjectWEAP* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESObjectWEAP* self);
    /* 02D */ uint32_t (*GetRefCount)(TESObjectWEAP* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESObjectWEAP* self, void* tag);
    /* 02F */ void (*Copy)(TESObjectWEAP* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESObjectWEAP* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESObjectWEAP* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESObjectWEAP* self);
    /* 033 */ bool (*SetFormEditorID)(TESObjectWEAP* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESObjectWEAP* self);
    /* 035 */ bool (*IsParentFormTree)(TESObjectWEAP* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESObjectWEAP* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESObjectWEAP* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESObjectWEAP* self);
    /* 03A */ bool (*QAvailableInGame)(TESObjectWEAP* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESObjectWEAP* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESObjectWEAP* self);
    /* 03E */ bool (*IsAutoCalc)(TESObjectWEAP* self);
    /* 03F */ void (*SetAutoCalc)(TESObjectWEAP* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESObjectWEAP* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESObjectWEAP* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESObjectWEAP* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESObjectWEAP* self);
    /* 044 */ bool (*ReplaceModel)(TESObjectWEAP* self);
    /* 045 */ uint32_t (*IncRef)(TESObjectWEAP* self);
    /* 046 */ uint32_t (*DecRef)(TESObjectWEAP* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESObjectWEAP* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(TESObjectWEAP* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(TESObjectWEAP* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(TESObjectWEAP* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(TESObjectWEAP* self, const char* str);
    /* 04C */ bool (*GetActivateText)(TESObjectWEAP* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(TESObjectWEAP* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(TESObjectWEAP* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(TESObjectWEAP* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(TESObjectWEAP* self);
    /* 051 */ void (*OnCopyReference)(TESObjectWEAP* self);
    /* 052 */ void (*OnFinishScale)(TESObjectWEAP* self);
};
static_assert(sizeof(TESObjectWEAP_vtbl) == 0x298, "TESObjectWEAP vtable");

struct TESObjectWEAP : public TESBoundObject, public TESFullName, public TESModelTextureSwap, public TESIcon, public TESEnchantableForm, public TESValueForm, public TESWeightForm, public TESAttackDamageForm, public BGSDestructibleObjectForm, public BGSEquipType, public BGSPreloadable, public BGSMessageIcon, public BGSPickupPutdownSounds, public BGSBlockBashData, public BGSKeywordForm, public TESDescription {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESObjectWEAP();                    // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_1402895c0
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_140289750
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140289810
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* saveBuf__p /* src: GUESS (medium) */) override; // slot 00E  sub_14028d770
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* buf__p /* src: GUESS (medium) */) override; // slot 00F  sub_14028d7b0
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_14028b110
    virtual TESFile* GetDescriptionOwnerFile() override; // slot 014  retail: sub_14028e7b0
    virtual bool GetPlayable() override;                // slot 019  retail: sub_14028e810
    virtual bool Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount) override; // slot 037  retail: sub_14028c440
    virtual const char* GetObjectTypeName() override;   // slot 039  retail: sub_14028e7f0

    // flat union member was: const TESObjectWEAP_vtbl* vtbl;               // classhdr: vtable access

    using TESEnchantableForm::pad14;         // inherit.py: the flat header's `pad14` (other bases have the name too)
    using TESValueForm::pad0C;               // inherit.py: the flat header's `pad0C` (other bases have the name too)

    clib::TESObjectWEAP__Data weaponData;     // 168  Data
    clib::TESObjectWEAP__CriticalData criticalData; // 1A0  CriticalData
    void* scopeArt;                           // 1B8  ScopeArt*
    BGSSoundDescriptorForm* attackSound;      // 1C0
    BGSSoundDescriptorForm* attackSound2D;    // 1C8
    BGSSoundDescriptorForm* attackLoopSound;  // 1D0
    BGSSoundDescriptorForm* attackFailSound;  // 1D8
    BGSSoundDescriptorForm* idleSound;        // 1E0
    BGSSoundDescriptorForm* equipSound;       // 1E8
    BGSSoundDescriptorForm* unequipSound;     // 1F0
    BGSImpactDataSet* impactDataSet;          // 1F8
    TESObjectSTAT* firstPersonModelObject;    // 200
    TESObjectWEAP* templateWeapon;            // 208
    clib::BSFixedString embeddedNode;         // 210  BSFixedString
    uint32_t soundLevel;                      // 218  REX::TEnumSet<SOUND_LEVEL, std::uint32_t>
    uint32_t pad21C;                          // 21C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESObjectWEAP* Construct();              // sub_140288f40
    SKD_METHOD void CopyHelper(TESObjectWEAP* srcForm /* src: GUESS (medium) */); // sub_14028b6c0
    SKD_METHOD unsigned GetEquipType();                 // sub_14028c260
    SKD_METHOD long long GetFireNode(TESObjectREFR* table /* src: GUESS (medium) */); // sub_14028c2c0
    SKD_METHOD void QueueModelsImpl(Opaque_14028d7f0_payload__p* payload__p /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, QueuedFile* ctx /* src: GUESS (low) */);  // sub_14028d7f0
    SKD_METHOD TESObjectWEAP* DeletingDtor(unsigned int flags);       // sub_14028e500
    SKD_METHOD void SetLazyBlockFloat(float value /* src: GUESS (low) */); // sub_14028bb50
    SKD_METHOD void* GetOrCreateSubRecord(char flag /* src: GUESS (medium) */); // sub_14028bc20
    SKD_METHOD void SetLazyFloatBlockValue(float value /* src: GUESS (low) */); // sub_14028bcb0
    SKD_METHOD char* SetWeaponSubDataValue(float value /* src: GUESS (medium) */); // sub_14028bd80
    SKD_METHOD void* SetWeaponDataValue(float value /* src: GUESS (medium) */); // sub_14028be50
    SKD_METHOD long long SetNumProjectiles(unsigned int key /* src: GUESS (low) */);    // sub_14028bff0
    SKD_METHOD int GetOwnerScaledWeightInt();           // sub_14028c120
    SKD_METHOD void* GetEmbeddedNodeIfValid();          // sub_14028c280
    SKD_METHOD float GetTemperedFormSkillAdvanceAmount_21960(float valueHi /* src: GUESS (low) */, float valueLo /* src: GUESS (low) */); // sub_140421960
    SKD_METHOD void GetLinkedRefPosition(void* outTriple__p, TESObjectREFR* refObj /* src: GUESS (medium) */); // sub_14028c330
    SKD_METHOD bool IsStateEight();                     // sub_140241120
    SKD_METHOD void Destruct();                         // sub_140289310
    SKD_METHOD void CopyFromTemplate();                 // sub_14028b920
    SKD_METHOD void* GetOrCreateScopeArt(Opaque_14028c040_payload* payload /* src: GUESS (low) */); // sub_14028c040
    SKD_METHOD void Fire(TESObjectREFR* ref /* src: GUESS (high) */, TESAmmo* ammo /* src: GUESS (high) */, TESForm* launchArg80 /* src: GUESS (low) */, void* launchArg88 /* src: GUESS (low) */); // sub_14028c450
    SKD_METHOD void* SetReach(float v /* src: GUESS (medium) */); // sub_14028bf20
    SKD_METHOD float GetSneakAttackMultiplier();        // sub_14028c410
    __declspec(noinline) void** Construct_14028d970();            // sub_14028d970
    SKD_METHOD uint32_t GetFlaggedClampedIndex();       // sub_14028baf0
    SKD_METHOD float GetCombatWeaponType();             // sub_14028c140
    SKD_METHOD void* GetStaggerArmorRating(float value /* src: GUESS (medium) */); // sub_14028c1c0
    SKD_METHOD void SwapRecordData_14028e5f0();         // sub_14028e5f0
    SKD_METHOD uint8_t fk03_GetSubobjectByteOrDefault(); // sub_14028e7d0
};

static_assert(sizeof(TESObjectWEAP) == 0x220, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, sourceFiles) == 0x08, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, formFlags) == 0x10, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, formID) == 0x14, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, inGameFormFlags) == 0x18, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, formType) == 0x1A, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, pad1B) == 0x1B, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, pad1C) == 0x1C, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, boundData) == 0x20, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, pad2C) == 0x2C, "TESObjectWEAP layout");
// inherit.py: base TESFullName at 0x30 (was offsetof(TESObjectWEAP, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectWEAP, fullName) == 0x38, "TESObjectWEAP layout");
// inherit.py: base TESModelTextureSwap at 0x40 (was offsetof(TESObjectWEAP, __vftable_TESModelTextureSwap_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectWEAP, model) == 0x48, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, textures) == 0x50, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, addons) == 0x58, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, numTextures) == 0x60, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, numAddons) == 0x62, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, pad24) == 0x64, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, alternateTextures) == 0x68, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, numAlternateTextures) == 0x70, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, pad34) == 0x74, "TESObjectWEAP layout");
// inherit.py: base TESIcon at 0x78 (was offsetof(TESObjectWEAP, __vftable_TESIcon_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectWEAP, textureName) == 0x80, "TESObjectWEAP layout");
// inherit.py: base TESEnchantableForm at 0x88 (was offsetof(TESObjectWEAP, __vftable_TESEnchantableForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectWEAP, formEnchanting) == 0x90, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, castingType) == 0x98, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, amountofEnchantment) == 0x9A, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, pad14) == 0x9C, "TESObjectWEAP layout");
// inherit.py: base TESValueForm at 0xA0 (was offsetof(TESObjectWEAP, __vftable_TESValueForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectWEAP, value) == 0xA8, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, pad0C) == 0xAC, "TESObjectWEAP layout");
// inherit.py: base TESWeightForm at 0xB0 (was offsetof(TESObjectWEAP, __vftable_TESWeightForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectWEAP, weight) == 0xB8, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, TESWeightForm::pad0C) == 0xBC, "TESObjectWEAP layout");
// inherit.py: base TESAttackDamageForm at 0xC0 (was offsetof(TESObjectWEAP, __vftable_TESAttackDamageForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectWEAP, attackDamage) == 0xC8, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, pad0A) == 0xCA, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, TESAttackDamageForm::pad0C) == 0xCC, "TESObjectWEAP layout");
// inherit.py: base BGSDestructibleObjectForm at 0xD0 (was offsetof(TESObjectWEAP, __vftable_BGSDestructibleObjectForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectWEAP, data) == 0xD8, "TESObjectWEAP layout");
// inherit.py: base BGSEquipType at 0xE0 (was offsetof(TESObjectWEAP, __vftable_BGSEquipType_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectWEAP, equipSlot) == 0xE8, "TESObjectWEAP layout");
// inherit.py: base BGSPreloadable at 0xF0 (was offsetof(TESObjectWEAP, __vftable_BGSPreloadable_); `inherit.py verify` checks it)
// inherit.py: base BGSMessageIcon at 0xF8 (was offsetof(TESObjectWEAP, __vftable_BGSMessageIcon_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectWEAP, icon) == 0x100, "TESObjectWEAP layout");
// inherit.py: base BGSPickupPutdownSounds at 0x110 (was offsetof(TESObjectWEAP, __vftable_BGSPickupPutdownSounds_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectWEAP, pickupSound) == 0x118, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, putdownSound) == 0x120, "TESObjectWEAP layout");
// inherit.py: base BGSBlockBashData at 0x128 (was offsetof(TESObjectWEAP, __vftable_BGSBlockBashData_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectWEAP, blockBashImpactDataSet) == 0x130, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, altBlockMaterialType) == 0x138, "TESObjectWEAP layout");
// inherit.py: base BGSKeywordForm at 0x140 (was offsetof(TESObjectWEAP, __vftable_BGSKeywordForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectWEAP, keywords) == 0x148, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, numKeywords) == 0x150, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, BGSKeywordForm::pad14) == 0x154, "TESObjectWEAP layout");
// inherit.py: base TESDescription at 0x158 (was offsetof(TESObjectWEAP, __vftable_TESDescription_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectWEAP, fileOffset) == 0x160, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, descriptionText) == 0x164, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, weaponData) == 0x168, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, criticalData) == 0x1A0, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, scopeArt) == 0x1B8, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, attackSound) == 0x1C0, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, attackSound2D) == 0x1C8, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, attackLoopSound) == 0x1D0, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, attackFailSound) == 0x1D8, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, idleSound) == 0x1E0, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, equipSound) == 0x1E8, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, unequipSound) == 0x1F0, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, impactDataSet) == 0x1F8, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, firstPersonModelObject) == 0x200, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, templateWeapon) == 0x208, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, embeddedNode) == 0x210, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, soundLevel) == 0x218, "TESObjectWEAP layout");
static_assert(offsetof(TESObjectWEAP, pad21C) == 0x21C, "TESObjectWEAP layout");
