// EnchantmentItem -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: MagicItem at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicItem=0
// inherit.py: was __vftable_BGSKeywordForm_ -> the vtable pointer of base BGSKeywordForm at 40
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicItem.h"

struct Actor;
struct BGSKeyword;
struct BGSVoiceType;
struct BaseFormComponent;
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
struct EnchantmentItem;

struct EnchantmentItem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(EnchantmentItem* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(EnchantmentItem* self);
    /* 002 */ void (*ClearDataComponent)(EnchantmentItem* self);
    /* 003 */ void (*CopyComponent)(EnchantmentItem* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(EnchantmentItem* self);
    /* 005 */ void (*ClearData)(EnchantmentItem* self);
    /* 006 */ bool (*Load)(EnchantmentItem* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(EnchantmentItem* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(EnchantmentItem* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(EnchantmentItem* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(EnchantmentItem* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(EnchantmentItem* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(EnchantmentItem* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(EnchantmentItem* self, void* buf);
    /* 00E */ void (*SaveGame)(EnchantmentItem* self, void* buf);
    /* 00F */ void (*LoadGame)(EnchantmentItem* self, void* buf);
    /* 010 */ void (*InitLoadGame)(EnchantmentItem* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(EnchantmentItem* self, void* buf);
    /* 012 */ void (*Revert)(EnchantmentItem* self, void* buf);
    /* 013 */ void (*InitItemImpl)(EnchantmentItem* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(EnchantmentItem* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(EnchantmentItem* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(EnchantmentItem* self);
    /* 018 */ bool (*GetRandomAnim)(EnchantmentItem* self);
    /* 019 */ bool (*GetPlayable)(EnchantmentItem* self);
    /* 01A */ bool (*IsHeadingMarker)(EnchantmentItem* self);
    /* 01B */ bool (*GetDangerous)(EnchantmentItem* self);
    /* 01C */ bool (*QHasCurrents)(EnchantmentItem* self);
    /* 01D */ bool (*GetObstacle)(EnchantmentItem* self);
    /* 01E */ bool (*QIsLODLandObject)(EnchantmentItem* self);
    /* 01F */ bool (*GetOnLocalMap)(EnchantmentItem* self);
    /* 020 */ bool (*GetMustUpdate)(EnchantmentItem* self);
    /* 021 */ void (*SetOnLocalMap)(EnchantmentItem* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(EnchantmentItem* self);
    /* 023 */ void (*SetDelete)(EnchantmentItem* self, bool set);
    /* 024 */ void (*SetAltered)(EnchantmentItem* self, bool set);
    /* 025 */ void (*SaveObjectBound)(EnchantmentItem* self);
    /* 026 */ void (*LoadObjectBound)(EnchantmentItem* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(EnchantmentItem* self);
    /* 028 */ bool (*IsObject)(EnchantmentItem* self);
    /* 029 */ bool (*IsMagicItem)(EnchantmentItem* self);
    /* 02A */ bool (*IsWater)(EnchantmentItem* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(EnchantmentItem* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(EnchantmentItem* self);
    /* 02D */ uint32_t (*GetRefCount)(EnchantmentItem* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(EnchantmentItem* self, void* tag);
    /* 02F */ void (*Copy)(EnchantmentItem* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(EnchantmentItem* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(EnchantmentItem* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(EnchantmentItem* self);
    /* 033 */ bool (*SetFormEditorID)(EnchantmentItem* self, const char* str);
    /* 034 */ bool (*IsParentForm)(EnchantmentItem* self);
    /* 035 */ bool (*IsParentFormTree)(EnchantmentItem* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(EnchantmentItem* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(EnchantmentItem* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(EnchantmentItem* self);
    /* 03A */ bool (*QAvailableInGame)(EnchantmentItem* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(EnchantmentItem* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(EnchantmentItem* self);
    /* 03E */ bool (*IsAutoCalc)(EnchantmentItem* self);
    /* 03F */ void (*SetAutoCalc)(EnchantmentItem* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(EnchantmentItem* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(EnchantmentItem* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(EnchantmentItem* self);
    /* 043 */ bool (*IsOcclusionMarker)(EnchantmentItem* self);
    /* 044 */ bool (*ReplaceModel)(EnchantmentItem* self);
    /* 045 */ uint32_t (*IncRef)(EnchantmentItem* self);
    /* 046 */ uint32_t (*DecRef)(EnchantmentItem* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(EnchantmentItem* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(EnchantmentItem* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(EnchantmentItem* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(EnchantmentItem* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(EnchantmentItem* self, const char* str);
    /* 04C */ bool (*GetActivateText)(EnchantmentItem* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(EnchantmentItem* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(EnchantmentItem* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(EnchantmentItem* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(EnchantmentItem* self);
    /* 051 */ void (*OnCopyReference)(EnchantmentItem* self);
    /* 052 */ void (*OnFinishScale)(EnchantmentItem* self);
    /* 053 */ void* GetSpellType;
    /* 054 */ void* SetCastingType;
    /* 055 */ void* GetCastingType;
    /* 056 */ void* SetDelivery;
    /* 057 */ void* GetDelivery;
    /* 058 */ void* IsValidDelivery;
    /* 059 */ float (*GetFixedCastDuration)(EnchantmentItem* self);
    /* 05A */ float (*GetRange)(EnchantmentItem* self);
    /* 05B */ bool (*IgnoresResistance)(EnchantmentItem* self);
    /* 05C */ bool (*IgnoreLOS)(EnchantmentItem* self);
    /* 05D */ bool (*IsFood)(EnchantmentItem* self);
    /* 05E */ bool (*GetNoAbsorb)(EnchantmentItem* self);
    /* 05F */ bool (*GetNoDualCastModifications)(EnchantmentItem* self);
    /* 060 */ bool (*GetSkillUsageData)(EnchantmentItem* self, void* data);
    /* 061 */ bool (*IsPoison)(EnchantmentItem* self);
    /* 062 */ bool (*IsMedicine)(EnchantmentItem* self);
    /* 063 */ void (*AdjustCost)(EnchantmentItem* self, void* cost, Actor* actor);
    /* 064 */ float (*GetChargeTime)(EnchantmentItem* self);
    /* 065 */ uint32_t (*GetMaxEffectCount)(EnchantmentItem* self);
    /* 066 */ int (*GetAssociatedSkill)(EnchantmentItem* self);
    /* 067 */ bool (*IsTwoHanded)(EnchantmentItem* self);
    /* 068 */ uint32_t (*GetChunkID)(EnchantmentItem* self);
    /* 069 */ void (*CopyMagicItemData)(EnchantmentItem* self, MagicItem* src);
    /* 06A */ void (*LoadMagicItemChunk)(EnchantmentItem* self, TESFile* mod, uint32_t chunkID);
    /* 06B */ void (*LoadChunkDataPostProcess)(EnchantmentItem* self, TESFile* mod);
    /* 06C */ void* (*GetData1)(EnchantmentItem* self);
    /* 06D */ void* (*GetData2)(EnchantmentItem* self);
    /* 06E */ uint32_t (*GetDataSize)(EnchantmentItem* self);
    /* 06F */ void (*InitFromChunk)(EnchantmentItem* self, TESFile* mod);
    /* 070 */ void (*InitChunk)(EnchantmentItem* self);
};
static_assert(sizeof(EnchantmentItem_vtbl) == 0x388, "EnchantmentItem vtable");

struct EnchantmentItem : public MagicItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~EnchantmentItem();                  // slot 000
    virtual void InitializeData() override;             // slot 004  retail: sub_14014dba0
    virtual void ClearData() override;                  // slot 005  retail: sub_14014dc00
    virtual void InitItemImpl() override;               // slot 013  retail: sub_14014dc10
    virtual int GetSpellType() override;                // slot 053  retail: sub_14014e7b0
    virtual void SetCastingType() override;             // slot 054  retail: sub_14014e040
    virtual SKD_METHOD unsigned int GetCastingType() override; // slot 055  sub_14014e750
    virtual void SetDelivery(int a2) override;          // slot 056  retail: sub_14014e060
    virtual SKD_METHOD unsigned int GetDelivery() override; // slot 057  sub_14014e7a0
    virtual float GetChargeTime() override;             // slot 064  retail: sub_14014e0a0
    virtual unsigned GetAssociatedSkill() override;     // slot 066  retail: sub_14014e740
    virtual uint32_t GetChunkID() override;             // slot 068  retail: sub_14014e760
    virtual void CopyMagicItemData(MagicItem* src) override; // slot 069  retail: sub_14014e280
    virtual void* GetData1() override;                  // slot 06C  retail: sub_14014e780
    virtual void* GetData2() override;                  // slot 06D  retail: sub_14014e770
    virtual uint32_t GetDataSize() override;            // slot 06E  retail: sub_14014e790
    virtual void InitFromChunk(TESFile* mod) override;  // slot 06F  retail: sub_14014e260
    virtual SKD_METHOD void InitChunk() override;       // slot 070  sub_14014e310

    // flat union member was: const EnchantmentItem_vtbl* vtbl;             // classhdr: vtable access

    clib::EnchantmentItem__Data data;         // 90  Data

    // ---- class methods ----
    SKD_METHOD unsigned int GetSpellType_14014e7b0();   // sub_14014e7b0
};

static_assert(sizeof(EnchantmentItem) == 0xC0, "EnchantmentItem layout");
static_assert(offsetof(EnchantmentItem, sourceFiles) == 0x08, "EnchantmentItem layout");
static_assert(offsetof(EnchantmentItem, formFlags) == 0x10, "EnchantmentItem layout");
static_assert(offsetof(EnchantmentItem, formID) == 0x14, "EnchantmentItem layout");
static_assert(offsetof(EnchantmentItem, inGameFormFlags) == 0x18, "EnchantmentItem layout");
static_assert(offsetof(EnchantmentItem, formType) == 0x1A, "EnchantmentItem layout");
static_assert(offsetof(EnchantmentItem, pad1B) == 0x1B, "EnchantmentItem layout");
static_assert(offsetof(EnchantmentItem, pad1C) == 0x1C, "EnchantmentItem layout");
static_assert(offsetof(EnchantmentItem, boundData) == 0x20, "EnchantmentItem layout");
static_assert(offsetof(EnchantmentItem, pad2C) == 0x2C, "EnchantmentItem layout");
// inherit.py: base TESFullName at 0x30 (was offsetof(EnchantmentItem, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(EnchantmentItem, fullName) == 0x38, "EnchantmentItem layout");
// inherit.py: base BGSKeywordForm at 0x40 (was offsetof(EnchantmentItem, __vftable_BGSKeywordForm_); `inherit.py verify` checks it)
static_assert(offsetof(EnchantmentItem, keywords) == 0x48, "EnchantmentItem layout");
static_assert(offsetof(EnchantmentItem, numKeywords) == 0x50, "EnchantmentItem layout");
static_assert(offsetof(EnchantmentItem, pad14) == 0x54, "EnchantmentItem layout");
static_assert(offsetof(EnchantmentItem, effects) == 0x58, "EnchantmentItem layout");
static_assert(offsetof(EnchantmentItem, hostileCount) == 0x70, "EnchantmentItem layout");
static_assert(offsetof(EnchantmentItem, pad74) == 0x74, "EnchantmentItem layout");
static_assert(offsetof(EnchantmentItem, avEffectSetting) == 0x78, "EnchantmentItem layout");
static_assert(offsetof(EnchantmentItem, preloadCount) == 0x80, "EnchantmentItem layout");
static_assert(offsetof(EnchantmentItem, pad84) == 0x84, "EnchantmentItem layout");
static_assert(offsetof(EnchantmentItem, preloadedItem) == 0x88, "EnchantmentItem layout");
static_assert(offsetof(EnchantmentItem, data) == 0x90, "EnchantmentItem layout");
