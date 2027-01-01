// TESNPC -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESNPC/TESNPC.cpp, src/shared/tesforms/TESNPC/TESNPC_p2.cpp, src/shared/tesforms/TESNPC/TESNPC_p3.cpp, src/shared/tesforms/TESNPC/TESNPC_p4.cpp, src/shared/tesforms/TESNPC/TESNPC_p5.cpp, src/shared/tesforms/TESNPC/TESNPC_p8.cpp, src/shared/tesforms/TESNPC/TESNPC_p9.cpp, src/shared/tesforms/TESNPC/TESNPC_p6.cpp;
// keep it in step with the class file.
// REAL BASES: TESActorBase at 00, TESRaceForm at 150, BGSOverridePackCollection at 160, BSTEventSink (the family header of BSTEventSink<MenuOpenCloseEvent>) at 188 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESActorBase=0, TESRaceForm=150, BGSOverridePackCollection=160, BSTEventSink=188
// inherit.py: was _pad_9D -> TESContainer::_pad_15
// inherit.py: was _pad_C4 -> TESAIForm::_pad_14
// inherit.py: was pad14_14C -> BGSPerkRankArray::pad14
// inherit.py: was __vftable_ActorValueOwner_ -> the vtable pointer of base ActorValueOwner at E8
// inherit.py: was __vftable_BGSAttackDataForm_ -> the vtable pointer of base BGSAttackDataForm at 128
// inherit.py: was __vftable_BGSDestructibleObjectForm_ -> the vtable pointer of base BGSDestructibleObjectForm at F0
// inherit.py: was __vftable_BGSKeywordForm_ -> the vtable pointer of base BGSKeywordForm at 110
// inherit.py: was __vftable_BGSOverridePackCollection_ -> the vtable pointer of base BGSOverridePackCollection at 160
// inherit.py: was __vftable_BGSPerkRankArray_ -> the vtable pointer of base BGSPerkRankArray at 138
// inherit.py: was __vftable_BGSSkinForm_ -> the vtable pointer of base BGSSkinForm at 100
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink at 188
// inherit.py: was __vftable_TESAIForm_ -> the vtable pointer of base TESAIForm at B0
// inherit.py: was __vftable_TESActorBaseData_ -> the vtable pointer of base TESActorBaseData at 30
// inherit.py: was __vftable_TESContainer_ -> the vtable pointer of base TESContainer at 88
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at D8
// inherit.py: was __vftable_TESRaceForm_ -> the vtable pointer of base TESRaceForm at 150
// inherit.py: was __vftable_TESSpellList_ -> the vtable pointer of base TESSpellList at A0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"
#include "types/TESActorBase.h"
#include "types/TESRaceForm.h"
#include "types/BGSOverridePackCollection.h"
#include "types/BSTEventSink.h"

struct Actor;
struct BGSAttackDataMap;
struct BGSHeadPart;
struct BGSKeyword;
struct BGSListForm;
struct BGSOutfit;
struct BGSRelationship;
struct BGSVoiceType;
struct BaseFormComponent;
struct ContainerObject;
struct DestructibleObjectData;
struct NiAVObject;
struct PerkRankData;
struct TESBoundObject;
struct TESClass;
struct TESCombatStyle;
struct TESFaction;
struct TESFile;
struct TESForm;
struct TESLevItem;
struct TESObjectARMO;
struct TESObjectREFR;
struct TESRace;
struct TESWaterForm;
struct TESNPC;

