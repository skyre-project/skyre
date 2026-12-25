// AlchemyItem -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: MagicItem at 00, TESModelTextureSwap at 90, TESIcon at C8, BGSMessageIcon at D8, TESWeightForm at F0, BGSEquipType at 100, BGSDestructibleObjectForm at 110, BGSPickupPutdownSounds at 120 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicItem=0, TESModelTextureSwap=90, TESIcon=C8, BGSMessageIcon=D8, TESWeightForm=F0, BGSEquipType=100, BGSDestructibleObjectForm=110, BGSPickupPutdownSounds=120
// inherit.py: was __vftable_BGSDestructibleObjectForm_ -> the vtable pointer of base BGSDestructibleObjectForm at 110
// inherit.py: was __vftable_BGSEquipType_ -> the vtable pointer of base BGSEquipType at 100
// inherit.py: was __vftable_BGSKeywordForm_ -> the vtable pointer of base BGSKeywordForm at 40
// inherit.py: was __vftable_BGSMessageIcon_ -> the vtable pointer of base BGSMessageIcon at D8
// inherit.py: was __vftable_BGSPickupPutdownSounds_ -> the vtable pointer of base BGSPickupPutdownSounds at 120
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 30
// inherit.py: was __vftable_TESIcon_ -> the vtable pointer of base TESIcon at C8
// inherit.py: was __vftable_TESModelTextureSwap_ -> the vtable pointer of base TESModelTextureSwap at 90
// inherit.py: was __vftable_TESWeightForm_ -> the vtable pointer of base TESWeightForm at F0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicItem.h"
#include "types/TESModelTextureSwap.h"
#include "types/TESIcon.h"
#include "types/BGSMessageIcon.h"
#include "types/TESWeightForm.h"
#include "types/BGSEquipType.h"
#include "types/BGSDestructibleObjectForm.h"
#include "types/BGSPickupPutdownSounds.h"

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
struct AlchemyItem;

