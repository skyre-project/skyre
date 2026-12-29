// ScrollItem -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/ScrollItem.cpp;
// keep it in step with the class file.
// REAL BASES: SpellItem at 00, TESModelTextureSwap at E8, BGSDestructibleObjectForm at 120, BGSPickupPutdownSounds at 130, TESWeightForm at 148, TESValueForm at 158 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at SpellItem=0, TESModelTextureSwap=E8, BGSDestructibleObjectForm=120, BGSPickupPutdownSounds=130, TESWeightForm=148, TESValueForm=158
// inherit.py: was data_128 -> BGSDestructibleObjectForm::data
// inherit.py: was pad0C_164 -> TESValueForm::pad0C
// inherit.py: was __vftable_BGSDestructibleObjectForm_ -> the vtable pointer of base BGSDestructibleObjectForm at 120
// inherit.py: was __vftable_BGSEquipType_ -> the vtable pointer of base BGSEquipType at 90
// inherit.py: was __vftable_BGSKeywordForm_ -> the vtable pointer of base BGSKeywordForm at 40
// inherit.py: was __vftable_BGSMenuDisplayObject_ -> the vtable pointer of base BGSMenuDisplayObject at A0
// inherit.py: was __vftable_BGSPickupPutdownSounds_ -> the vtable pointer of base BGSPickupPutdownSounds at 130
// inherit.py: was __vftable_TESDescription_ -> the vtable pointer of base TESDescription at B0
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 30
// inherit.py: was __vftable_TESModelTextureSwap_ -> the vtable pointer of base TESModelTextureSwap at E8
// inherit.py: was __vftable_TESValueForm_ -> the vtable pointer of base TESValueForm at 158
// inherit.py: was __vftable_TESWeightForm_ -> the vtable pointer of base TESWeightForm at 148
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/SpellItem.h"
#include "types/TESModelTextureSwap.h"
#include "types/BGSDestructibleObjectForm.h"
#include "types/BGSPickupPutdownSounds.h"
#include "types/TESWeightForm.h"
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
struct ScrollItem;

