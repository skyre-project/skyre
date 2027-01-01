// SpellItem -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/SpellItem/SpellItem.cpp, src/game/magic/SpellItem/SpellItem_p2.cpp, src/game/magic/SpellItem/SpellItem_p3.cpp, src/game/magic/SpellItem.cpp;
// keep it in step with the class file.
// REAL BASES: MagicItem at 00, BGSEquipType at 90, BGSMenuDisplayObject at A0, TESDescription at B0 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicItem=0, BGSEquipType=90, BGSMenuDisplayObject=A0, TESDescription=B0
// inherit.py: was __vftable_BGSEquipType_ -> the vtable pointer of base BGSEquipType at 90
// inherit.py: was __vftable_BGSKeywordForm_ -> the vtable pointer of base BGSKeywordForm at 40
// inherit.py: was __vftable_BGSMenuDisplayObject_ -> the vtable pointer of base BGSMenuDisplayObject at A0
// inherit.py: was __vftable_TESDescription_ -> the vtable pointer of base TESDescription at B0
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicItem.h"
#include "types/BGSEquipType.h"
#include "types/BGSMenuDisplayObject.h"
#include "types/TESDescription.h"

struct Actor;
struct BGSEquipSlot;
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
struct SpellItem;

struct SpellItem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SpellItem* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(SpellItem* self);
    /* 002 */ void (*ClearDataComponent)(SpellItem* self);
    /* 003 */ void (*CopyComponent)(SpellItem* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(SpellItem* self);
    /* 005 */ void (*ClearData)(SpellItem* self);
    /* 006 */ bool (*Load)(SpellItem* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(SpellItem* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(SpellItem* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(SpellItem* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(SpellItem* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(SpellItem* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(SpellItem* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(SpellItem* self, void* buf);
    /* 00E */ void (*SaveGame)(SpellItem* self, void* buf);
    /* 00F */ void (*LoadGame)(SpellItem* self, void* buf);
    /* 010 */ void (*InitLoadGame)(SpellItem* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(SpellItem* self, void* buf);
    /* 012 */ void (*Revert)(SpellItem* self, void* buf);
    /* 013 */ void (*InitItemImpl)(SpellItem* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(SpellItem* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(SpellItem* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(SpellItem* self);
    /* 018 */ bool (*GetRandomAnim)(SpellItem* self);
    /* 019 */ bool (*GetPlayable)(SpellItem* self);
    /* 01A */ bool (*IsHeadingMarker)(SpellItem* self);
    /* 01B */ bool (*GetDangerous)(SpellItem* self);
    /* 01C */ bool (*QHasCurrents)(SpellItem* self);
    /* 01D */ bool (*GetObstacle)(SpellItem* self);
    /* 01E */ bool (*QIsLODLandObject)(SpellItem* self);
    /* 01F */ bool (*GetOnLocalMap)(SpellItem* self);
    /* 020 */ bool (*GetMustUpdate)(SpellItem* self);
    /* 021 */ void (*SetOnLocalMap)(SpellItem* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(SpellItem* self);
    /* 023 */ void (*SetDelete)(SpellItem* self, bool set);
    /* 024 */ void (*SetAltered)(SpellItem* self, bool set);
    /* 025 */ void (*SaveObjectBound)(SpellItem* self);
    /* 026 */ void (*LoadObjectBound)(SpellItem* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(SpellItem* self);
    /* 028 */ bool (*IsObject)(SpellItem* self);
    /* 029 */ bool (*IsMagicItem)(SpellItem* self);
    /* 02A */ bool (*IsWater)(SpellItem* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(SpellItem* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(SpellItem* self);
    /* 02D */ uint32_t (*GetRefCount)(SpellItem* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(SpellItem* self, void* tag);
    /* 02F */ void (*Copy)(SpellItem* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(SpellItem* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(SpellItem* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(SpellItem* self);
    /* 033 */ bool (*SetFormEditorID)(SpellItem* self, const char* str);
    /* 034 */ bool (*IsParentForm)(SpellItem* self);
    /* 035 */ bool (*IsParentFormTree)(SpellItem* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(SpellItem* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(SpellItem* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(SpellItem* self);
    /* 03A */ bool (*QAvailableInGame)(SpellItem* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(SpellItem* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(SpellItem* self);
    /* 03E */ bool (*IsAutoCalc)(SpellItem* self);
    /* 03F */ void (*SetAutoCalc)(SpellItem* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(SpellItem* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(SpellItem* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(SpellItem* self);
    /* 043 */ bool (*IsOcclusionMarker)(SpellItem* self);
    /* 044 */ bool (*ReplaceModel)(SpellItem* self);
    /* 045 */ uint32_t (*IncRef)(SpellItem* self);
    /* 046 */ uint32_t (*DecRef)(SpellItem* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(SpellItem* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(SpellItem* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(SpellItem* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(SpellItem* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(SpellItem* self, const char* str);
    /* 04C */ bool (*GetActivateText)(SpellItem* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(SpellItem* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(SpellItem* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(SpellItem* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(SpellItem* self);
    /* 051 */ void (*OnCopyReference)(SpellItem* self);
    /* 052 */ void (*OnFinishScale)(SpellItem* self);
    /* 053 */ void* GetSpellType;
    /* 054 */ void* SetCastingType;
    /* 055 */ void* GetCastingType;
    /* 056 */ void* SetDelivery;
    /* 057 */ void* GetDelivery;
    /* 058 */ void* IsValidDelivery;
    /* 059 */ float (*GetFixedCastDuration)(SpellItem* self);
    /* 05A */ float (*GetRange)(SpellItem* self);
    /* 05B */ bool (*IgnoresResistance)(SpellItem* self);
    /* 05C */ bool (*IgnoreLOS)(SpellItem* self);
    /* 05D */ bool (*IsFood)(SpellItem* self);
    /* 05E */ bool (*GetNoAbsorb)(SpellItem* self);
    /* 05F */ bool (*GetNoDualCastModifications)(SpellItem* self);
    /* 060 */ bool (*GetSkillUsageData)(SpellItem* self, void* data);
    /* 061 */ bool (*IsPoison)(SpellItem* self);
    /* 062 */ bool (*IsMedicine)(SpellItem* self);
    /* 063 */ void (*AdjustCost)(SpellItem* self, void* cost, Actor* actor);
    /* 064 */ float (*GetChargeTime)(SpellItem* self);
    /* 065 */ uint32_t (*GetMaxEffectCount)(SpellItem* self);
    /* 066 */ int (*GetAssociatedSkill)(SpellItem* self);
    /* 067 */ bool (*IsTwoHanded)(SpellItem* self);
    /* 068 */ uint32_t (*GetChunkID)(SpellItem* self);
    /* 069 */ void (*CopyMagicItemData)(SpellItem* self, MagicItem* src);
    /* 06A */ void (*LoadMagicItemChunk)(SpellItem* self, TESFile* mod, uint32_t chunkID);
    /* 06B */ void (*LoadChunkDataPostProcess)(SpellItem* self, TESFile* mod);
    /* 06C */ void* (*GetData1)(SpellItem* self);
    /* 06D */ void* (*GetData2)(SpellItem* self);
    /* 06E */ uint32_t (*GetDataSize)(SpellItem* self);
    /* 06F */ void (*InitFromChunk)(SpellItem* self, TESFile* mod);
    /* 070 */ void (*InitChunk)(SpellItem* self);
};
static_assert(sizeof(SpellItem_vtbl) == 0x388, "SpellItem vtable");

struct SpellItem : public MagicItem, public BGSEquipType, public BGSMenuDisplayObject, public TESDescription {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SpellItem();                        // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_1401551d0
    virtual void ClearData() override;                  // slot 005  retail: sub_140155250
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_140155260
    virtual int GetSpellType() override;                // slot 053  retail: sub_140155d00
    virtual void SetCastingType() override;             // slot 054  retail: sub_1401553e0
    virtual SKD_METHOD unsigned int GetCastingType() override; // slot 055  sub_140155cf0
    virtual SKD_METHOD void SetDelivery(int aeDelivery /* name src: FO4_PDB */) override; // slot 056  sub_140155400
    virtual SKD_METHOD unsigned int GetDelivery() override; // slot 057  sub_140154d20
    virtual SKD_METHOD float GetFixedCastDuration() override; // slot 059  sub_140154d30
    virtual SKD_METHOD float GetRange() override;       // slot 05A  sub_140155780
    virtual bool IgnoresResistance() override;          // slot 05B  retail: sub_140155360
    virtual bool IgnoreLOS() override;                  // slot 05C  retail: sub_140155380
    virtual bool GetNoAbsorb() override;                // slot 05E  retail: sub_1401553a0
    virtual bool GetNoDualCastModifications() override; // slot 05F  retail: sub_1401553c0
    virtual SKD_METHOD bool GetSkillUsageData(void* arData /* name src: FO4_PDB */) override; // slot 060  sub_140155540
    virtual SKD_METHOD void AdjustCost(void* arfCost /* name src: FO4_PDB */, Actor* apActor /* name src: FO4_PDB */) override; // slot 063  sub_1401554c0
    virtual SKD_METHOD float GetChargeTime() override;  // slot 064  sub_140155640
    virtual SKD_METHOD unsigned GetAssociatedSkill() override; // slot 066  sub_140155440
    virtual SKD_METHOD bool IsTwoHanded() override;     // slot 067  sub_140155790
    virtual uint32_t GetChunkID() override;             // slot 068  retail: sub_140154ce0
    virtual void CopyMagicItemData(MagicItem* src) override; // slot 069  retail: sub_1401558e0
    virtual SKD_METHOD void LoadMagicItemChunk(TESFile* mod /* src: GUESS (high) */, unsigned int tag /* src: GUESS (high) */) override; // slot 06A  sub_1401557e0
    virtual void LoadChunkDataPostProcess(TESFile* mod) override; // slot 06B  retail: sub_1401558c0
    virtual void* GetData1() override;                  // slot 06C  retail: sub_140154d00
    virtual void* GetData2() override;                  // slot 06D  retail: sub_140154cf0
    virtual uint32_t GetDataSize() override;            // slot 06E  retail: sub_140154d10
    virtual void InitFromChunk(TESFile* mod) override;  // slot 06F  retail: sub_1401557c0
    virtual SKD_METHOD void InitChunk() override;       // slot 070  sub_140155970

    // flat union member was: const SpellItem_vtbl* vtbl;                   // classhdr: vtable access

    clib::SpellItem__Data data;               // C0  Data

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Construct();                   // sub_140154fe0
    SKD_METHOD unsigned int IgnoresResistance_140155360(); // sub_140155360
    SKD_METHOD unsigned int IgnoreLOS_140155380();      // sub_140155380
    SKD_METHOD unsigned int GetNoAbsorb_1401553a0();    // sub_1401553a0
    SKD_METHOD unsigned int GetNoDualCastModifications_1401553c0(); // sub_1401553c0
    __declspec(noinline) SpellItem* DeletingDtor(unsigned int flag /* src: GUESS (medium) */);       // sub_140155c20
    SKD_METHOD void Construct_140155120();              // sub_140155120
    SKD_METHOD unsigned int GetSpellType_140155d00();   // sub_140155d00
};

static_assert(sizeof(SpellItem) == 0xE8, "SpellItem layout");
static_assert(offsetof(SpellItem, sourceFiles) == 0x08, "SpellItem layout");
static_assert(offsetof(SpellItem, formFlags) == 0x10, "SpellItem layout");
static_assert(offsetof(SpellItem, formID) == 0x14, "SpellItem layout");
static_assert(offsetof(SpellItem, inGameFormFlags) == 0x18, "SpellItem layout");
static_assert(offsetof(SpellItem, formType) == 0x1A, "SpellItem layout");
static_assert(offsetof(SpellItem, pad1B) == 0x1B, "SpellItem layout");
static_assert(offsetof(SpellItem, pad1C) == 0x1C, "SpellItem layout");
static_assert(offsetof(SpellItem, boundData) == 0x20, "SpellItem layout");
static_assert(offsetof(SpellItem, pad2C) == 0x2C, "SpellItem layout");
// inherit.py: base TESFullName at 0x30 (was offsetof(SpellItem, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(SpellItem, fullName) == 0x38, "SpellItem layout");
// inherit.py: base BGSKeywordForm at 0x40 (was offsetof(SpellItem, __vftable_BGSKeywordForm_); `inherit.py verify` checks it)
static_assert(offsetof(SpellItem, keywords) == 0x48, "SpellItem layout");
static_assert(offsetof(SpellItem, numKeywords) == 0x50, "SpellItem layout");
static_assert(offsetof(SpellItem, pad14) == 0x54, "SpellItem layout");
static_assert(offsetof(SpellItem, effects) == 0x58, "SpellItem layout");
static_assert(offsetof(SpellItem, hostileCount) == 0x70, "SpellItem layout");
static_assert(offsetof(SpellItem, pad74) == 0x74, "SpellItem layout");
static_assert(offsetof(SpellItem, avEffectSetting) == 0x78, "SpellItem layout");
static_assert(offsetof(SpellItem, preloadCount) == 0x80, "SpellItem layout");
static_assert(offsetof(SpellItem, pad84) == 0x84, "SpellItem layout");
static_assert(offsetof(SpellItem, preloadedItem) == 0x88, "SpellItem layout");
// inherit.py: base BGSEquipType at 0x90 (was offsetof(SpellItem, __vftable_BGSEquipType_); `inherit.py verify` checks it)
static_assert(offsetof(SpellItem, equipSlot) == 0x98, "SpellItem layout");
// inherit.py: base BGSMenuDisplayObject at 0xA0 (was offsetof(SpellItem, __vftable_BGSMenuDisplayObject_); `inherit.py verify` checks it)
static_assert(offsetof(SpellItem, menuDispObject) == 0xA8, "SpellItem layout");
// inherit.py: base TESDescription at 0xB0 (was offsetof(SpellItem, __vftable_TESDescription_); `inherit.py verify` checks it)
static_assert(offsetof(SpellItem, fileOffset) == 0xB8, "SpellItem layout");
static_assert(offsetof(SpellItem, descriptionText) == 0xBC, "SpellItem layout");
static_assert(offsetof(SpellItem, data) == 0xC0, "SpellItem layout");
