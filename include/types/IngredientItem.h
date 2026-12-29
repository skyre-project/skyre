// IngredientItem -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: MagicItem at 00, TESModelTextureSwap at 90, TESIcon at C8, TESWeightForm at D8, BGSEquipType at E8, BGSDestructibleObjectForm at F8, BGSPickupPutdownSounds at 108, TESValueForm at 120 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicItem=0, TESModelTextureSwap=90, TESIcon=C8, TESWeightForm=D8, BGSEquipType=E8, BGSDestructibleObjectForm=F8, BGSPickupPutdownSounds=108, TESValueForm=120
// inherit.py: was pad0C_12C -> TESValueForm::pad0C
// inherit.py: was __vftable_BGSDestructibleObjectForm_ -> the vtable pointer of base BGSDestructibleObjectForm at F8
// inherit.py: was __vftable_BGSEquipType_ -> the vtable pointer of base BGSEquipType at E8
// inherit.py: was __vftable_BGSKeywordForm_ -> the vtable pointer of base BGSKeywordForm at 40
// inherit.py: was __vftable_BGSPickupPutdownSounds_ -> the vtable pointer of base BGSPickupPutdownSounds at 108
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 30
// inherit.py: was __vftable_TESIcon_ -> the vtable pointer of base TESIcon at C8
// inherit.py: was __vftable_TESModelTextureSwap_ -> the vtable pointer of base TESModelTextureSwap at 90
// inherit.py: was __vftable_TESValueForm_ -> the vtable pointer of base TESValueForm at 120
// inherit.py: was __vftable_TESWeightForm_ -> the vtable pointer of base TESWeightForm at D8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicItem.h"
#include "types/TESModelTextureSwap.h"
#include "types/TESIcon.h"
#include "types/TESWeightForm.h"
#include "types/BGSEquipType.h"
#include "types/BGSDestructibleObjectForm.h"
#include "types/BGSPickupPutdownSounds.h"
#include "types/TESValueForm.h"

struct Actor;
struct BGSEquipSlot;
struct BGSKeyword;
struct BGSSoundDescriptorForm;
struct BGSVoiceType;
struct BaseFormComponent;
struct DestructibleObjectData;
struct Effect;
struct EffectSetting;
struct MagicItem;
struct NiAVObject;
struct QueuedFile;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESWaterForm;
struct IngredientItem;