struct AlchemyItem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AlchemyItem* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(AlchemyItem* self);
    /* 002 */ void (*ClearDataComponent)(AlchemyItem* self);
    /* 003 */ void (*CopyComponent)(AlchemyItem* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(AlchemyItem* self);
    /* 005 */ void (*ClearData)(AlchemyItem* self);
    /* 006 */ bool (*Load)(AlchemyItem* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(AlchemyItem* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(AlchemyItem* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(AlchemyItem* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(AlchemyItem* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(AlchemyItem* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(AlchemyItem* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(AlchemyItem* self, void* buf);
    /* 00E */ void (*SaveGame)(AlchemyItem* self, void* buf);
    /* 00F */ void (*LoadGame)(AlchemyItem* self, void* buf);
    /* 010 */ void (*InitLoadGame)(AlchemyItem* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(AlchemyItem* self, void* buf);
    /* 012 */ void (*Revert)(AlchemyItem* self, void* buf);
    /* 013 */ void (*InitItemImpl)(AlchemyItem* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(AlchemyItem* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(AlchemyItem* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(AlchemyItem* self);
    /* 018 */ bool (*GetRandomAnim)(AlchemyItem* self);
    /* 019 */ bool (*GetPlayable)(AlchemyItem* self);
    /* 01A */ bool (*IsHeadingMarker)(AlchemyItem* self);
    /* 01B */ bool (*GetDangerous)(AlchemyItem* self);
    /* 01C */ bool (*QHasCurrents)(AlchemyItem* self);
    /* 01D */ bool (*GetObstacle)(AlchemyItem* self);
    /* 01E */ bool (*QIsLODLandObject)(AlchemyItem* self);
    /* 01F */ bool (*GetOnLocalMap)(AlchemyItem* self);
    /* 020 */ bool (*GetMustUpdate)(AlchemyItem* self);
    /* 021 */ void (*SetOnLocalMap)(AlchemyItem* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(AlchemyItem* self);
    /* 023 */ void (*SetDelete)(AlchemyItem* self, bool set);
    /* 024 */ void (*SetAltered)(AlchemyItem* self, bool set);
    /* 025 */ void (*SaveObjectBound)(AlchemyItem* self);
    /* 026 */ void (*LoadObjectBound)(AlchemyItem* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(AlchemyItem* self);
    /* 028 */ bool (*IsObject)(AlchemyItem* self);
    /* 029 */ bool (*IsMagicItem)(AlchemyItem* self);
    /* 02A */ bool (*IsWater)(AlchemyItem* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(AlchemyItem* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(AlchemyItem* self);
    /* 02D */ uint32_t (*GetRefCount)(AlchemyItem* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(AlchemyItem* self, void* tag);
    /* 02F */ void (*Copy)(AlchemyItem* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(AlchemyItem* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(AlchemyItem* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(AlchemyItem* self);
    /* 033 */ bool (*SetFormEditorID)(AlchemyItem* self, const char* str);
    /* 034 */ bool (*IsParentForm)(AlchemyItem* self);
    /* 035 */ bool (*IsParentFormTree)(AlchemyItem* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(AlchemyItem* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(AlchemyItem* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(AlchemyItem* self);
    /* 03A */ bool (*QAvailableInGame)(AlchemyItem* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(AlchemyItem* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(AlchemyItem* self);
    /* 03E */ bool (*IsAutoCalc)(AlchemyItem* self);
    /* 03F */ void (*SetAutoCalc)(AlchemyItem* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(AlchemyItem* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(AlchemyItem* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(AlchemyItem* self);
    /* 043 */ bool (*IsOcclusionMarker)(AlchemyItem* self);
    /* 044 */ bool (*ReplaceModel)(AlchemyItem* self);
    /* 045 */ uint32_t (*IncRef)(AlchemyItem* self);
    /* 046 */ uint32_t (*DecRef)(AlchemyItem* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(AlchemyItem* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(AlchemyItem* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(AlchemyItem* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(AlchemyItem* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(AlchemyItem* self, const char* str);
    /* 04C */ bool (*GetActivateText)(AlchemyItem* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(AlchemyItem* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(AlchemyItem* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(AlchemyItem* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(AlchemyItem* self);
    /* 051 */ void (*OnCopyReference)(AlchemyItem* self);
    /* 052 */ void (*OnFinishScale)(AlchemyItem* self);
    /* 053 */ void* GetSpellType;
    /* 054 */ void* SetCastingType;
    /* 055 */ void* GetCastingType;
    /* 056 */ void* SetDelivery;
    /* 057 */ void* GetDelivery;
    /* 058 */ void* IsValidDelivery;
    /* 059 */ float (*GetFixedCastDuration)(AlchemyItem* self);
    /* 05A */ float (*GetRange)(AlchemyItem* self);
    /* 05B */ bool (*IgnoresResistance)(AlchemyItem* self);
    /* 05C */ bool (*IgnoreLOS)(AlchemyItem* self);
    /* 05D */ bool (*IsFood)(AlchemyItem* self);
    /* 05E */ bool (*GetNoAbsorb)(AlchemyItem* self);
    /* 05F */ bool (*GetNoDualCastModifications)(AlchemyItem* self);
    /* 060 */ bool (*GetSkillUsageData)(AlchemyItem* self, void* data);
    /* 061 */ bool (*IsPoison)(AlchemyItem* self);
    /* 062 */ bool (*IsMedicine)(AlchemyItem* self);
    /* 063 */ void (*AdjustCost)(AlchemyItem* self, void* cost, Actor* actor);
    /* 064 */ float (*GetChargeTime)(AlchemyItem* self);
    /* 065 */ uint32_t (*GetMaxEffectCount)(AlchemyItem* self);
    /* 066 */ int (*GetAssociatedSkill)(AlchemyItem* self);
    /* 067 */ bool (*IsTwoHanded)(AlchemyItem* self);
    /* 068 */ uint32_t (*GetChunkID)(AlchemyItem* self);
    /* 069 */ void (*CopyMagicItemData)(AlchemyItem* self, MagicItem* src);
    /* 06A */ void (*LoadMagicItemChunk)(AlchemyItem* self, TESFile* mod, uint32_t chunkID);
    /* 06B */ void (*LoadChunkDataPostProcess)(AlchemyItem* self, TESFile* mod);
    /* 06C */ void* (*GetData1)(AlchemyItem* self);
    /* 06D */ void* (*GetData2)(AlchemyItem* self);
    /* 06E */ uint32_t (*GetDataSize)(AlchemyItem* self);
    /* 06F */ void (*InitFromChunk)(AlchemyItem* self, TESFile* mod);
    /* 070 */ void (*InitChunk)(AlchemyItem* self);
};
static_assert(sizeof(AlchemyItem_vtbl) == 0x388, "AlchemyItem vtable");

struct AlchemyItem : public MagicItem, public TESModelTextureSwap, public TESIcon, public BGSMessageIcon, public TESWeightForm, public BGSEquipType, public BGSDestructibleObjectForm, public BGSPickupPutdownSounds {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AlchemyItem();                      // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void InitializeData() override;             // slot 004  retail: sub_140145af0
    virtual void ClearData() override;                  // slot 005  retail: sub_140145b30
    virtual bool Load(TESFile* mod) override;           // slot 006  (also a name in another base)
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140145b60
    virtual int GetSpellType() override;                // slot 053  retail: sub_140146830
    virtual uint32_t GetCastingType() override;         // slot 055  retail: sub_140146670
    virtual uint32_t GetDelivery() override;            // slot 057  retail: sub_1401466e0
    virtual bool IsFood() override;                     // slot 05D  retail: sub_1401468b0
    virtual bool IsPoison() override;                   // slot 061  retail: sub_140146940
    virtual bool IsMedicine() override;                 // slot 062  retail: sub_140146910
    virtual unsigned GetAssociatedSkill() override;     // slot 066  retail: sub_140146660
    virtual uint32_t GetChunkID() override;             // slot 068  retail: sub_140146690
    virtual void CopyMagicItemData(MagicItem* src) override; // slot 069  retail: sub_1401460a0
    virtual void LoadMagicItemChunk(TESFile* mod, uint32_t chunkID) override; // slot 06A  retail: sub_140145e10
    virtual void* GetData1() override;                  // slot 06C  retail: sub_1401466c0
    virtual void* GetData2() override;                  // slot 06D  retail: sub_1401466b0
    virtual uint32_t GetDataSize() override;            // slot 06E  retail: sub_1401466d0
    virtual void InitFromChunk(TESFile* mod) override;  // slot 06F  retail: sub_140145cf0
    virtual SKD_METHOD void InitChunk() override;       // slot 070  sub_140146100

    // flat union member was: const AlchemyItem_vtbl* vtbl;                 // classhdr: vtable access

    clib::AlchemyItem__Data data_138;         // 138  Data
    unsigned char messageIcon[0x10];                   // 158  TESIcon
};

static_assert(sizeof(AlchemyItem) == 0x168, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, sourceFiles) == 0x08, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, formFlags) == 0x10, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, formID) == 0x14, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, inGameFormFlags) == 0x18, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, formType) == 0x1A, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, pad1B) == 0x1B, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, pad1C) == 0x1C, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, boundData) == 0x20, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, pad2C) == 0x2C, "AlchemyItem layout");
// inherit.py: base TESFullName at 0x30 (was offsetof(AlchemyItem, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(AlchemyItem, fullName) == 0x38, "AlchemyItem layout");
// inherit.py: base BGSKeywordForm at 0x40 (was offsetof(AlchemyItem, __vftable_BGSKeywordForm_); `inherit.py verify` checks it)
static_assert(offsetof(AlchemyItem, keywords) == 0x48, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, numKeywords) == 0x50, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, pad14) == 0x54, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, effects) == 0x58, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, hostileCount) == 0x70, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, pad74) == 0x74, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, avEffectSetting) == 0x78, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, preloadCount) == 0x80, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, pad84) == 0x84, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, preloadedItem) == 0x88, "AlchemyItem layout");
// inherit.py: base TESModelTextureSwap at 0x90 (was offsetof(AlchemyItem, __vftable_TESModelTextureSwap_); `inherit.py verify` checks it)
static_assert(offsetof(AlchemyItem, model) == 0x98, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, textures) == 0xA0, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, addons) == 0xA8, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, numTextures) == 0xB0, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, numAddons) == 0xB2, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, pad24) == 0xB4, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, alternateTextures) == 0xB8, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, numAlternateTextures) == 0xC0, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, pad34) == 0xC4, "AlchemyItem layout");
// inherit.py: base TESIcon at 0xC8 (was offsetof(AlchemyItem, __vftable_TESIcon_); `inherit.py verify` checks it)
static_assert(offsetof(AlchemyItem, textureName) == 0xD0, "AlchemyItem layout");
// inherit.py: base BGSMessageIcon at 0xD8 (was offsetof(AlchemyItem, __vftable_BGSMessageIcon_); `inherit.py verify` checks it)
static_assert(offsetof(AlchemyItem, icon) == 0xE0, "AlchemyItem layout");
// inherit.py: base TESWeightForm at 0xF0 (was offsetof(AlchemyItem, __vftable_TESWeightForm_); `inherit.py verify` checks it)
static_assert(offsetof(AlchemyItem, weight) == 0xF8, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, pad0C) == 0xFC, "AlchemyItem layout");
// inherit.py: base BGSEquipType at 0x100 (was offsetof(AlchemyItem, __vftable_BGSEquipType_); `inherit.py verify` checks it)
static_assert(offsetof(AlchemyItem, equipSlot) == 0x108, "AlchemyItem layout");
// inherit.py: base BGSDestructibleObjectForm at 0x110 (was offsetof(AlchemyItem, __vftable_BGSDestructibleObjectForm_); `inherit.py verify` checks it)
static_assert(offsetof(AlchemyItem, data) == 0x118, "AlchemyItem layout");
// inherit.py: base BGSPickupPutdownSounds at 0x120 (was offsetof(AlchemyItem, __vftable_BGSPickupPutdownSounds_); `inherit.py verify` checks it)
static_assert(offsetof(AlchemyItem, pickupSound) == 0x128, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, putdownSound) == 0x130, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, data_138) == 0x138, "AlchemyItem layout");
static_assert(offsetof(AlchemyItem, messageIcon) == 0x158, "AlchemyItem layout");