struct ScrollItem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ScrollItem* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(ScrollItem* self);
    /* 002 */ void (*ClearDataComponent)(ScrollItem* self);
    /* 003 */ void (*CopyComponent)(ScrollItem* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(ScrollItem* self);
    /* 005 */ void (*ClearData)(ScrollItem* self);
    /* 006 */ bool (*Load)(ScrollItem* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(ScrollItem* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(ScrollItem* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(ScrollItem* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(ScrollItem* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(ScrollItem* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(ScrollItem* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(ScrollItem* self, void* buf);
    /* 00E */ void (*SaveGame)(ScrollItem* self, void* buf);
    /* 00F */ void (*LoadGame)(ScrollItem* self, void* buf);
    /* 010 */ void (*InitLoadGame)(ScrollItem* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(ScrollItem* self, void* buf);
    /* 012 */ void (*Revert)(ScrollItem* self, void* buf);
    /* 013 */ void (*InitItemImpl)(ScrollItem* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(ScrollItem* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(ScrollItem* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(ScrollItem* self);
    /* 018 */ bool (*GetRandomAnim)(ScrollItem* self);
    /* 019 */ bool (*GetPlayable)(ScrollItem* self);
    /* 01A */ bool (*IsHeadingMarker)(ScrollItem* self);
    /* 01B */ bool (*GetDangerous)(ScrollItem* self);
    /* 01C */ bool (*QHasCurrents)(ScrollItem* self);
    /* 01D */ bool (*GetObstacle)(ScrollItem* self);
    /* 01E */ bool (*QIsLODLandObject)(ScrollItem* self);
    /* 01F */ bool (*GetOnLocalMap)(ScrollItem* self);
    /* 020 */ bool (*GetMustUpdate)(ScrollItem* self);
    /* 021 */ void (*SetOnLocalMap)(ScrollItem* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(ScrollItem* self);
    /* 023 */ void (*SetDelete)(ScrollItem* self, bool set);
    /* 024 */ void (*SetAltered)(ScrollItem* self, bool set);
    /* 025 */ void (*SaveObjectBound)(ScrollItem* self);
    /* 026 */ void (*LoadObjectBound)(ScrollItem* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(ScrollItem* self);
    /* 028 */ bool (*IsObject)(ScrollItem* self);
    /* 029 */ bool (*IsMagicItem)(ScrollItem* self);
    /* 02A */ bool (*IsWater)(ScrollItem* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(ScrollItem* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(ScrollItem* self);
    /* 02D */ uint32_t (*GetRefCount)(ScrollItem* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(ScrollItem* self, void* tag);
    /* 02F */ void (*Copy)(ScrollItem* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(ScrollItem* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(ScrollItem* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(ScrollItem* self);
    /* 033 */ bool (*SetFormEditorID)(ScrollItem* self, const char* str);
    /* 034 */ bool (*IsParentForm)(ScrollItem* self);
    /* 035 */ bool (*IsParentFormTree)(ScrollItem* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(ScrollItem* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(ScrollItem* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(ScrollItem* self);
    /* 03A */ bool (*QAvailableInGame)(ScrollItem* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(ScrollItem* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(ScrollItem* self);
    /* 03E */ bool (*IsAutoCalc)(ScrollItem* self);
    /* 03F */ void (*SetAutoCalc)(ScrollItem* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(ScrollItem* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(ScrollItem* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(ScrollItem* self);
    /* 043 */ bool (*IsOcclusionMarker)(ScrollItem* self);
    /* 044 */ bool (*ReplaceModel)(ScrollItem* self);
    /* 045 */ uint32_t (*IncRef)(ScrollItem* self);
    /* 046 */ uint32_t (*DecRef)(ScrollItem* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(ScrollItem* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(ScrollItem* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(ScrollItem* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(ScrollItem* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(ScrollItem* self, const char* str);
    /* 04C */ bool (*GetActivateText)(ScrollItem* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(ScrollItem* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(ScrollItem* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(ScrollItem* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(ScrollItem* self);
    /* 051 */ void (*OnCopyReference)(ScrollItem* self);
    /* 052 */ void (*OnFinishScale)(ScrollItem* self);
    /* 053 */ void* GetSpellType;
    /* 054 */ void* SetCastingType;
    /* 055 */ void* GetCastingType;
    /* 056 */ void* SetDelivery;
    /* 057 */ void* GetDelivery;
    /* 058 */ void* IsValidDelivery;
    /* 059 */ float (*GetFixedCastDuration)(ScrollItem* self);
    /* 05A */ float (*GetRange)(ScrollItem* self);
    /* 05B */ bool (*IgnoresResistance)(ScrollItem* self);
    /* 05C */ bool (*IgnoreLOS)(ScrollItem* self);
    /* 05D */ bool (*IsFood)(ScrollItem* self);
    /* 05E */ bool (*GetNoAbsorb)(ScrollItem* self);
    /* 05F */ bool (*GetNoDualCastModifications)(ScrollItem* self);
    /* 060 */ bool (*GetSkillUsageData)(ScrollItem* self, void* data);
    /* 061 */ bool (*IsPoison)(ScrollItem* self);
    /* 062 */ bool (*IsMedicine)(ScrollItem* self);
    /* 063 */ void (*AdjustCost)(ScrollItem* self, void* cost, Actor* actor);
    /* 064 */ float (*GetChargeTime)(ScrollItem* self);
    /* 065 */ uint32_t (*GetMaxEffectCount)(ScrollItem* self);
    /* 066 */ int (*GetAssociatedSkill)(ScrollItem* self);
    /* 067 */ bool (*IsTwoHanded)(ScrollItem* self);
    /* 068 */ uint32_t (*GetChunkID)(ScrollItem* self);
    /* 069 */ void (*CopyMagicItemData)(ScrollItem* self, MagicItem* src);
    /* 06A */ void (*LoadMagicItemChunk)(ScrollItem* self, TESFile* mod, uint32_t chunkID);
    /* 06B */ void (*LoadChunkDataPostProcess)(ScrollItem* self, TESFile* mod);
    /* 06C */ void* (*GetData1)(ScrollItem* self);
    /* 06D */ void* (*GetData2)(ScrollItem* self);
    /* 06E */ uint32_t (*GetDataSize)(ScrollItem* self);
    /* 06F */ void (*InitFromChunk)(ScrollItem* self, TESFile* mod);
    /* 070 */ void (*InitChunk)(ScrollItem* self);
};
static_assert(sizeof(ScrollItem_vtbl) == 0x388, "ScrollItem vtable");

struct ScrollItem : public SpellItem, public TESModelTextureSwap, public BGSDestructibleObjectForm, public BGSPickupPutdownSounds, public TESWeightForm, public TESValueForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ScrollItem();                       // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual bool Load(TESFile* mod) override;           // slot 006  (also a name in another base)
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140154940
    virtual int GetSpellType() override;                // slot 053  retail: sub_1401549a0
    virtual uint32_t GetCastingType() override;         // slot 055  retail: sub_1401549b0
    virtual bool GetSkillUsageData(void* arData /* name src: FO4_PDB */) override; // slot 060  retail: sub_140154930
    virtual unsigned GetAssociatedSkill() override;     // slot 066  retail: sub_1401549c0
    virtual SKD_METHOD void LoadMagicItemChunk(TESFile* mod, unsigned int tag__p) override; // slot 06A  sub_1401549d0

    // flat union member was: const ScrollItem_vtbl* vtbl;                  // classhdr: vtable access

    using SpellItem::data;                   // inherit.py: the flat header's `data` (other bases have the name too)
    using TESWeightForm::pad0C;              // inherit.py: the flat header's `pad0C` (other bases have the name too)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ScrollItem* Construct();                 // sub_140154800
    SKD_METHOD __int64 InitItemImpl_140154940();        // sub_140154940
    SKD_METHOD ScrollItem* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140154c60
};

static_assert(sizeof(ScrollItem) == 0x168, "ScrollItem layout");
static_assert(offsetof(ScrollItem, sourceFiles) == 0x08, "ScrollItem layout");
static_assert(offsetof(ScrollItem, formFlags) == 0x10, "ScrollItem layout");
static_assert(offsetof(ScrollItem, formID) == 0x14, "ScrollItem layout");
static_assert(offsetof(ScrollItem, inGameFormFlags) == 0x18, "ScrollItem layout");
static_assert(offsetof(ScrollItem, formType) == 0x1A, "ScrollItem layout");
static_assert(offsetof(ScrollItem, pad1B) == 0x1B, "ScrollItem layout");
static_assert(offsetof(ScrollItem, pad1C) == 0x1C, "ScrollItem layout");
static_assert(offsetof(ScrollItem, boundData) == 0x20, "ScrollItem layout");
static_assert(offsetof(ScrollItem, pad2C) == 0x2C, "ScrollItem layout");
// inherit.py: base TESFullName at 0x30 (was offsetof(ScrollItem, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(ScrollItem, fullName) == 0x38, "ScrollItem layout");
// inherit.py: base BGSKeywordForm at 0x40 (was offsetof(ScrollItem, __vftable_BGSKeywordForm_); `inherit.py verify` checks it)
static_assert(offsetof(ScrollItem, keywords) == 0x48, "ScrollItem layout");
static_assert(offsetof(ScrollItem, numKeywords) == 0x50, "ScrollItem layout");
static_assert(offsetof(ScrollItem, pad14) == 0x54, "ScrollItem layout");
static_assert(offsetof(ScrollItem, effects) == 0x58, "ScrollItem layout");
static_assert(offsetof(ScrollItem, hostileCount) == 0x70, "ScrollItem layout");
static_assert(offsetof(ScrollItem, pad74) == 0x74, "ScrollItem layout");
static_assert(offsetof(ScrollItem, avEffectSetting) == 0x78, "ScrollItem layout");
static_assert(offsetof(ScrollItem, preloadCount) == 0x80, "ScrollItem layout");
static_assert(offsetof(ScrollItem, pad84) == 0x84, "ScrollItem layout");
static_assert(offsetof(ScrollItem, preloadedItem) == 0x88, "ScrollItem layout");
// inherit.py: base BGSEquipType at 0x90 (was offsetof(ScrollItem, __vftable_BGSEquipType_); `inherit.py verify` checks it)
static_assert(offsetof(ScrollItem, equipSlot) == 0x98, "ScrollItem layout");
// inherit.py: base BGSMenuDisplayObject at 0xA0 (was offsetof(ScrollItem, __vftable_BGSMenuDisplayObject_); `inherit.py verify` checks it)
static_assert(offsetof(ScrollItem, menuDispObject) == 0xA8, "ScrollItem layout");
// inherit.py: base TESDescription at 0xB0 (was offsetof(ScrollItem, __vftable_TESDescription_); `inherit.py verify` checks it)
static_assert(offsetof(ScrollItem, fileOffset) == 0xB8, "ScrollItem layout");
static_assert(offsetof(ScrollItem, descriptionText) == 0xBC, "ScrollItem layout");
static_assert(offsetof(ScrollItem, data) == 0xC0, "ScrollItem layout");
// inherit.py: base TESModelTextureSwap at 0xE8 (was offsetof(ScrollItem, __vftable_TESModelTextureSwap_); `inherit.py verify` checks it)
static_assert(offsetof(ScrollItem, model) == 0xF0, "ScrollItem layout");
static_assert(offsetof(ScrollItem, textures) == 0xF8, "ScrollItem layout");
static_assert(offsetof(ScrollItem, addons) == 0x100, "ScrollItem layout");
static_assert(offsetof(ScrollItem, numTextures) == 0x108, "ScrollItem layout");
static_assert(offsetof(ScrollItem, numAddons) == 0x10A, "ScrollItem layout");
static_assert(offsetof(ScrollItem, pad24) == 0x10C, "ScrollItem layout");
static_assert(offsetof(ScrollItem, alternateTextures) == 0x110, "ScrollItem layout");
static_assert(offsetof(ScrollItem, numAlternateTextures) == 0x118, "ScrollItem layout");
static_assert(offsetof(ScrollItem, pad34) == 0x11C, "ScrollItem layout");
// inherit.py: base BGSDestructibleObjectForm at 0x120 (was offsetof(ScrollItem, __vftable_BGSDestructibleObjectForm_); `inherit.py verify` checks it)
static_assert(offsetof(ScrollItem, BGSDestructibleObjectForm::data) == 0x128, "ScrollItem layout");
// inherit.py: base BGSPickupPutdownSounds at 0x130 (was offsetof(ScrollItem, __vftable_BGSPickupPutdownSounds_); `inherit.py verify` checks it)
static_assert(offsetof(ScrollItem, pickupSound) == 0x138, "ScrollItem layout");
static_assert(offsetof(ScrollItem, putdownSound) == 0x140, "ScrollItem layout");
// inherit.py: base TESWeightForm at 0x148 (was offsetof(ScrollItem, __vftable_TESWeightForm_); `inherit.py verify` checks it)
static_assert(offsetof(ScrollItem, weight) == 0x150, "ScrollItem layout");
static_assert(offsetof(ScrollItem, pad0C) == 0x154, "ScrollItem layout");
// inherit.py: base TESValueForm at 0x158 (was offsetof(ScrollItem, __vftable_TESValueForm_); `inherit.py verify` checks it)
static_assert(offsetof(ScrollItem, value) == 0x160, "ScrollItem layout");
static_assert(offsetof(ScrollItem, TESValueForm::pad0C) == 0x164, "ScrollItem layout");