struct IngredientItem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IngredientItem* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(IngredientItem* self);
    /* 002 */ void (*ClearDataComponent)(IngredientItem* self);
    /* 003 */ void (*CopyComponent)(IngredientItem* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(IngredientItem* self);
    /* 005 */ void (*ClearData)(IngredientItem* self);
    /* 006 */ bool (*Load)(IngredientItem* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(IngredientItem* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(IngredientItem* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(IngredientItem* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(IngredientItem* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(IngredientItem* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(IngredientItem* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(IngredientItem* self, void* buf);
    /* 00E */ void (*SaveGame)(IngredientItem* self, void* buf);
    /* 00F */ void (*LoadGame)(IngredientItem* self, void* buf);
    /* 010 */ void (*InitLoadGame)(IngredientItem* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(IngredientItem* self, void* buf);
    /* 012 */ void (*Revert)(IngredientItem* self, void* buf);
    /* 013 */ void (*InitItemImpl)(IngredientItem* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(IngredientItem* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(IngredientItem* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(IngredientItem* self);
    /* 018 */ bool (*GetRandomAnim)(IngredientItem* self);
    /* 019 */ bool (*GetPlayable)(IngredientItem* self);
    /* 01A */ bool (*IsHeadingMarker)(IngredientItem* self);
    /* 01B */ bool (*GetDangerous)(IngredientItem* self);
    /* 01C */ bool (*QHasCurrents)(IngredientItem* self);
    /* 01D */ bool (*GetObstacle)(IngredientItem* self);
    /* 01E */ bool (*QIsLODLandObject)(IngredientItem* self);
    /* 01F */ bool (*GetOnLocalMap)(IngredientItem* self);
    /* 020 */ bool (*GetMustUpdate)(IngredientItem* self);
    /* 021 */ void (*SetOnLocalMap)(IngredientItem* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(IngredientItem* self);
    /* 023 */ void (*SetDelete)(IngredientItem* self, bool set);
    /* 024 */ void (*SetAltered)(IngredientItem* self, bool set);
    /* 025 */ void (*SaveObjectBound)(IngredientItem* self);
    /* 026 */ void (*LoadObjectBound)(IngredientItem* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(IngredientItem* self);
    /* 028 */ bool (*IsObject)(IngredientItem* self);
    /* 029 */ bool (*IsMagicItem)(IngredientItem* self);
    /* 02A */ bool (*IsWater)(IngredientItem* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(IngredientItem* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(IngredientItem* self);
    /* 02D */ uint32_t (*GetRefCount)(IngredientItem* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(IngredientItem* self, void* tag);
    /* 02F */ void (*Copy)(IngredientItem* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(IngredientItem* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(IngredientItem* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(IngredientItem* self);
    /* 033 */ bool (*SetFormEditorID)(IngredientItem* self, const char* str);
    /* 034 */ bool (*IsParentForm)(IngredientItem* self);
    /* 035 */ bool (*IsParentFormTree)(IngredientItem* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(IngredientItem* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(IngredientItem* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(IngredientItem* self);
    /* 03A */ bool (*QAvailableInGame)(IngredientItem* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(IngredientItem* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(IngredientItem* self);
    /* 03E */ bool (*IsAutoCalc)(IngredientItem* self);
    /* 03F */ void (*SetAutoCalc)(IngredientItem* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(IngredientItem* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(IngredientItem* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(IngredientItem* self);
    /* 043 */ bool (*IsOcclusionMarker)(IngredientItem* self);
    /* 044 */ bool (*ReplaceModel)(IngredientItem* self);
    /* 045 */ uint32_t (*IncRef)(IngredientItem* self);
    /* 046 */ uint32_t (*DecRef)(IngredientItem* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(IngredientItem* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(IngredientItem* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(IngredientItem* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(IngredientItem* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(IngredientItem* self, const char* str);
    /* 04C */ bool (*GetActivateText)(IngredientItem* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(IngredientItem* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(IngredientItem* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(IngredientItem* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(IngredientItem* self);
    /* 051 */ void (*OnCopyReference)(IngredientItem* self);
    /* 052 */ void (*OnFinishScale)(IngredientItem* self);
    /* 053 */ void* GetSpellType;
    /* 054 */ void* SetCastingType;
    /* 055 */ void* GetCastingType;
    /* 056 */ void* SetDelivery;
    /* 057 */ void* GetDelivery;
    /* 058 */ void* IsValidDelivery;
    /* 059 */ float (*GetFixedCastDuration)(IngredientItem* self);
    /* 05A */ float (*GetRange)(IngredientItem* self);
    /* 05B */ bool (*IgnoresResistance)(IngredientItem* self);
    /* 05C */ bool (*IgnoreLOS)(IngredientItem* self);
    /* 05D */ bool (*IsFood)(IngredientItem* self);
    /* 05E */ bool (*GetNoAbsorb)(IngredientItem* self);
    /* 05F */ bool (*GetNoDualCastModifications)(IngredientItem* self);
    /* 060 */ bool (*GetSkillUsageData)(IngredientItem* self, void* data);
    /* 061 */ bool (*IsPoison)(IngredientItem* self);
    /* 062 */ bool (*IsMedicine)(IngredientItem* self);
    /* 063 */ void (*AdjustCost)(IngredientItem* self, void* cost, Actor* actor);
    /* 064 */ float (*GetChargeTime)(IngredientItem* self);
    /* 065 */ uint32_t (*GetMaxEffectCount)(IngredientItem* self);
    /* 066 */ int (*GetAssociatedSkill)(IngredientItem* self);
    /* 067 */ bool (*IsTwoHanded)(IngredientItem* self);
    /* 068 */ uint32_t (*GetChunkID)(IngredientItem* self);
    /* 069 */ void (*CopyMagicItemData)(IngredientItem* self, MagicItem* src);
    /* 06A */ void (*LoadMagicItemChunk)(IngredientItem* self, TESFile* mod, uint32_t chunkID);
    /* 06B */ void (*LoadChunkDataPostProcess)(IngredientItem* self, TESFile* mod);
    /* 06C */ void* (*GetData1)(IngredientItem* self);
    /* 06D */ void* (*GetData2)(IngredientItem* self);
    /* 06E */ uint32_t (*GetDataSize)(IngredientItem* self);
    /* 06F */ void (*InitFromChunk)(IngredientItem* self, TESFile* mod);
    /* 070 */ void (*InitChunk)(IngredientItem* self);
};
static_assert(sizeof(IngredientItem_vtbl) == 0x388, "IngredientItem vtable");

struct IngredientItem : public MagicItem, public TESModelTextureSwap, public TESIcon, public TESWeightForm, public BGSEquipType, public BGSDestructibleObjectForm, public BGSPickupPutdownSounds, public TESValueForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IngredientItem();                   // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void InitializeData() override;             // slot 004  retail: sub_14014edb0
    virtual void ClearData() override;                  // slot 005  retail: sub_14014edd0
    virtual bool Load(TESFile* mod) override;           // slot 006  (also a name in another base)
    virtual void SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (medium) */) override; // slot 00E  retail: sub_14014f3b0
    virtual void LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (high) */) override; // slot 00F  retail: sub_14014f400
    virtual void Revert(BGSLoadFormBuffer* buf) override; // slot 012  retail: sub_14014f450
    virtual void InitItemImpl() override;               // slot 013  retail: sub_14014ee00
    virtual int GetSpellType() override;                // slot 053  retail: sub_14014fd50
    virtual uint32_t GetCastingType() override;         // slot 055  retail: sub_14014fce0
    virtual uint32_t GetDelivery() override;            // slot 057  retail: sub_14014fd30
    virtual bool IsFood() override;                     // slot 05D  retail: sub_14014fd60
    virtual bool GetSkillUsageData(void* data) override; // slot 060  retail: sub_14014f490
    virtual uint32_t GetMaxEffectCount() override;      // slot 065  retail: sub_14014fd40
    virtual unsigned GetAssociatedSkill() override;     // slot 066  retail: sub_14014fcd0
    virtual uint32_t GetChunkID() override;             // slot 068  retail: sub_14014fcf0
    virtual void CopyMagicItemData(MagicItem* src) override; // slot 069  retail: sub_14014f870
    virtual void LoadMagicItemChunk(TESFile* mod, uint32_t chunkID) override; // slot 06A  retail: sub_14014f5a0
    virtual void* GetData1() override;                  // slot 06C  retail: sub_14014fd10
    virtual void* GetData2() override;                  // slot 06D  retail: sub_14014fd00
    virtual uint32_t GetDataSize() override;            // slot 06E  retail: sub_14014fd20
    virtual void InitFromChunk(TESFile* mod) override;  // slot 06F  retail: sub_14014f530
    virtual SKD_METHOD void InitChunk() override;       // slot 070  sub_14014f8a0

    // flat union member was: const IngredientItem_vtbl* vtbl;              // classhdr: vtable access

    using TESWeightForm::pad0C;              // inherit.py: the flat header's `pad0C` (other bases have the name too)

    clib::IngredientItem__Data data_130;      // 130  Data
    uint32_t gamedata;                        // 138  GameData
    uint32_t pad13C;                          // 13C  std::uint32_t

    // ---- class methods ----
    static SKD_METHOD float GetSkillUseModifier();      // sub_14014f510
    SKD_METHOD uint64_t SetIngredientEffectLearned(int effectIndex /* src: GUESS (medium) */); // sub_14014ef00
};

static_assert(sizeof(IngredientItem) == 0x140, "IngredientItem layout");
static_assert(offsetof(IngredientItem, sourceFiles) == 0x08, "IngredientItem layout");
static_assert(offsetof(IngredientItem, formFlags) == 0x10, "IngredientItem layout");
static_assert(offsetof(IngredientItem, formID) == 0x14, "IngredientItem layout");
static_assert(offsetof(IngredientItem, inGameFormFlags) == 0x18, "IngredientItem layout");
static_assert(offsetof(IngredientItem, formType) == 0x1A, "IngredientItem layout");
static_assert(offsetof(IngredientItem, pad1B) == 0x1B, "IngredientItem layout");
static_assert(offsetof(IngredientItem, pad1C) == 0x1C, "IngredientItem layout");
static_assert(offsetof(IngredientItem, boundData) == 0x20, "IngredientItem layout");
static_assert(offsetof(IngredientItem, pad2C) == 0x2C, "IngredientItem layout");
// inherit.py: base TESFullName at 0x30 (was offsetof(IngredientItem, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(IngredientItem, fullName) == 0x38, "IngredientItem layout");
// inherit.py: base BGSKeywordForm at 0x40 (was offsetof(IngredientItem, __vftable_BGSKeywordForm_); `inherit.py verify` checks it)
static_assert(offsetof(IngredientItem, keywords) == 0x48, "IngredientItem layout");
static_assert(offsetof(IngredientItem, numKeywords) == 0x50, "IngredientItem layout");
static_assert(offsetof(IngredientItem, pad14) == 0x54, "IngredientItem layout");
static_assert(offsetof(IngredientItem, effects) == 0x58, "IngredientItem layout");
static_assert(offsetof(IngredientItem, hostileCount) == 0x70, "IngredientItem layout");
static_assert(offsetof(IngredientItem, pad74) == 0x74, "IngredientItem layout");
static_assert(offsetof(IngredientItem, avEffectSetting) == 0x78, "IngredientItem layout");
static_assert(offsetof(IngredientItem, preloadCount) == 0x80, "IngredientItem layout");
static_assert(offsetof(IngredientItem, pad84) == 0x84, "IngredientItem layout");
static_assert(offsetof(IngredientItem, preloadedItem) == 0x88, "IngredientItem layout");
// inherit.py: base TESModelTextureSwap at 0x90 (was offsetof(IngredientItem, __vftable_TESModelTextureSwap_); `inherit.py verify` checks it)
static_assert(offsetof(IngredientItem, model) == 0x98, "IngredientItem layout");
static_assert(offsetof(IngredientItem, textures) == 0xA0, "IngredientItem layout");
static_assert(offsetof(IngredientItem, addons) == 0xA8, "IngredientItem layout");
static_assert(offsetof(IngredientItem, numTextures) == 0xB0, "IngredientItem layout");
static_assert(offsetof(IngredientItem, numAddons) == 0xB2, "IngredientItem layout");
static_assert(offsetof(IngredientItem, pad24) == 0xB4, "IngredientItem layout");
static_assert(offsetof(IngredientItem, alternateTextures) == 0xB8, "IngredientItem layout");
static_assert(offsetof(IngredientItem, numAlternateTextures) == 0xC0, "IngredientItem layout");
static_assert(offsetof(IngredientItem, pad34) == 0xC4, "IngredientItem layout");
// inherit.py: base TESIcon at 0xC8 (was offsetof(IngredientItem, __vftable_TESIcon_); `inherit.py verify` checks it)
static_assert(offsetof(IngredientItem, textureName) == 0xD0, "IngredientItem layout");
// inherit.py: base TESWeightForm at 0xD8 (was offsetof(IngredientItem, __vftable_TESWeightForm_); `inherit.py verify` checks it)
static_assert(offsetof(IngredientItem, weight) == 0xE0, "IngredientItem layout");
static_assert(offsetof(IngredientItem, pad0C) == 0xE4, "IngredientItem layout");
// inherit.py: base BGSEquipType at 0xE8 (was offsetof(IngredientItem, __vftable_BGSEquipType_); `inherit.py verify` checks it)
static_assert(offsetof(IngredientItem, equipSlot) == 0xF0, "IngredientItem layout");
// inherit.py: base BGSDestructibleObjectForm at 0xF8 (was offsetof(IngredientItem, __vftable_BGSDestructibleObjectForm_); `inherit.py verify` checks it)
static_assert(offsetof(IngredientItem, data) == 0x100, "IngredientItem layout");
// inherit.py: base BGSPickupPutdownSounds at 0x108 (was offsetof(IngredientItem, __vftable_BGSPickupPutdownSounds_); `inherit.py verify` checks it)
static_assert(offsetof(IngredientItem, pickupSound) == 0x110, "IngredientItem layout");
static_assert(offsetof(IngredientItem, putdownSound) == 0x118, "IngredientItem layout");
// inherit.py: base TESValueForm at 0x120 (was offsetof(IngredientItem, __vftable_TESValueForm_); `inherit.py verify` checks it)
static_assert(offsetof(IngredientItem, value) == 0x128, "IngredientItem layout");
static_assert(offsetof(IngredientItem, TESValueForm::pad0C) == 0x12C, "IngredientItem layout");
static_assert(offsetof(IngredientItem, data_130) == 0x130, "IngredientItem layout");
static_assert(offsetof(IngredientItem, gamedata) == 0x138, "IngredientItem layout");
static_assert(offsetof(IngredientItem, pad13C) == 0x13C, "IngredientItem layout");