struct Opaque_1403c05c0_a4;  // classhdr: method type
struct Opaque_1403c4440_a3;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Opaque_1403cc200_list__p;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct NiObject;  // classhdr: method type
struct BSAnimationGraphEvent;  // classhdr: method type
struct PlayerCharacter;  // classhdr: method type
struct TESPackage;  // classhdr: method type
struct BGSColorForm;  // classhdr: method type
struct BGSTextureSet;  // classhdr: method type
struct Struct_140432b90;  // classhdr: method type
struct BSFaceGenNiNode;  // classhdr: method type
struct NiNode;  // classhdr: method type
struct Opaque_1403c39c0_scrapArray__p;  // classhdr: method type
struct Struct_140227f70;  // classhdr: method type
struct Struct_1403c5b80;  // classhdr: method type
struct Opaque_1403ca2e0_visit__p;  // classhdr: method type
struct BSFaceGenMorphDataHead;  // classhdr: method type
struct BSDynamicTriShape;  // classhdr: method type
struct Struct_14027eb80;  // classhdr: method type
struct Struct_1403c97f0;  // classhdr: method type
struct Opaque_1403c2ae0_biped__p;  // classhdr: method type
struct Struct_140fcb560;  // classhdr: method type
struct TESNPC_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESNPC* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESNPC* self);
    /* 002 */ void (*ClearDataComponent)(TESNPC* self);
    /* 003 */ void (*CopyComponent)(TESNPC* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESNPC* self);
    /* 005 */ void (*ClearData)(TESNPC* self);
    /* 006 */ bool (*Load)(TESNPC* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESNPC* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESNPC* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESNPC* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESNPC* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESNPC* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESNPC* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESNPC* self, void* buf);
    /* 00E */ void (*SaveGame)(TESNPC* self, void* buf);
    /* 00F */ void (*LoadGame)(TESNPC* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESNPC* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESNPC* self, void* buf);
    /* 012 */ void (*Revert)(TESNPC* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESNPC* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESNPC* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESNPC* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESNPC* self);
    /* 018 */ bool (*GetRandomAnim)(TESNPC* self);
    /* 019 */ bool (*GetPlayable)(TESNPC* self);
    /* 01A */ bool (*IsHeadingMarker)(TESNPC* self);
    /* 01B */ bool (*GetDangerous)(TESNPC* self);
    /* 01C */ bool (*QHasCurrents)(TESNPC* self);
    /* 01D */ bool (*GetObstacle)(TESNPC* self);
    /* 01E */ bool (*QIsLODLandObject)(TESNPC* self);
    /* 01F */ bool (*GetOnLocalMap)(TESNPC* self);
    /* 020 */ bool (*GetMustUpdate)(TESNPC* self);
    /* 021 */ void (*SetOnLocalMap)(TESNPC* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESNPC* self);
    /* 023 */ void (*SetDelete)(TESNPC* self, bool set);
    /* 024 */ void (*SetAltered)(TESNPC* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESNPC* self);
    /* 026 */ void (*LoadObjectBound)(TESNPC* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESNPC* self);
    /* 028 */ bool (*IsObject)(TESNPC* self);
    /* 029 */ bool (*IsMagicItem)(TESNPC* self);
    /* 02A */ bool (*IsWater)(TESNPC* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESNPC* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESNPC* self);
    /* 02D */ uint32_t (*GetRefCount)(TESNPC* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESNPC* self, void* tag);
    /* 02F */ void (*Copy)(TESNPC* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESNPC* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESNPC* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESNPC* self);
    /* 033 */ bool (*SetFormEditorID)(TESNPC* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESNPC* self);
    /* 035 */ bool (*IsParentFormTree)(TESNPC* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESNPC* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESNPC* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESNPC* self);
    /* 03A */ bool (*QAvailableInGame)(TESNPC* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESNPC* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESNPC* self);
    /* 03E */ bool (*IsAutoCalc)(TESNPC* self);
    /* 03F */ void (*SetAutoCalc)(TESNPC* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESNPC* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESNPC* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESNPC* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESNPC* self);
    /* 044 */ bool (*ReplaceModel)(TESNPC* self);
    /* 045 */ uint32_t (*IncRef)(TESNPC* self);
    /* 046 */ uint32_t (*DecRef)(TESNPC* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESNPC* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(TESNPC* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(TESNPC* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(TESNPC* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(TESNPC* self, const char* str);
    /* 04C */ bool (*GetActivateText)(TESNPC* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(TESNPC* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(TESNPC* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(TESNPC* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(TESNPC* self);
    /* 051 */ void (*OnCopyReference)(TESNPC* self);
    /* 052 */ void (*OnFinishScale)(TESNPC* self);
    /* 053 */ bool (*GetHasPLSpecTex)(TESNPC* self);
    /* 054 */ TESCombatStyle* (*GetCombatStyle)(TESNPC* self);
    /* 055 */ void (*SetCombatStyle)(TESNPC* self, TESCombatStyle* combatStyle);
    /* 056 */ TESForm* (*GetAsForm)(TESNPC* self);
};
static_assert(sizeof(TESNPC_vtbl) == 0x2B8, "TESNPC vtable");

struct MenuOpenCloseEvent;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct Struct_1403c90c0;  // classhdr: method type
struct Struct_1403c86b0;  // classhdr: method type
struct BGSAssociationType;  // classhdr: method type
struct TESNPC : public TESActorBase, public TESRaceForm, public BGSOverridePackCollection, public BSTEventSink {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESNPC();                           // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_1403bbd80
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_1403bbf50
    virtual bool Load(TESFile* mod) override;           // slot 006  retail: sub_1403bc130
    virtual SKD_METHOD bool FindInFileFast(TESFile* mod) override; // slot 00C  sub_1403c8570
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 00E  retail: sub_1403c7640
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (high) */) override; // slot 00F  sub_1403c7b10
    virtual void Revert(BGSLoadFormBuffer* buf) override; // slot 012  retail: sub_1403c8410
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_1403c1570
    virtual const char* GetTextForParsedSubTag(void* tag) override; // slot 02E  retail: sub_1403c74a0
    virtual SKD_METHOD void Copy(TESForm* apCopy /* name src: FO4_PDB */) override; // slot 02F  sub_1403bdd00
    virtual bool Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount) override; // slot 037  retail: sub_1403c05c0
    virtual SKD_METHOD void UnClone3D(TESObjectREFR* ref) override; // slot 041  sub_1403c28b0
    virtual void SetObjectVoiceType(BGSVoiceType* voiceType) override; // slot 048  retail: sub_1403cd8d0
    virtual BGSVoiceType* GetObjectVoiceType() override; // slot 049  retail: sub_1403c6630
    virtual NiAVObject* Clone3D_4A(TESObjectREFR* ref) override; // slot 04A  retail: sub_1403c26c0
    virtual char GetActivateText(TESObjectREFR* activator /* src: GUESS (high) */, void* dst /* src: GUESS (medium) */) override; // slot 04C  retail: sub_1403c1000
    virtual char CalculateDoFavor(Actor* activator, char a3, TESObjectREFR* toActivate, float a5) override; // slot 04D  retail: sub_1403c13d0
    virtual SKD_METHOD TESCombatStyle* GetCombatStyle() override; // slot 054  sub_1403c6150
    virtual void SetCombatStyle(TESCombatStyle* combatStyle) override; // slot 055  retail: sub_1403c9100

    // flat union member was: const TESNPC_vtbl* vtbl;                      // classhdr: vtable access

    clib::TESNPC__Skills playerSkills;        // 190  Skills
    TESClass* npcClass;                       // 1C0
    void* headRelatedData;                    // 1C8  HeadRelatedData*
    BGSListForm* giftFilter;                  // 1D0
    TESCombatStyle* combatStyle;              // 1D8
    uint32_t fileOffset;                      // 1E0  std::uint32_t
    uint32_t pad1E4;                          // 1E4  std::uint32_t
    TESRace* originalRace;                    // 1E8
    TESNPC* faceNPC;                          // 1F0
    float height;                             // 1F8
    float weight;                             // 1FC
    unsigned char sounds[0x8];                        // 200  Sounds
    clib::BSFixedString shortName;            // 208  BSFixedString
    TESObjectARMO* farSkin;                   // 210
    BGSOutfit* defaultOutfit;                 // 218
    BGSOutfit* sleepOutfit;                   // 220
    BGSListForm* defaultPackList;             // 228
    TESFaction* crimeFaction;                 // 230
    BGSHeadPart** headParts;                  // 238
    int8_t numHeadParts;                      // 240  std::int8_t
    uint8_t gearedUpWeapons;                  // 241  std::uint8_t  // src: FO4_PDB (confidence: high) TESNPC::data.cGearedUpWeapons (written to the saved actor data as the geared up weapon count)
    uint8_t bodyTintColorR;                   // 242  std::uint8_t  // src: FO4_PDB +0x242 (old: unk242)
    uint8_t bodyTintColorG;                   // 243  std::uint8_t  // src: FO4_PDB +0x243 (old: unk243)
    uint8_t bodyTintColorB;                   // 244  std::uint8_t  // src: FO4_PDB +0x244 (old: unk244)
    uint8_t soundLevel;                       // 245  REX::TEnumSet<SOUND_LEVEL, std::uint8_t>
    clib::Color bodyTintColor;                // 246  Color
    uint16_t pad24A;                          // 24A  std::uint16_t
    uint32_t pad24C;                          // 24C  std::uint32_t
    clib::BSTArray<BGSRelationship*>* relationships; // 250  BSTArray<BGSRelationship*>*
    void* faceData;                           // 258  FaceData*
    clib::BSTArray<void*>* tintLayers;        // 260  BSTArray<Layer*>*

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char SwitchRace(char* newRace /* src: GUESS (medium) */);               // sub_1403be3c0
    __declspec(noinline) long long GetUniqueActor();              // sub_1403bf0f0
    SKD_METHOD unsigned long long GetSkin();            // sub_1403bf580
    SKD_METHOD void CalculateBodyTintColor(float* rgbOut /* src: GUESS (high) */, char* effectSource /* src: GUESS (medium) */, bool recompute /* src: GUESS (medium) */); // sub_1403bfe40
    SKD_METHOD void UpdateNeck(void* p__p);             // sub_1403c0080
    SKD_METHOD bool Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, Opaque_1403c05c0_a4* a4, TESBoundObject* object, unsigned int itemCount /* src: GUESS (medium) */);           // sub_1403c05c0
    SKD_METHOD char CalculateDoFavor(Actor* activator, unsigned a3, TESObjectREFR* toActivate, float favorWeight /* src: GUESS (medium) */);           // sub_1403c13d0
    SKD_METHOD void* Clone3D(TESObjectREFR* ref /* src: GUESS (medium) */);           // sub_1403c26c0
    SKD_METHOD void InitDefaultWorn(Actor* ref /* src: GUESS (high) */, Opaque_1403c4440_a3* a3, char equipBest /* src: GUESS (high) */, int a5, char noTlsFlag /* src: GUESS (high) */);    // sub_1403c4440
    SKD_METHOD void ReplaceRefModel(Actor* ref /* src: GUESS (high) */); // sub_1403c4dc0
    SKD_METHOD void ChangeHeadPart(char* headPart /* src: GUESS (medium) */); // sub_1403c5bd0
    SKD_METHOD long long SetOverrideData(void* ptr /* src: GUESS (medium) */); // sub_1403c61a0
    SKD_METHOD char* GetOrCreateFaceGenData();          // sub_1403c6250
    SKD_METHOD void PruneUnmatchedFlaggedNodes(void* target__p); // sub_1403c6330
    SKD_METHOD long long GetObjectVoiceType_1403c6630(); // sub_1403c6630
    SKD_METHOD float GetActorValue_1403c71f0(int avIndex /* src: GUESS (high) */); // sub_1403c71f0
    SKD_METHOD char* GetTextForParsedSubTag(long long* tag /* src: GUESS (medium) */, long long arg3 /* src: GUESS (low) */, long long arg4 /* src: GUESS (low) */);           // sub_1403c74a0
    SKD_METHOD long long Revert(BGSLoadGameBuffer* loadBuf /* src: GUESS (medium) */);           // sub_1403c8410
    SKD_METHOD bool HasOverlays();                      // sub_1403c8c00
    SKD_METHOD long long GetBaseOverlays();             // sub_1403c8d00
    SKD_METHOD unsigned GetNumBaseOverlays();           // sub_1403c8d90
    SKD_METHOD TESNPC* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1403cbca0
    SKD_METHOD void DistributePoints(int points /* src: GUESS (medium) */, Opaque_1403cc200_list__p* list__p, int numSlots /* src: GUESS (medium) */, int totalWeight /* src: GUESS (medium) */, int scale /* src: GUESS (low) */); // sub_1403cc200
    SKD_METHOD char Load_1403bc130(TESFile* mod);       // sub_1403bc130
    SKD_METHOD void PrepareHeadGeometry(NiObject* object /* src: GUESS (medium) */, BGSHeadPart* owner /* src: GUESS (low) */, char flag /* src: GUESS (low) */);    // sub_1403c36c0
    SKD_METHOD void* BuildFaceTintEntries(clib::BSTArray<void>* outList /* src: GUESS (medium) */); // sub_1403c8870
    SKD_METHOD long long GetActiveAudioNode(BSAnimationGraphEvent* out /* src: GUESS (medium) */); // sub_1403c62f0
    SKD_METHOD TESForm* ComputePackage(Actor* matchArg /* src: GUESS (low) */, BGSListForm* listForm /* src: GUESS (medium) */);   // sub_1403c85f0
    SKD_METHOD bool GetHavokModelPath(char* outPath /* src: GUESS (medium) */); // sub_1405491e0
    static SKD_METHOD long long GetDefaultNPC();        // sub_1403c9110
    SKD_METHOD bool GetRootBehaviorGraphName(clib::BSFixedString* x /* src: GUESS (medium) */); // sub_1403be360
    SKD_METHOD long long ComputeSpectatorOverrideInteruptPackage(Actor* ctx /* src: GUESS (low) */); // sub_1403be960
    SKD_METHOD long long ComputeCorpseOverrideInteruptPackage(Actor* target /* src: GUESS (low) */); // sub_1403be9c0
    SKD_METHOD TESPackage* ComputeEnterCombatOverrideInteruptPackage(Actor* obj /* src: GUESS (low) */); // sub_1403bea80
    SKD_METHOD void AddRelationship(BGSRelationship* item /* src: GUESS (medium) */); // sub_1403beae0
    SKD_METHOD void RemoveRelationship(BGSRelationship* relationship /* src: GUESS (medium) */); // sub_1403bebf0
    SKD_METHOD void MakeFriendIntoEnemyofPlayer();      // sub_1403bee40
    SKD_METHOD const char* GetShortName();              // sub_1403bf1a0
    SKD_METHOD void ResetFaceData();                    // sub_1403bf1e0
    __declspec(noinline) void* SetFaceMorphValue(int index /* src: GUESS (medium) */, float value /* src: GUESS (medium) */); // sub_1403bf230
    SKD_METHOD void* SetMorphPreset(int index /* src: GUESS (medium) */, int value /* src: GUESS (medium) */);   // sub_1403bf330
    __declspec(noinline) void** SetHeadRelatedData(BGSColorForm* value /* src: GUESS (low) */); // sub_1403bf6d0
    SKD_METHOD void* SetHeadRelatedData_1403bf760(BGSTextureSet* value /* src: GUESS (medium) */); // sub_1403bf760
    SKD_METHOD BGSHeadPart* GetHeadPart(int formID /* src: GUESS (medium) */);  // sub_1403bfbb0
    SKD_METHOD bool GetTintTextureFileName(char* buf /* src: GUESS (high) */, uint32_t size /* src: GUESS (medium) */); // sub_1403bfc70
    SKD_METHOD void ApplyAllCustomizationMorphs(Struct_140432b90* visitorCtx /* src: GUESS (low) */, BSFaceGenNiNode* visitorData /* src: GUESS (low) */); // sub_1403c01f0
    SKD_METHOD void ApplyAllCustomizationMorphs(BGSHeadPart* presetTarget /* src: GUESS (low) */, NiNode* presetRoot /* src: GUESS (low) */); // sub_1403c03e0
    SKD_METHOD void ClearHead();          // sub_1403c14a0
    SKD_METHOD void InitValues();                       // sub_1403c28e0
    SKD_METHOD void FixDisplayedHeadParts(TESObjectREFR* obj, char* own); // sub_1403c2940
    SKD_METHOD char PrepareHeadPart(void** holder /* src: GUESS (low) */, int* actor /* src: GUESS (low) */);      // sub_1403c34c0
    SKD_METHOD void GenerateFlattenedHeadPartArray(Opaque_1403c39c0_scrapArray__p* scrapArray__p); // sub_1403c39c0
    SKD_METHOD void AttachHead(Actor* ref, void** slot);       // sub_1403c3cb0
    SKD_METHOD void sub_1403c3ec0(void** refOut /* src: GUESS (medium) */); // sub_1403c3ec0
    SKD_METHOD bool InitWornObject(Actor* refCandidateIn /* src: GUESS (low) */, void** mgrOut /* src: GUESS (low) */, Struct_140227f70* args /* src: GUESS (medium) */);          // sub_1403c4080
    SKD_METHOD char InitWornObject(Actor* actor /* src: GUESS (low) */, void** mgrSlot /* src: GUESS (low) */, TESObjectARMO* form /* src: GUESS (medium) */); // sub_1403c43b0
    SKD_METHOD void LoadObjectArray(TESObjectREFR* obj /* src: GUESS (medium) */, void** mgrSlot /* src: GUESS (low) */, TESForm* nodeList /* src: GUESS (low) */);  // sub_1403c5400
    SKD_METHOD void CopyHeadPartsFrom(long long srcEntries /* src: GUESS (medium) source of 8-byte entries */, size_t count /* src: GUESS (medium) number of entries to append */, long long* arrayData /* src: GUESS (medium) pointer slot to array data */, unsigned* arrayCount /* src: GUESS (medium) current entry count */); // sub_1403c5960
    SKD_METHOD void CopyHeadPartsFrom(Struct_1403c5b80* src__p);     // sub_1403c5b80
    SKD_METHOD void AutoCalcSkillsAttributes();         // sub_1403c66f0
    SKD_METHOD unsigned int GetTintLayerValue(unsigned short tintKey /* src: GUESS (low) */); // sub_1403c8700
    SKD_METHOD float GetFaceMorphValue(unsigned short id /* src: GUESS (medium) */); // sub_1403c87b0
    SKD_METHOD void ClearTintLayers();                  // sub_1403c8ac0
    SKD_METHOD int CollectHeadParts(Opaque_1403ca2e0_visit__p* visit__p); // sub_1403ca2e0
    SKD_METHOD long long UpdateHeadParts(NiAVObject* ctx__p); // sub_1404342a0
    __declspec(noinline) void CopyTemplateArray(const char* rhs /* src: GUESS (medium) */); // sub_1401ddfe0
    SKD_METHOD const char* GetRaceNameForSex();         // sub_1403be2a0
    SKD_METHOD void GetRaceEditorID(char* out /* src: GUESS (medium) */); // sub_1403be2e0
    SKD_METHOD long long ComputeGuardWarnOverrideInteruptPackage(Actor* form /* src: GUESS (low) */); // sub_1403bea20
    SKD_METHOD __int64 GetBestRelationship();           // sub_1403beda0
    SKD_METHOD unsigned long long GetWorstRelationship();  // sub_1403bedf0
    SKD_METHOD float GetSexFaceOffset();                // sub_1403bf5b0
    SKD_METHOD void* FindEntryByKey(unsigned int key /* src: GUESS (medium) */); // sub_1403bf5e0
    SKD_METHOD unsigned int GetHeadDataFormID();        // sub_1403bf670
    SKD_METHOD bool CanUseHeadPart(BGSHeadPart* target /* src: GUESS (low) */);             // sub_1403bfc00
    SKD_METHOD void GetFaceTintTexture(void* slot__p);  // sub_1403bfd30
    SKD_METHOD BSFaceGenMorphDataHead* ApplyWeightFaceMorph(BSDynamicTriShape* ref /* src: GUESS (low) */); // sub_1403c0190
    SKD_METHOD void BuildObjectArray(Actor* unusedB /* src: GUESS (low) */, long long* recBase /* src: GUESS (medium) */, clib::BSTArray<void>* list /* src: GUESS (medium) */);          // sub_1403c5590
    SKD_METHOD void CollectInheritedEntries(Struct_14027eb80* resultList /* src: GUESS (medium) */, bool includeArmor /* src: GUESS (medium) */, bool includeWeapon /* src: GUESS (medium) */); // sub_1403c5690
    SKD_METHOD unsigned char CopyHeadPartsFrom(long long sourceArray /* src: GUESS (low) */, unsigned long long sourceCount /* src: GUESS (low) */); // sub_1403c5b30
    SKD_METHOD void RebuildNodeListExcludingMatch(int nodeId /* src: GUESS (high) */); // sub_1403c5eb0
    SKD_METHOD TESForm* IntegrityCheckForPackFormLists(TESForm** formRef /* src: GUESS (medium) */, long long wantMatch /* src: GUESS (low) */); // sub_1403c92a0
    SKD_METHOD long long FindOrAddKeyIndex(Struct_1403c97f0* key /* src: GUESS (medium) */, ptrdiff_t idxScratch /* src: GUESS (low) */); // sub_1403c97f0
    SKD_METHOD int VisitNodeTree(void* ctx__p);         // sub_1403ca030
    SKD_METHOD void InitParts(TESObjectREFR* ref /* src: GUESS (high) */, Opaque_1403c2ae0_biped__p* biped__p, bool force /* src: GUESS (medium) */);         // sub_1403c2ae0
    SKD_METHOD void ClearHeadParts();                   // sub_1403c5850
    SKD_METHOD void CopyHeadData(TESNPC* src /* src: GUESS (high) */);       // sub_1403bdfc0
    SKD_METHOD long long InitHead(BSFaceGenNiNode* heldRef__p, Struct_140fcb560* arg /* src: GUESS (low) */); // sub_1403c3b70
    SKD_METHOD void SetAlternateHeadPartList(void **vals, unsigned n); // sub_1403c8e10
    SKD_METHOD int GetSex();                     // sub_1403afeb0
    SKD_METHOD void* Destruct();                        // sub_1403bbb40
    SKD_METHOD float GetScaledHeight();                 // sub_1403c65c0
    SKD_METHOD void CopyFromTemplateForms(TESForm* templateForm /* src: GUESS (medium) */) throw(...); // sub_1403c1e30
    static SKD_METHOD void StoreUniqueActor(Actor* self); // sub_1403bef50
    SKD_METHOD bool HasFamilyRelationship();            // sub_1403bed50
    SKD_METHOD BSEventNotifyControl ProcessEvent_1403beed0(MenuOpenCloseEvent* a_event /* src: GUESS (medium) */); // sub_1403beed0
    SKD_METHOD bool AddHeadPart(BGSHeadPart* headPart, bool addExtraParts /* src: GUESS (medium) */, bool checkRace /* src: GUESS (medium) */); // sub_1403bf7f0
    SKD_METHOD void RemoveHeadPart(void* a2__p);        // sub_1403bfa30
    SKD_METHOD __int64 ClearHeadParts_1403c58e0(void* formSlot__p, int* countSlot /* src: GUESS (medium) */); // sub_1403c58e0
    static SKD_METHOD long long FillCharGenPresetList(TESRace* baseForm /* src: GUESS (low) */, int expectedValue /* src: GUESS (low) */, clib::BSScrapArray<void>* scrapArray /* src: GUESS (high) */); // sub_1403c6420
    static SKD_METHOD void ExportChargenData(const char* filePath /* src: GUESS (medium) */); // sub_1403c6bd0
    SKD_METHOD long long SetActorValue_1403c7460(int actorValue /* src: GUESS (medium) */, float amount /* src: GUESS (medium) */); // sub_1403c7460
    SKD_METHOD void SaveGame_1403c7640(BGSSaveGameBuffer* buffer /* src: GUESS (high) */); // sub_1403c7640
    static SKD_METHOD void FreeDefaultNPC();            // sub_1403c8bd0
    static SKD_METHOD Struct_1403c90c0* ClearThreadLocalStorage(); // sub_1403c90c0
    SKD_METHOD void SetCombatStyle_1403c9100(unsigned long long b); // sub_1403c9100
    SKD_METHOD void* Construct_1403bb820();             // sub_1403bb820
    SKD_METHOD Struct_1403c86b0* FindTintLayerById(unsigned short id /* src: GUESS (medium) */); // sub_1403c86b0
    SKD_METHOD bool HasAssociationType(BGSAssociationType* target); // sub_1403bed00
    SKD_METHOD char* GetDefaultPackList();              // sub_1403bf540
};

static_assert(sizeof(TESNPC) == 0x268, "TESNPC layout");
static_assert(offsetof(TESNPC, sourceFiles) == 0x08, "TESNPC layout");
static_assert(offsetof(TESNPC, formFlags) == 0x10, "TESNPC layout");
static_assert(offsetof(TESNPC, formID) == 0x14, "TESNPC layout");
static_assert(offsetof(TESNPC, inGameFormFlags) == 0x18, "TESNPC layout");
static_assert(offsetof(TESNPC, formType) == 0x1A, "TESNPC layout");
static_assert(offsetof(TESNPC, pad1B) == 0x1B, "TESNPC layout");
static_assert(offsetof(TESNPC, pad1C) == 0x1C, "TESNPC layout");
static_assert(offsetof(TESNPC, boundData) == 0x20, "TESNPC layout");
static_assert(offsetof(TESNPC, pad2C) == 0x2C, "TESNPC layout");
// inherit.py: base TESActorBaseData at 0x30 (was offsetof(TESNPC, __vftable_TESActorBaseData_); `inherit.py verify` checks it)
static_assert(offsetof(TESNPC, actorData) == 0x38, "TESNPC layout");
static_assert(offsetof(TESNPC, deathItem) == 0x50, "TESNPC layout");
static_assert(offsetof(TESNPC, voiceType) == 0x58, "TESNPC layout");
static_assert(offsetof(TESNPC, baseTemplateForm) == 0x60, "TESNPC layout");
static_assert(offsetof(TESNPC, changeFlags) == 0x68, "TESNPC layout");
static_assert(offsetof(TESNPC, pad3C) == 0x6C, "TESNPC layout");
static_assert(offsetof(TESNPC, factions) == 0x70, "TESNPC layout");
// inherit.py: base TESContainer at 0x88 (was offsetof(TESNPC, __vftable_TESContainer_); `inherit.py verify` checks it)
static_assert(offsetof(TESNPC, containerObjects) == 0x90, "TESNPC layout");
static_assert(offsetof(TESNPC, numContainerObjects) == 0x98, "TESNPC layout");
static_assert(offsetof(TESNPC, blockStolenItems) == 0x9C, "TESNPC layout");
// inherit.py: base TESSpellList at 0xA0 (was offsetof(TESNPC, __vftable_TESSpellList_); `inherit.py verify` checks it)
static_assert(offsetof(TESNPC, actorEffects) == 0xA8, "TESNPC layout");
// inherit.py: base TESAIForm at 0xB0 (was offsetof(TESNPC, __vftable_TESAIForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESNPC, aiData) == 0xB8, "TESNPC layout");
static_assert(offsetof(TESNPC, aiPackages) == 0xC8, "TESNPC layout");
// inherit.py: base TESFullName at 0xD8 (was offsetof(TESNPC, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESNPC, fullName) == 0xE0, "TESNPC layout");
// inherit.py: base ActorValueOwner at 0xE8 (was offsetof(TESNPC, __vftable_ActorValueOwner_); `inherit.py verify` checks it)
// inherit.py: base BGSDestructibleObjectForm at 0xF0 (was offsetof(TESNPC, __vftable_BGSDestructibleObjectForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESNPC, data) == 0xF8, "TESNPC layout");
// inherit.py: base BGSSkinForm at 0x100 (was offsetof(TESNPC, __vftable_BGSSkinForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESNPC, skin) == 0x108, "TESNPC layout");
// inherit.py: base BGSKeywordForm at 0x110 (was offsetof(TESNPC, __vftable_BGSKeywordForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESNPC, keywords) == 0x118, "TESNPC layout");
static_assert(offsetof(TESNPC, numKeywords) == 0x120, "TESNPC layout");
static_assert(offsetof(TESNPC, pad14) == 0x124, "TESNPC layout");
// inherit.py: base BGSAttackDataForm at 0x128 (was offsetof(TESNPC, __vftable_BGSAttackDataForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESNPC, attackDataMap) == 0x130, "TESNPC layout");
// inherit.py: base BGSPerkRankArray at 0x138 (was offsetof(TESNPC, __vftable_BGSPerkRankArray_); `inherit.py verify` checks it)
static_assert(offsetof(TESNPC, perks) == 0x140, "TESNPC layout");
static_assert(offsetof(TESNPC, perkCount) == 0x148, "TESNPC layout");
static_assert(offsetof(TESNPC, BGSPerkRankArray::pad14) == 0x14C, "TESNPC layout");
// inherit.py: base TESRaceForm at 0x150 (was offsetof(TESNPC, __vftable_TESRaceForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC layout");
// inherit.py: base BGSOverridePackCollection at 0x160 (was offsetof(TESNPC, __vftable_BGSOverridePackCollection_); `inherit.py verify` checks it)
static_assert(offsetof(TESNPC, spectatorOverRidePackList) == 0x168, "TESNPC layout");
static_assert(offsetof(TESNPC, observeCorpseOverRidePackList) == 0x170, "TESNPC layout");
static_assert(offsetof(TESNPC, guardWarnOverRidePackList) == 0x178, "TESNPC layout");
static_assert(offsetof(TESNPC, enterCombatOverRidePackList) == 0x180, "TESNPC layout");
// inherit.py: base BSTEventSink at 0x188 (was offsetof(TESNPC, __vftable_BSTEventSink_); `inherit.py verify` checks it)
static_assert(offsetof(TESNPC, playerSkills) == 0x190, "TESNPC layout");
static_assert(offsetof(TESNPC, npcClass) == 0x1C0, "TESNPC layout");
static_assert(offsetof(TESNPC, headRelatedData) == 0x1C8, "TESNPC layout");
static_assert(offsetof(TESNPC, giftFilter) == 0x1D0, "TESNPC layout");
static_assert(offsetof(TESNPC, combatStyle) == 0x1D8, "TESNPC layout");
static_assert(offsetof(TESNPC, fileOffset) == 0x1E0, "TESNPC layout");
static_assert(offsetof(TESNPC, pad1E4) == 0x1E4, "TESNPC layout");
static_assert(offsetof(TESNPC, originalRace) == 0x1E8, "TESNPC layout");
static_assert(offsetof(TESNPC, faceNPC) == 0x1F0, "TESNPC layout");
static_assert(offsetof(TESNPC, height) == 0x1F8, "TESNPC layout");
static_assert(offsetof(TESNPC, weight) == 0x1FC, "TESNPC layout");
static_assert(offsetof(TESNPC, sounds) == 0x200, "TESNPC layout");
static_assert(offsetof(TESNPC, shortName) == 0x208, "TESNPC layout");
static_assert(offsetof(TESNPC, farSkin) == 0x210, "TESNPC layout");
static_assert(offsetof(TESNPC, defaultOutfit) == 0x218, "TESNPC layout");
static_assert(offsetof(TESNPC, sleepOutfit) == 0x220, "TESNPC layout");
static_assert(offsetof(TESNPC, defaultPackList) == 0x228, "TESNPC layout");
static_assert(offsetof(TESNPC, crimeFaction) == 0x230, "TESNPC layout");
static_assert(offsetof(TESNPC, headParts) == 0x238, "TESNPC layout");
static_assert(offsetof(TESNPC, numHeadParts) == 0x240, "TESNPC layout");
static_assert(offsetof(TESNPC, gearedUpWeapons) == 0x241, "TESNPC layout");
static_assert(offsetof(TESNPC, bodyTintColorR) == 0x242, "TESNPC layout");
static_assert(offsetof(TESNPC, bodyTintColorG) == 0x243, "TESNPC layout");
static_assert(offsetof(TESNPC, bodyTintColorB) == 0x244, "TESNPC layout");
static_assert(offsetof(TESNPC, soundLevel) == 0x245, "TESNPC layout");
static_assert(offsetof(TESNPC, bodyTintColor) == 0x246, "TESNPC layout");
static_assert(offsetof(TESNPC, pad24A) == 0x24A, "TESNPC layout");
static_assert(offsetof(TESNPC, pad24C) == 0x24C, "TESNPC layout");
static_assert(offsetof(TESNPC, relationships) == 0x250, "TESNPC layout");
static_assert(offsetof(TESNPC, faceData) == 0x258, "TESNPC layout");
static_assert(offsetof(TESNPC, tintLayers) == 0x260, "TESNPC layout");
