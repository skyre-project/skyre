// TESWorldSpace -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESWorldSpace/TESWorldSpace.cpp, src/shared/tesforms/TESWorldSpace/TESWorldSpace_p2.cpp, src/shared/tesforms/TESWorldSpace/TESWorldSpace_p3.cpp, src/shared/tesforms/TESWorldSpace/TESWorldSpace_p4.cpp, src/shared/tesforms/TESWorldSpace/TESWorldSpace_p5.cpp, src/shared/tesforms/TESWorldSpace/TESWorldSpace_p6.cpp, src/shared/tesforms/TESWorldSpace/TESWorldSpace_p9.cpp, src/shared/tesforms/TESWorldSpace/TESWorldSpace_p8.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, TESFullName at 20, TESModel at 30 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESFullName=20, TESModel=30
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 20
// inherit.py: was __vftable_TESModel_ -> the vtable pointer of base TESModel at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/TESFullName.h"
#include "types/TESModel.h"

struct BGSEncounterZone;
struct BGSLightingTemplate;
struct BGSLocation;
struct BGSMusicType;
struct BGSTerrainManager;
struct BSPortalGraph;
struct BaseFormComponent;
struct NiNode;
struct NiTMapBase;
struct NiTPointerMap;
struct TESBoundObject;
struct TESClimate;
struct TESFile;
struct TESForm;
struct TESObjectCELL;
struct TESObjectREFR;
struct TESWaterForm;
struct TESWorldSpace;

struct Struct_14030d360;  // classhdr: method type
struct Opaque_1403dbec0_filter;  // classhdr: method type
struct Opaque_14030b7a0_unused;  // classhdr: method type
struct Opaque_14030b7a0_copyMap;  // classhdr: method type
struct Opaque_140312810_visitor;  // classhdr: method type
struct TESWorldSpace_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESWorldSpace* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESWorldSpace* self);
    /* 002 */ void (*ClearDataComponent)(TESWorldSpace* self);
    /* 003 */ void (*CopyComponent)(TESWorldSpace* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESWorldSpace* self);
    /* 005 */ void (*ClearData)(TESWorldSpace* self);
    /* 006 */ bool (*Load)(TESWorldSpace* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESWorldSpace* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESWorldSpace* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESWorldSpace* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESWorldSpace* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESWorldSpace* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESWorldSpace* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESWorldSpace* self, void* buf);
    /* 00E */ void (*SaveGame)(TESWorldSpace* self, void* buf);
    /* 00F */ void (*LoadGame)(TESWorldSpace* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESWorldSpace* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESWorldSpace* self, void* buf);
    /* 012 */ void (*Revert)(TESWorldSpace* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESWorldSpace* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESWorldSpace* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESWorldSpace* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESWorldSpace* self);
    /* 018 */ bool (*GetRandomAnim)(TESWorldSpace* self);
    /* 019 */ bool (*GetPlayable)(TESWorldSpace* self);
    /* 01A */ bool (*IsHeadingMarker)(TESWorldSpace* self);
    /* 01B */ bool (*GetDangerous)(TESWorldSpace* self);
    /* 01C */ bool (*QHasCurrents)(TESWorldSpace* self);
    /* 01D */ bool (*GetObstacle)(TESWorldSpace* self);
    /* 01E */ bool (*QIsLODLandObject)(TESWorldSpace* self);
    /* 01F */ bool (*GetOnLocalMap)(TESWorldSpace* self);
    /* 020 */ bool (*GetMustUpdate)(TESWorldSpace* self);
    /* 021 */ void (*SetOnLocalMap)(TESWorldSpace* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESWorldSpace* self);
    /* 023 */ void (*SetDelete)(TESWorldSpace* self, bool set);
    /* 024 */ void (*SetAltered)(TESWorldSpace* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESWorldSpace* self);
    /* 026 */ void (*LoadObjectBound)(TESWorldSpace* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESWorldSpace* self);
    /* 028 */ bool (*IsObject)(TESWorldSpace* self);
    /* 029 */ bool (*IsMagicItem)(TESWorldSpace* self);
    /* 02A */ bool (*IsWater)(TESWorldSpace* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESWorldSpace* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESWorldSpace* self);
    /* 02D */ uint32_t (*GetRefCount)(TESWorldSpace* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESWorldSpace* self, void* tag);
    /* 02F */ void (*Copy)(TESWorldSpace* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESWorldSpace* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESWorldSpace* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESWorldSpace* self);
    /* 033 */ bool (*SetFormEditorID)(TESWorldSpace* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESWorldSpace* self);
    /* 035 */ bool (*IsParentFormTree)(TESWorldSpace* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESWorldSpace* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESWorldSpace* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESWorldSpace* self);
    /* 03A */ bool (*QAvailableInGame)(TESWorldSpace* self);
};
static_assert(sizeof(TESWorldSpace_vtbl) == 0x1D8, "TESWorldSpace vtable");

struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct TESWorldSpace : public TESForm, public TESFullName, public TESModel {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESWorldSpace();                    // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_14030b4e0
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_14030b630
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_14030ba10
    virtual SKD_METHOD bool LoadPartial(TESFile* file) override; // slot 007  sub_14030c510
    virtual TESForm* CreateDuplicateForm(bool createEditorID, void* copyMap) override; // slot 009  retail: sub_14030b7a0
    virtual SKD_METHOD bool FindInFileFast(TESFile* mod /* src: GUESS (medium) */) override; // slot 00C  sub_14030d050
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_14030c6e0
    virtual const char* GetFormEditorID() override;     // slot 032  retail: sub_14030b710
    virtual SKD_METHOD bool SetFormEditorID(const char* str /* src: GUESS (medium) */) override; // slot 033  sub_14030b730
    virtual bool IsParentForm() override;               // slot 034  retail: sub_140312ec0
    virtual void IsFormTypeChild() override;            // slot 036  retail: sub_140312ed0

    // flat union member was: const TESWorldSpace_vtbl* vtbl;               // classhdr: vtable access

    clib::BSTScatterTable cellMap;            // 58  BSTHashMap<CellID, TESObjectCELL*>
    TESObjectCELL* persistentCell;            // 88
    BGSTerrainManager* terrainManager;        // 90
    TESClimate* climate;                      // 98
    uint8_t flags;                            // A0  REX::TEnumSet<Flag, std::uint8_t>
    uint8_t unk0A1;                           // A1  std::uint8_t
    uint16_t parentUseFlags;                  // A2  REX::TEnumSet<ParentUseFlag, std::uint16_t>
    uint32_t fixedCenter;                     // A4  ShortPoint
    clib::BSTScatterTable fixedPersistentRefMap; // A8  BSTHashMap<std::uint32_t, BSTArray<NiPointer<TESObjectREFR>>>
    clib::BSTArray<TESObjectREFR*> mobilePersistentRefs; // D8  BSTArray<NiPointer<TESObjectREFR>>
    NiTPointerMap* overlappedMultiboundMap;   // F0  NiTPointerMap<std::uint32_t, BSSimpleList<TESObjectREFR*>*>*  (retail code: NiTPointerMap)
    TESObjectCELL* skyCell;                   // F8
    clib::BSTScatterTable locationMap;        // 100  BSTHashMap<FormID, BGSLocation*>
    BSPortalGraph* portalGraph;               // 130  NiPointer<BSPortalGraph>
    NiTMapBase* multiboundRefMap;             // 138  (retail code: NiTMapBase)  // src: FO4_PDB +0x138 (old: unk138)
    NiTMapBase* refMultiboundMap;             // 140  (retail code: NiTMapBase)  // src: FO4_PDB +0x140 (old: unk140)
    NiNode* multiBoundNode;                   // 148  NiPointer<NiNode>
    NiNode* portalSharedNode;                 // 150  NiPointer<NiNode>
    TESWorldSpace* parentWorld;               // 158
    BGSLightingTemplate* lightingTemplate;    // 160
    TESWaterForm* worldWater;                 // 168
    TESWaterForm* lodWater;                   // 170
    float lodWaterHeight;                     // 178
    uint32_t pad17C;                          // 17C  std::uint32_t
    uint64_t unk180;                          // 180  std::uint64_t
    clib::WORLD_MAP_DATA worldMapData;        // 188  WORLD_MAP_DATA
    clib::WORLD_MAP_OFFSET_DATA worldMapOffsetData; // 1A4  WORLD_MAP_OFFSET_DATA
    uint32_t pad1B4;                          // 1B4  std::uint32_t
    BGSMusicType* musicType;                  // 1B8
    clib::NiPoint2 minimumCoords;             // 1C0  NiPoint2
    clib::NiPoint2 maximumCoords;             // 1C8  NiPoint2
    clib::BSTScatterTable offsetDataMap;      // 1D0  BSTHashMap<UnkKey, UnkValue>  // src: FO4_PDB (confidence: high) TESWorldSpace::OffsetDataMap (map searched, filled and freed by the three offset data functions)
    clib::BSString editorID;                  // 200  BSString
    float defaultLandHeight;                  // 210
    float defaultWaterHeight;                 // 214
    float distantLODMult;                     // 218
    uint32_t pad21C;                          // 21C  std::uint32_t
    BGSEncounterZone* encounterZone;          // 220
    BGSLocation* location;                    // 228
    clib::TESTexture canopyShadowTexture;     // 230  TESTexture
    clib::TESTexture waterEnvMap;             // 240  TESTexture
    clib::BGSLargeRefData largeRefData;       // 250  BGSLargeRefData
    uint64_t largeRefLock;                    // 2E0  std::uint64_t  // src: GUESS (confidence: medium) (lock held while the promotion task updates the large ref map)
    clib::BSTScatterTable pendingLargeRefPromotions; // 2E8  BSTHashMap<UnkKey, UnkValue>  // src: GUESS (confidence: medium) (the promotion task erases its own grid key here when it is done)
    clib::BSTScatterTable largeRefOwnerCounts; // 318  BSTHashMap<UnkKey, UnkValue>  // src: GUESS (confidence: medium) (map keyed by large ref owner cells whose counter drops as refs are promoted)
    float northRotation;                      // 348
    uint32_t pad34C;                          // 34C  std::uint32_t
    void* maxHeightData;                      // 350  std::int8_t*

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* LookupFormByID(int hi /* src: GUESS (medium) */, unsigned short lo /* src: GUESS (medium) */); // sub_1401b4b50
    SKD_METHOD TESWorldSpace* Construct_14030acd0();              // sub_14030acd0
    SKD_METHOD int GetIndexForCellCoord(char* key /* src: GUESS (low) (record lookup key) */, int x /* src: GUESS (medium) (cell x index) */, int y /* src: GUESS (medium) (cell y index) */); // sub_14030cde0
    SKD_METHOD void UnLoadCell(Struct_14030d360* obj);                 // sub_14030d360
    SKD_METHOD const char* GetName();                   // sub_14030e140
    SKD_METHOD void AdjustMapMarkerCoord(float* point /* src: GUESS (high) */, bool inverse /* src: GUESS (high) */);   // sub_14030e1b0
    SKD_METHOD long long GetLocation();                 // sub_14030e3b0
    SKD_METHOD void* GetOverlappedMultiBoundRefs(TESObjectCELL* keySource /* src: GUESS (low) */); // sub_14030eef0
    SKD_METHOD void ClearPortalGraph();                 // sub_14030fa00
    SKD_METHOD void AddToPersistentRefData(TESObjectREFR* refr /* src: GUESS (high) */); // sub_14030feb0
    SKD_METHOD void RemoveFromPersistentRefData(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_140310060
    SKD_METHOD void* FindClosestLandingZone(const float* pos /* src: GUESS (medium) */, bool both /* src: GUESS (medium) */, bool wantB /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */); // sub_140310470
    SKD_METHOD void AssignPersistentRefsToCell(TESObjectCELL* cell /* src: GUESS (medium) */); // sub_140310930
    SKD_METHOD long long GetLocationForWorldCoord(float* pos /* src: GUESS (high) */); // sub_140310ff0
    SKD_METHOD void RemoveFromSky(TESObjectREFR* obj /* src: GUESS (medium) */);             // sub_140311510
    SKD_METHOD char GetMaxHeightAtPoint(float* coord /* src: GUESS (medium) */, float* outHeight /* src: GUESS (medium) */); // sub_1403121d0
    SKD_METHOD char* GetOffsetData(char* start /* src: GUESS (medium) */);    // sub_140313020
    SKD_METHOD TESWorldSpace* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140314930
    SKD_METHOD __int64 ForEachFixedPersistentRef(Opaque_1403dbec0_filter* filter /* src: GUESS (low) */, int packedCoords /* src: GUESS (medium) */);        // sub_1403dbec0
    SKD_METHOD char* LookupFormByID_e08c0(unsigned id /* src: GUESS (high) */); // sub_1404e08c0
    SKD_METHOD unsigned RegisterDuplicateTarget(TESWorldSpace* target /* src: GUESS (low) */); // sub_1402c26c0
    SKD_METHOD unsigned long long FindClosestLandingZones(float* vec /* src: GUESS (medium) */, void** outP /* src: GUESS (medium) */, void** outQ /* src: GUESS (medium) */);    // sub_140310520
    SKD_METHOD long long UpdateSpatialEntryLocked(unsigned int* vec /* src: GUESS (medium) */); // sub_1403105a0
    SKD_METHOD void FindClosestPersistentRef_1403139b0(float* pointAndDistance); // sub_1403139b0
    static SKD_METHOD void UpdateTerrain();             // sub_1406e6420
    SKD_METHOD void PrecacheStaticModel();              // sub_1409a0d30
    SKD_METHOD void SetFlagBit04(bool set);             // sub_14030dc50
    __declspec(noinline) void ReleaseLowResMaxHeightData();       // sub_140312140
    SKD_METHOD bool IsFormTypeChild(unsigned char type);           // sub_140312ed0
    SKD_METHOD TESWorldSpace* CreateDuplicateForm(Opaque_14030b7a0_unused* unused /* src: GUESS (low) */, Opaque_14030b7a0_copyMap* copyMap /* src: GUESS (medium) */);           // sub_14030b7a0
    SKD_METHOD void FreeLoadedWorldData();              // sub_14030d780
    SKD_METHOD void AddMultiBoundRef(TESObjectREFR* ref /* src: GUESS (high) */);           // sub_14030efb0
    SKD_METHOD long long DetachPortalGraph();           // sub_14030fca0
    SKD_METHOD TESObjectCELL* GetSkyCell();             // sub_140311640
    SKD_METHOD BSPortalGraph* CreatePortalGraph();      // sub_14030f620
    SKD_METHOD TESObjectCELL* LoadCell(short gridX /* src: GUESS (medium) */, short gridY /* src: GUESS (medium) */); // sub_14030d0e0
    SKD_METHOD bool AddCell(TESObjectCELL* cell /* src: GUESS (medium) */);    // sub_14030ea60
    SKD_METHOD void AddToSky(void** ref /* src: GUESS (medium) */);      // sub_140311270
    SKD_METHOD void ReleaseCell(TESObjectCELL* obj);       // sub_14030ebe0
    SKD_METHOD void AddPersistentRef(TESObjectREFR* obj /* src: GUESS (medium) */);       // sub_1403106f0
    SKD_METHOD void EnumReferencesCloseToPoint(float* pos /* src: GUESS (high) */, float radius /* src: GUESS (high) */, float* pos2 /* src: GUESS (medium) */, float radius2 /* src: GUESS (medium) */, Opaque_140312810_visitor* visitor /* src: GUESS (medium) */, TESObjectREFR* userData /* src: GUESS (medium) */); // sub_140312810
    SKD_METHOD long long LoadGridAroundPlayer(char all /* src: GUESS (medium) */); // sub_1402921f0
    SKD_METHOD TESWorldSpace* GetParentWorld(unsigned idx);      // sub_14030e050
    SKD_METHOD long long AttachPortalGraph();           // sub_14030fc40
    __declspec(noinline) TESObjectCELL* CreatePersistentCell();      // sub_140310830
    SKD_METHOD void SetLocationForCellKey(unsigned int key /* src: GUESS (medium) */, BGSLocation* value /* src: GUESS (medium) */); // sub_140311120
    SKD_METHOD bool GetMaxHeightAtPoint(float* center /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, float* outMaxZ /* src: GUESS (medium) */);  // sub_1403123c0
    SKD_METHOD void* CreateOffsetData(TESFile* apFile /* name src: FO4_PDB */);      // sub_1403130e0
    SKD_METHOD char FindCellInFile(TESFile* file /* src: GUESS (high) */, unsigned x /* src: GUESS (high) */, unsigned y /* src: GUESS (high) */); // sub_14030cb50
    SKD_METHOD void GetMinimumCellCoords(int* outX /* src: GUESS (medium) */, int* outY /* src: GUESS (medium) */); // sub_14030d940
    SKD_METHOD void GetMaximumCellCoords(int* outX /* src: GUESS (high) */, int* outY /* src: GUESS (high) */); // sub_14030d9b0
    SKD_METHOD char IsCoordValidForFixedWorld(const float* pos /* src: GUESS (medium) */);    // sub_14030da20
    SKD_METHOD char LoadLowResMaxHeightData();          // sub_140311fb0
    static SKD_METHOD void LoadAllSkyCellIDs(BGSLoadGameBuffer* self); // sub_1403119e0
    static SKD_METHOD void SaveAllSkyCellIDs(BGSSaveGameBuffer* self); // sub_1403117f0
    SKD_METHOD unsigned char IsPointInBorderRegion(float* point /* src: GUESS (medium) */); // sub_140312f10
    SKD_METHOD long long AdjustCellOffsets(TESFile* key /* src: GUESS (medium) */, int delta /* src: GUESS (medium) */); // sub_14030cef0
    SKD_METHOD TESWorldSpace* GetParentWorldSimple();   // sub_14030e090
    SKD_METHOD bool GetHideMapMarkers();                // sub_14030e100
    static SKD_METHOD unsigned GetKeyForWorldCoord(float* pos); // sub_14030e860
    SKD_METHOD TESObjectCELL* GetCellFromWorldCoord(float* pos /* src: GUESS (medium) */); // sub_14030e8d0
    SKD_METHOD BSPortalGraph* GetPortalGraph();         // sub_14030f610
    SKD_METHOD void AttachMultiBoundNodes();            // sub_14030fd00
    SKD_METHOD unsigned int ClearPersistentRefData();   // sub_140310230
    SKD_METHOD __int64 BuildMapMarkerList(char* other /* src: GUESS (medium) */, unsigned char stopAtSelf /* src: GUESS (low) */); // sub_140310ea0
    static SKD_METHOD __int64 PutAllFullLODRefsInSky(); // sub_140311750
    SKD_METHOD void CalcCurrentVisitableDims(int16_t* minX /* src: GUESS (medium) */, int16_t* minY /* src: GUESS (medium) */, int16_t* maxX /* src: GUESS (medium) */, int16_t* maxY /* src: GUESS (medium) */, bool refine /* src: GUESS (medium) */, int32_t padOverride /* src: GUESS (medium) */); // sub_140311c40
    SKD_METHOD void FreeOffsetData();                   // sub_140313250
    SKD_METHOD bool GetExtCellDataFromFileByEditorID(const char* edid /* src: GUESS (medium) */, int* outX /* src: GUESS (medium) */, int* outY /* src: GUESS (medium) */); // sub_14030d450
    SKD_METHOD bool TestFlagsBit1();                    // sub_14030dba0
    SKD_METHOD bool TestFlagsBit2();                    // sub_14030dc30
    SKD_METHOD bool TestFlagsBit3();                    // sub_14030dcf0
    SKD_METHOD bool TestFlagsBit4();                    // sub_14030dd40
    SKD_METHOD bool TestFlagsBit5();                    // sub_14030dd90
    SKD_METHOD BGSMusicType* GetMusicType();            // sub_14030e4f0
    SKD_METHOD TESObjectCELL* GetPersistentCell();      // sub_140310820
    SKD_METHOD void Destruct_14030afe0();               // sub_14030afe0
    SKD_METHOD void* GetWorldMapData();                 // sub_14030e0c0
    SKD_METHOD long long TESObject_14030e320();         // sub_14030e320
    SKD_METHOD void* ClearFormHashTable();              // sub_14030f470
    static SKD_METHOD bool IsFixedRef(TESObjectREFR* self); // sub_14030fe40
    SKD_METHOD void RemovePersistentRef(char* b);       // sub_140310800
    SKD_METHOD bool QHasMaxHeightData();                // sub_1403121b0
};

static_assert(sizeof(TESWorldSpace) == 0x358, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, sourceFiles) == 0x08, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, formFlags) == 0x10, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, formID) == 0x14, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, inGameFormFlags) == 0x18, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, formType) == 0x1A, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, pad1B) == 0x1B, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, pad1C) == 0x1C, "TESWorldSpace layout");
// inherit.py: base TESFullName at 0x20 (was offsetof(TESWorldSpace, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESWorldSpace, fullName) == 0x28, "TESWorldSpace layout");
// inherit.py: base TESModel at 0x30 (was offsetof(TESWorldSpace, __vftable_TESModel_); `inherit.py verify` checks it)
static_assert(offsetof(TESWorldSpace, model) == 0x38, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, textures) == 0x40, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, addons) == 0x48, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, numTextures) == 0x50, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, numAddons) == 0x52, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, pad24) == 0x54, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, cellMap) == 0x58, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, persistentCell) == 0x88, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, terrainManager) == 0x90, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, climate) == 0x98, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, flags) == 0xA0, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, unk0A1) == 0xA1, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, parentUseFlags) == 0xA2, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, fixedCenter) == 0xA4, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, fixedPersistentRefMap) == 0xA8, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, mobilePersistentRefs) == 0xD8, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, overlappedMultiboundMap) == 0xF0, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, skyCell) == 0xF8, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, locationMap) == 0x100, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, portalGraph) == 0x130, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, multiboundRefMap) == 0x138, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, refMultiboundMap) == 0x140, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, multiBoundNode) == 0x148, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, portalSharedNode) == 0x150, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, parentWorld) == 0x158, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, lightingTemplate) == 0x160, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, worldWater) == 0x168, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, lodWater) == 0x170, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, lodWaterHeight) == 0x178, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, pad17C) == 0x17C, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, unk180) == 0x180, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, worldMapData) == 0x188, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, worldMapOffsetData) == 0x1A4, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, pad1B4) == 0x1B4, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, musicType) == 0x1B8, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, minimumCoords) == 0x1C0, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, maximumCoords) == 0x1C8, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, offsetDataMap) == 0x1D0, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, editorID) == 0x200, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, defaultLandHeight) == 0x210, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, defaultWaterHeight) == 0x214, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, distantLODMult) == 0x218, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, pad21C) == 0x21C, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, encounterZone) == 0x220, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, location) == 0x228, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, canopyShadowTexture) == 0x230, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, waterEnvMap) == 0x240, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, largeRefData) == 0x250, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, largeRefLock) == 0x2E0, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, pendingLargeRefPromotions) == 0x2E8, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, largeRefOwnerCounts) == 0x318, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, northRotation) == 0x348, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, pad34C) == 0x34C, "TESWorldSpace layout");
static_assert(offsetof(TESWorldSpace, maxHeightData) == 0x350, "TESWorldSpace layout");
