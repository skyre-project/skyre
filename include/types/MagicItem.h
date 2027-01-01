// MagicItem -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/MagicItem/MagicItem.cpp, src/game/magic/MagicItem/MagicItem_p2.cpp, src/game/magic/MagicItem/MagicItem_p3.cpp, src/game/magic/MagicItem/MagicItem_p4.cpp, src/game/magic/MagicItem/MagicItem_p5.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundObject at 00, TESFullName at 30, BGSKeywordForm at 40 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundObject=0, TESFullName=30, BGSKeywordForm=40
// inherit.py: was __vftable_BGSKeywordForm_ -> the vtable pointer of base BGSKeywordForm at 40
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESBoundObject.h"
#include "types/TESFullName.h"
#include "types/BGSKeywordForm.h"

struct Actor;
struct BGSKeyword;
struct BGSVoiceType;
struct BaseFormComponent;
struct Effect;
struct EffectSetting;
struct NiAVObject;
struct QueuedFile;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESWaterForm;
struct MagicItem;

struct MagicItemDataCollector;  // classhdr: method type
struct MagicItem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MagicItem* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(MagicItem* self);
    /* 002 */ void (*ClearDataComponent)(MagicItem* self);
    /* 003 */ void (*CopyComponent)(MagicItem* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(MagicItem* self);
    /* 005 */ void (*ClearData)(MagicItem* self);
    /* 006 */ bool (*Load)(MagicItem* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(MagicItem* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(MagicItem* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(MagicItem* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(MagicItem* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(MagicItem* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(MagicItem* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(MagicItem* self, void* buf);
    /* 00E */ void (*SaveGame)(MagicItem* self, void* buf);
    /* 00F */ void (*LoadGame)(MagicItem* self, void* buf);
    /* 010 */ void (*InitLoadGame)(MagicItem* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(MagicItem* self, void* buf);
    /* 012 */ void (*Revert)(MagicItem* self, void* buf);
    /* 013 */ void (*InitItemImpl)(MagicItem* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(MagicItem* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(MagicItem* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(MagicItem* self);
    /* 018 */ bool (*GetRandomAnim)(MagicItem* self);
    /* 019 */ bool (*GetPlayable)(MagicItem* self);
    /* 01A */ bool (*IsHeadingMarker)(MagicItem* self);
    /* 01B */ bool (*GetDangerous)(MagicItem* self);
    /* 01C */ bool (*QHasCurrents)(MagicItem* self);
    /* 01D */ bool (*GetObstacle)(MagicItem* self);
    /* 01E */ bool (*QIsLODLandObject)(MagicItem* self);
    /* 01F */ bool (*GetOnLocalMap)(MagicItem* self);
    /* 020 */ bool (*GetMustUpdate)(MagicItem* self);
    /* 021 */ void (*SetOnLocalMap)(MagicItem* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(MagicItem* self);
    /* 023 */ void (*SetDelete)(MagicItem* self, bool set);
    /* 024 */ void (*SetAltered)(MagicItem* self, bool set);
    /* 025 */ void (*SaveObjectBound)(MagicItem* self);
    /* 026 */ void (*LoadObjectBound)(MagicItem* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(MagicItem* self);
    /* 028 */ bool (*IsObject)(MagicItem* self);
    /* 029 */ bool (*IsMagicItem)(MagicItem* self);
    /* 02A */ bool (*IsWater)(MagicItem* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(MagicItem* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(MagicItem* self);
    /* 02D */ uint32_t (*GetRefCount)(MagicItem* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(MagicItem* self, void* tag);
    /* 02F */ void (*Copy)(MagicItem* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(MagicItem* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(MagicItem* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(MagicItem* self);
    /* 033 */ bool (*SetFormEditorID)(MagicItem* self, const char* str);
    /* 034 */ bool (*IsParentForm)(MagicItem* self);
    /* 035 */ bool (*IsParentFormTree)(MagicItem* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(MagicItem* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(MagicItem* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(MagicItem* self);
    /* 03A */ bool (*QAvailableInGame)(MagicItem* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(MagicItem* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(MagicItem* self);
    /* 03E */ bool (*IsAutoCalc)(MagicItem* self);
    /* 03F */ void (*SetAutoCalc)(MagicItem* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(MagicItem* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(MagicItem* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(MagicItem* self);
    /* 043 */ bool (*IsOcclusionMarker)(MagicItem* self);
    /* 044 */ bool (*ReplaceModel)(MagicItem* self);
    /* 045 */ uint32_t (*IncRef)(MagicItem* self);
    /* 046 */ uint32_t (*DecRef)(MagicItem* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(MagicItem* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(MagicItem* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(MagicItem* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(MagicItem* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(MagicItem* self, const char* str);
    /* 04C */ bool (*GetActivateText)(MagicItem* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(MagicItem* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(MagicItem* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(MagicItem* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(MagicItem* self);
    /* 051 */ void (*OnCopyReference)(MagicItem* self);
    /* 052 */ void (*OnFinishScale)(MagicItem* self);
    /* 053 */ void* GetSpellType;
    /* 054 */ void* SetCastingType;
    /* 055 */ void* GetCastingType;
    /* 056 */ void* SetDelivery;
    /* 057 */ void* GetDelivery;
    /* 058 */ void* IsValidDelivery;
    /* 059 */ float (*GetFixedCastDuration)(MagicItem* self);
    /* 05A */ float (*GetRange)(MagicItem* self);
    /* 05B */ bool (*IgnoresResistance)(MagicItem* self);
    /* 05C */ bool (*IgnoreLOS)(MagicItem* self);
    /* 05D */ bool (*IsFood)(MagicItem* self);
    /* 05E */ bool (*GetNoAbsorb)(MagicItem* self);
    /* 05F */ bool (*GetNoDualCastModifications)(MagicItem* self);
    /* 060 */ bool (*GetSkillUsageData)(MagicItem* self, void* data);
    /* 061 */ bool (*IsPoison)(MagicItem* self);
    /* 062 */ bool (*IsMedicine)(MagicItem* self);
    /* 063 */ void (*AdjustCost)(MagicItem* self, void* cost, Actor* actor);
    /* 064 */ float (*GetChargeTime)(MagicItem* self);
    /* 065 */ uint32_t (*GetMaxEffectCount)(MagicItem* self);
    /* 066 */ int (*GetAssociatedSkill)(MagicItem* self);
    /* 067 */ bool (*IsTwoHanded)(MagicItem* self);
    /* 068 */ uint32_t (*GetChunkID)(MagicItem* self);
    /* 069 */ void (*CopyMagicItemData)(MagicItem* self, MagicItem* src);
    /* 06A */ void (*LoadMagicItemChunk)(MagicItem* self, TESFile* mod, uint32_t chunkID);
    /* 06B */ void (*LoadChunkDataPostProcess)(MagicItem* self, TESFile* mod);
    /* 06C */ void* (*GetData1)(MagicItem* self);
    /* 06D */ void* (*GetData2)(MagicItem* self);
    /* 06E */ uint32_t (*GetDataSize)(MagicItem* self);
    /* 06F */ void (*InitFromChunk)(MagicItem* self, TESFile* mod);
    /* 070 */ void (*InitChunk)(MagicItem* self);
};
static_assert(sizeof(MagicItem_vtbl) == 0x388, "MagicItem vtable");

struct MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MagicItem();                        // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void InitializeData() override;             // slot 004  retail: sub_1401500b0
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140150390
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_1401507d0
    virtual bool IsMagicItem() override;                // slot 029  retail: sub_140146900
    virtual SKD_METHOD void Copy(TESForm* srcForm) override; // slot 02F  sub_140150700
    virtual bool IsAutoCalc() override;                 // slot 03E  retail: sub_140146870
    virtual int GetSpellType();                         // slot 053  signature: slot_sigs.csv (VCR2 GUESS: 6 raw call site(s) agree (arity, argument kinds); 6 retail implementation(s) read no more)
    virtual void SetCastingType();                      // slot 054  signature unknown
    virtual uint32_t GetCastingType();                  // slot 055  signature: slot_sigs.csv (VCR2 GUESS: 4 raw call site(s) agree (arity, argument kinds); 6 retail implementation(s) read no more)
    virtual void SetDelivery(int a2);                   // slot 056  signature: slot_sigs.csv (sigunify)
    virtual uint32_t GetDelivery();                     // slot 057  signature: slot_sigs.csv (VCR2 GUESS: 2 raw call site(s) agree (arity, argument kinds); 5 retail implementation(s) read no more)
    virtual void IsValidDelivery();                     // slot 058  signature unknown
    virtual float GetFixedCastDuration();               // slot 059
    virtual float GetRange();                           // slot 05A
    virtual bool IgnoresResistance();                   // slot 05B
    virtual bool IgnoreLOS();                           // slot 05C
    virtual bool IsFood();                              // slot 05D
    virtual bool GetNoAbsorb();                         // slot 05E
    virtual bool GetNoDualCastModifications();          // slot 05F
    virtual bool GetSkillUsageData(void* data);         // slot 060
    virtual bool IsPoison();                            // slot 061
    virtual bool IsMedicine();                          // slot 062
    virtual void AdjustCost(void* cost, Actor* actor);  // slot 063
    virtual float GetChargeTime();                      // slot 064
    virtual uint32_t GetMaxEffectCount();               // slot 065
    virtual unsigned GetAssociatedSkill();              // slot 066  signature: slot_sigs.csv (sigunify)
    virtual bool IsTwoHanded();                         // slot 067
    virtual uint32_t GetChunkID();                      // slot 068
    virtual void CopyMagicItemData(MagicItem* src);     // slot 069
    virtual void LoadMagicItemChunk(TESFile* mod, uint32_t chunkID); // slot 06A
    virtual void LoadChunkDataPostProcess(TESFile* mod); // slot 06B
    virtual void* GetData1();                           // slot 06C
    virtual void* GetData2();                           // slot 06D
    virtual uint32_t GetDataSize();                     // slot 06E
    virtual void InitFromChunk(TESFile* mod);           // slot 06F
    virtual void InitChunk();                           // slot 070

    // flat union member was: const MagicItem_vtbl* vtbl;                   // classhdr: vtable access

    clib::BSTArray<Effect*> effects;          // 58  BSTArray<Effect*>
    int32_t hostileCount;                     // 70  std::int32_t
    uint32_t pad74;                           // 74  std::uint32_t
    EffectSetting* avEffectSetting;           // 78
    uint32_t preloadCount;                    // 80  std::uint32_t
    uint32_t pad84;                           // 84  std::uint32_t
    QueuedFile* preloadedItem;                // 88  BSTSmartPointer<QueuedFile>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool IsPermanent();                      // sub_140150310
    SKD_METHOD void Preload();                          // sub_140150b80
    SKD_METHOD void ForAllPreloadables(char* visitor /* src: GUESS (medium) */); // sub_140150e80
    SKD_METHOD void AddEffect(Effect* effect /* src: GUESS (medium) */); // sub_140151140
    SKD_METHOD bool HasKeyword_140151aa0(BGSKeyword* keyword /* src: GUESS (high) */); // sub_140151aa0
    SKD_METHOD unsigned int GetLongestDuration();       // sub_140151b40
    SKD_METHOD void Traverse(MagicItemDataCollector* visitor /* src: GUESS (low) */); // sub_140151d10
    SKD_METHOD MagicItem* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) free-self flag bit 0 */);       // sub_140152660
    SKD_METHOD int AddToActorIfSkillThresholdMet();     // sub_140764a30
    SKD_METHOD bool CanCastUnderwater();                      // sub_1401502e0
    SKD_METHOD void LoadEffectItemList(TESFile* file /* src: GUESS (medium) */, void* ctx__p); // sub_140150880
    SKD_METHOD void HasEntryForObject(char* targetObj /* src: GUESS (medium) */); // sub_140151420
    SKD_METHOD bool HasAreaEffect();                    // sub_1401515a0
    SKD_METHOD char HasMatchingEffect(int formID /* src: GUESS (medium) compared against setting ids at +0xC4/+0xE0 */); // sub_140151630
    SKD_METHOD TESForm* GetAVEffect();                  // sub_140150aa0
    SKD_METHOD float CalculateTotalGoldValue(void* ctx /* src: GUESS (low) */); // sub_140151780
    SKD_METHOD char HasScript(unsigned long long apScript /* name src: FO4_PDB */);      // sub_140151510
    __declspec(noinline) void ClearEffects();                     // sub_140151700
    SKD_METHOD void* GetUsageMonitorEffect();           // sub_140151990
    __declspec(noinline) void* GetCostliestEffectItem(unsigned arg /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */); // sub_140151a00
    SKD_METHOD unsigned GetLargestArea();               // sub_140151bd0
    SKD_METHOD void Destruct();                         // sub_1401500c0
    SKD_METHOD bool IsSelfTargetedOnly();               // sub_1401502a0
    SKD_METHOD bool IsTouchTargetedOnly();              // sub_1401502c0
    SKD_METHOD void Unload();                           // sub_140150df0
    SKD_METHOD void RemoveEffect(char* effectItem /* src: GUESS (high) */);             // sub_140151230
    SKD_METHOD bool IsDisabled();                       // sub_140151330
    __declspec(noinline) bool HasEffect(void* target__p);         // sub_140151370
    SKD_METHOD bool HasEffect_1401514d0(uint32_t key);  // sub_1401514d0
    SKD_METHOD bool HasSummonedActorEffect();           // sub_1401516b0
    SKD_METHOD uint32_t GetEffectItemIndex(void* target); // sub_140151c60
    static SKD_METHOD long long CheckItemCost(Effect* apItem /* name src: FO4_PDB */, int aeDelivery /* name src: FO4_PDB */, char abAreaOnly /* name src: FO4_PDB */, long long* arpCostliestItem /* name src: FO4_PDB */, int* ariMaxCost /* name src: FO4_PDB */); // sub_140151d70
    SKD_METHOD bool HasEffect_51480(uint32_t mask); // sub_140151480
    SKD_METHOD unsigned int IsLoading();                // sub_140150dd0
};

static_assert(sizeof(MagicItem) == 0x90, "MagicItem layout");
static_assert(offsetof(MagicItem, sourceFiles) == 0x08, "MagicItem layout");
static_assert(offsetof(MagicItem, formFlags) == 0x10, "MagicItem layout");
static_assert(offsetof(MagicItem, formID) == 0x14, "MagicItem layout");
static_assert(offsetof(MagicItem, inGameFormFlags) == 0x18, "MagicItem layout");
static_assert(offsetof(MagicItem, formType) == 0x1A, "MagicItem layout");
static_assert(offsetof(MagicItem, pad1B) == 0x1B, "MagicItem layout");
static_assert(offsetof(MagicItem, pad1C) == 0x1C, "MagicItem layout");
static_assert(offsetof(MagicItem, boundData) == 0x20, "MagicItem layout");
static_assert(offsetof(MagicItem, pad2C) == 0x2C, "MagicItem layout");
// inherit.py: base TESFullName at 0x30 (was offsetof(MagicItem, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(MagicItem, fullName) == 0x38, "MagicItem layout");
// inherit.py: base BGSKeywordForm at 0x40 (was offsetof(MagicItem, __vftable_BGSKeywordForm_); `inherit.py verify` checks it)
static_assert(offsetof(MagicItem, keywords) == 0x48, "MagicItem layout");
static_assert(offsetof(MagicItem, numKeywords) == 0x50, "MagicItem layout");
static_assert(offsetof(MagicItem, pad14) == 0x54, "MagicItem layout");
static_assert(offsetof(MagicItem, effects) == 0x58, "MagicItem layout");
static_assert(offsetof(MagicItem, hostileCount) == 0x70, "MagicItem layout");
static_assert(offsetof(MagicItem, pad74) == 0x74, "MagicItem layout");
static_assert(offsetof(MagicItem, avEffectSetting) == 0x78, "MagicItem layout");
static_assert(offsetof(MagicItem, preloadCount) == 0x80, "MagicItem layout");
static_assert(offsetof(MagicItem, pad84) == 0x84, "MagicItem layout");
static_assert(offsetof(MagicItem, preloadedItem) == 0x88, "MagicItem layout");
