// TES -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TES/TES.cpp, src/shared/tesforms/TES/TES_p2.cpp, src/shared/tesforms/TES/TES_p3.cpp, src/shared/tesforms/TES/TES_p4.cpp, src/shared/tesforms/TES/TES_p5.cpp, src/shared/tesforms/TES/TES_p6.cpp, src/shared/tesforms/TES/TES_p7.cpp, src/shared/tesforms/TES/TES_p14.cpp, src/shared/tesforms/TES/TES_p16.cpp, src/shared/tesforms/TES/TES_p13.cpp, src/shared/tesforms/TES/TES_p15.cpp, src/shared/tesforms/TES/TES_p8.cpp, src/shared/tesforms/TES/TES_p9.cpp, src/shared/tesforms/TES/TES_p10.cpp;
// keep it in step with the class file.
// REAL BASES: ICellAttachDetachEventSource at 00, BSTEventSink<BSResource__ArchiveStreamOpenedEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BSResource::ArchiveStreamOpenedEvent>) at 60, BSTEventSink<PositionPlayerEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<PositionPlayerEvent>) at 68 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ICellAttachDetachEventSource=0, BSTEventSink<BSResource__ArchiveStreamOpenedEvent>=60, BSTEventSink<PositionPlayerEvent>=68
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<BSResource__ArchiveStreamOpenedEvent> at 60
// inherit.py: was __vftable_BSTEventSink__68 -> the vtable pointer of base BSTEventSink<PositionPlayerEvent> at 68
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"
#include "types/ICellAttachDetachEventSource.h"
#include "types/BSTEvent.h"

struct QueuedFile;
struct BSResource__ArchiveStreamOpenedEvent;

struct BSTempNodeManager;
struct GridCellArray;
struct ImageSpaceModifierInstance;
struct LoadedAreaBound;
struct NavMeshInfoMap;
struct NiDirectionalLight;
struct NiFogProperty;
struct NiNode;
struct PlayerCharacter;
struct Sky;
struct TESObjectCELL;
struct TESWorldSpace;
struct TES;

struct BSCullingProcess;  // classhdr: method type
struct PositionPlayerEvent;  // classhdr: method type
struct BGSLocation;  // classhdr: method type
struct Struct_1401a4170;  // classhdr: method type
struct TESNPC;  // classhdr: method type
struct NiAVObject;  // classhdr: method type
struct Struct_1401a0450;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Opaque_1401ac180_a2;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct Actor;  // classhdr: method type
struct QueuedReference;  // classhdr: method type
struct bhkWorld;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BSGeometryListCullingProcess;  // classhdr: method type
struct TES_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TES* self, unsigned int flags);
};
static_assert(sizeof(TES_vtbl) == 0x8, "TES vtable");

struct BSFadeNode;  // classhdr: method type
struct TES : public ICellAttachDetachEventSource, public BSTEventSinkT<BSResource__ArchiveStreamOpenedEvent>, public BSTEventSinkT<PositionPlayerEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TES();                              // slot 000
    virtual BSEventNotifyControl ProcessEvent(const BSResource__ArchiveStreamOpenedEvent* a_event, BSTEventSourceT<BSResource__ArchiveStreamOpenedEvent>* a_eventSource) override; // base BSTEventSink<BSResource__ArchiveStreamOpenedEvent> at 60, slot 001  retail: sub_1401aa870
    virtual BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSourceT<PositionPlayerEvent>* a_eventSource) override; // base BSTEventSink<PositionPlayerEvent> at 68, slot 001  retail: sub_1401aa380

    // flat union member was: const TES_vtbl* vtbl;                         // classhdr: vtable access

    uint64_t gridDistantA;                    // 70  std::uint64_t  // src: FNV_XBOX_PDB
    GridCellArray* gridCells;                 // 78
    NiNode* objRoot;                          // 80
    NiNode* lodLandRoot;                      // 88
    NiNode* objLODWaterRoot;                  // 90
    BSTempNodeManager* tempNodeManager;       // 98
    NiDirectionalLight* objLight;             // A0
    NiFogProperty* objFog;                    // A8
    int32_t currentGridX;                     // B0  std::int32_t
    int32_t currentGridY;                     // B4  std::int32_t
    int32_t currentQueuedX;                   // B8  std::int32_t
    int32_t currentQueuedY;                   // BC  std::int32_t
    TESObjectCELL* interiorCell;              // C0
    TESObjectCELL** interiorBuffer;           // C8
    TESObjectCELL** exteriorBuffer;           // D0
    int32_t tempInteriorBufferSize;           // D8  // src: FO4_PDB (confidence: medium) TES::iTempInteriorBufferSize (between the exterior buffer and the save grid in both games)
    int32_t tempExteriorBufferSize;           // DC  // src: FO4_PDB (confidence: medium) TES::iTempExteriorBufferSize (between the exterior buffer and the save grid in both games)
    int32_t saveGridX;                        // E0  std::int32_t
    int32_t saveGridY;                        // E4  std::int32_t
    uint64_t pfnTACCallbackFunc;              // E8  std::uint64_t  // src: FO4_PDB +0xE8 (old: unk0E8)
    uint64_t TACCallbackData;                 // F0  std::uint64_t  // src: FO4_PDB +0xF0 (old: unk0F0)
    uint64_t TACRegionFilter;                 // F8  std::uint64_t  // src: FO4_PDB +0xF8 (old: unk0F8)
    Sky* sky;                                 // 100
    clib::BSSimpleList<ImageSpaceModifierInstance*> activeImageSpaceModifiers; // 108  BSSimpleList<NiPointer<ImageSpaceModifierInstance>>
    int32_t totalToLoad;                      // 118  // src: FO4_PDB (confidence: medium) TES::iTotalToLoad (after the list of image space modifiers in both games)
    int32_t loaded;                           // 11C  // src: FO4_PDB (confidence: medium) TES::iLoaded (after the list of image space modifiers in both games)
    uint64_t cellCaptureStartTime;            // 120  std::uint64_t  // src: FO4_PDB (confidence: medium) TES::CellCaptureStartTime (second value cleared after the modifier list in the same order)
    uint8_t unk128;                           // 128  std::uint8_t
    unsigned char _pad_129[0x3];
    uint32_t landBorderMode;                  // 12C  std::uint32_t
    uint32_t borderColorAGBR;                 // 130  std::uint32_t
    bool fadeWhenLoading;                     // 134
    uint8_t forceUpdateMultiBoundExterior;    // 135  std::uint8_t  // src: FO4_PDB +0x135 (old: unk135)
    uint8_t collisionBoxes;                   // 136  std::uint8_t  // src: FO4_PDB +0x136 (old: unk136)
    bool runningCellTests;                    // 137
    bool runningCellTests2;                   // 138
    uint8_t runningGraphicsTests;             // 139  std::uint8_t  // src: FO4_PDB (confidence: medium) TES::bRunningGraphicsTests (between the cell test flags and the unused purge flag in a matching run)
    bool runningCellListGraphicsTests;        // 13A  // src: FO4_PDB (confidence: medium) TES::bRunningCellListGraphicsTests (between the graphics test flag and allowUnusedPurge in both games)
    bool runningSubmergedObjectTest;          // 13B  // src: FO4_PDB (confidence: medium) TES::bRunningSubmergedObjectTest (between the graphics test flag and allowUnusedPurge in both games)
    bool allowUnusedPurge;                    // 13C
    uint8_t unk13D;                           // 13D  std::uint8_t
    uint16_t unk13E;                          // 13E  std::uint16_t
    float gridBufferDistanceX;                // 140
    float gridBufferDistanceY;                // 144
    TESWorldSpace* worldSpace;                // 148
    clib::BSSimpleList<void*> deadCount;      // 150  BSSimpleList<void*>
    void* preloadedAddonNodes;                // 160  // src: FO4_PDB (confidence: medium) TES::spPreloadedAddonNodes (old: unk160)
    void* bloodDecalPreload1;                 // 168  // src: FO4_PDB +0x168 (old: unk168)
    QueuedFile* preloadedForms;               // 170  // src: FO4_PDB (confidence: high) TES::spPreloadedForms (queued file built in PreloadForms and released in UnPreloadForms)  // type src: FO4_PDB
    QueuedFile* preloadedDefaultModels;       // 178  // src: FO4_PDB +0x178 (old: unk178)  // type src: FO4_PDB
    uint64_t unk180;                          // 180  std::uint64_t
    uint64_t unk188;                          // 188  std::uint64_t
    uint64_t unk190;                          // 190  std::uint64_t
    uint64_t unk198;                          // 198  std::uint64_t
    uint64_t unk1A0;                          // 1A0  std::uint64_t
    uint64_t unk1A8;                          // 1A8  std::uint64_t
    uint64_t unk1B0;                          // 1B0  std::uint64_t
    uint64_t unk1B8;                          // 1B8  std::uint64_t
    uint64_t unk1C0;                          // 1C0  std::uint64_t
    uint64_t unk1C8;                          // 1C8  std::uint64_t
    uint64_t unk1D0;                          // 1D0  std::uint64_t
    uint64_t unk1D8;                          // 1D8  std::uint64_t
    uint64_t unk1E0;                          // 1E0  std::uint64_t
    uint64_t unk1E8;                          // 1E8  std::uint64_t
    uint64_t unk1F0;                          // 1F0  std::uint64_t
    uint64_t unk1F8;                          // 1F8  std::uint64_t
    uint64_t unk200;                          // 200  std::uint64_t
    uint64_t unk208;                          // 208  std::uint64_t
    uint64_t unk210;                          // 210  std::uint64_t
    uint64_t unk218;                          // 218  std::uint64_t
    uint64_t unk220;                          // 220  std::uint64_t
    PlayerCharacter* playerCharacter;         // 228
    uint64_t unk230;                          // 230  std::uint64_t
    uint64_t unk238;                          // 238  std::uint64_t
    uint64_t unk240;                          // 240  std::uint64_t
    uint64_t unk248;                          // 248  std::uint64_t
    uint64_t unk250;                          // 250  std::uint64_t
    uint64_t unk258;                          // 258  std::uint64_t
    uint64_t unk260;                          // 260  std::uint64_t
    uint64_t unk268;                          // 268  std::uint64_t
    uint64_t unk270;                          // 270  std::uint64_t
    uint32_t unk278;                          // 278  std::uint32_t
    uint32_t unk27C;                          // 27C  std::uint32_t
    uint32_t unk280;                          // 280  std::uint32_t
    uint32_t unk284;                          // 284  std::uint32_t
    void* particleCacheHead;                  // 288  ParticleObjectCache*
    clib::TES__SystemEventAdapter systemEventAdapter; // 290  SystemEventAdapter  // src: GUESS (confidence: low) (adapter registered as sink of the system events)
    uint8_t unk2A0;                           // 2A0  std::uint8_t
    unsigned char _pad_2A1[0x7];
    uint32_t placeableWaterCount;             // 2A8  std::uint32_t
    uint32_t pad2AC;                          // 2AC  std::uint32_t
    NavMeshInfoMap* navMeshInfoMap;           // 2B0
    LoadedAreaBound* loadedAreaBound;         // 2B8  NiPointer<LoadedAreaBound>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TES* Construct(void* apPathname /* name src: FO4_PDB */, NiNode* apRoot /* name src: FO4_PDB */, NiNode* apLODLandRoot /* name src: FO4_PDB */, char* apSky /* name src: FO4_PDB */, void* apLODWaterRoot /* name src: FO4_PDB */);           // sub_14019ef60
    SKD_METHOD unsigned long long ClearOldestBufferedCell(); // sub_1401a19f0
    SKD_METHOD TESObjectCELL* GetCellForPoint(float* pos); // sub_1401a3c60
    SKD_METHOD bool GetLandHeight(float* pos, unsigned* out); // sub_1401a53d0
    SKD_METHOD unsigned int GetLandMaterialType(void* landParams /* src: GUESS (low) */); // sub_1401a59d0
    SKD_METHOD float GetWaterHeight(void* pos, char* cell); // sub_1401a6130
    SKD_METHOD void* Pick(void* arg /* src: GUESS (low) */); // sub_1401a6f80
    SKD_METHOD void ResetAllMultiBoundNodes(BSCullingProcess* cullProcess /* src: GUESS (medium) */, char* unusedA3 /* src: GUESS (low) */, bool allowRefWalk /* src: GUESS (low) */);    // sub_1401a9df0
    SKD_METHOD BSEventNotifyControl ProcessEvent(PositionPlayerEvent* state /* src: GUESS (high) */);        // sub_1401aa380
    SKD_METHOD TES* DeletingDtor(unsigned int flag);            // sub_1401b4660
    SKD_METHOD unsigned long long ShowLoadingMenu(BGSLocation* arg, unsigned char messageFlags /* src: GUESS (low) */, char flag4); // sub_1401a6540
    SKD_METHOD void PurgeBufferedCells();               // sub_1401a1da0
    SKD_METHOD void LoadInterior(TESObjectCELL* newCell__p /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */); // sub_1401a28a0
    static SKD_METHOD void CancelMasterFileLoads();     // sub_1401a4670
    SKD_METHOD long long SetLoadedCellsFlag(char* flagPtr /* src: GUESS (low) */, char* targetCell /* src: GUESS (low) */); // sub_1409a0e60
    SKD_METHOD void Destruct_14019f8d0();                         // sub_14019f8d0
    SKD_METHOD void RemoveBufferedExteriorCellsByOwner(void* target /* src: GUESS (high) */); // sub_1401a1f10
    SKD_METHOD bool IsCoordInLoadedArea(float* pos /* src: GUESS (medium) */);    // sub_1401a2050
    SKD_METHOD bool IsCellInLoadedArea(void* ref__p, char outer /* src: GUESS (medium) */);      // sub_1401a2100
    SKD_METHOD void MoveInteriorCellToBufferPosition(TESObjectCELL* cell /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */); // sub_1401a2280
    SKD_METHOD int GetLoadedAreaRect(int* out /* src: GUESS (high) */, float margin /* src: GUESS (high) */); // sub_1401a22f0
    SKD_METHOD void SetWorldSpace(TESWorldSpace* cell /* src: GUESS (medium) */, char reset); // sub_1401a2620
    SKD_METHOD void** FindFirstGridCellWithWater();     // sub_1401a3850
    SKD_METHOD unsigned long long* GetGridCellForCell(char* ref /* src: GUESS (medium) */);     // sub_1401a3aa0
    SKD_METHOD __int64 RunAnimations(__int64 arg /* src: GUESS (low) */);     // sub_1401a3e40
    SKD_METHOD __int64 ProcessLoadedCells(__int64 flag /* src: GUESS (medium) */); // sub_1401a3ea0
    SKD_METHOD void SetAtmosphere(TESObjectCELL* cell /* src: GUESS (medium) */);      // sub_1401a3f40
    SKD_METHOD void TestCell(Struct_1401a4170* cell /* src: GUESS (medium) */);   // sub_1401a4170
    SKD_METHOD unsigned long long LoadAllGrass();                 // sub_1401a46c0
    SKD_METHOD long long RemoveAllGrass();               // sub_1401a47e0
    SKD_METHOD unsigned int GetDeadCount(TESNPC* key /* src: GUESS (medium) */);   // sub_1401a49f0
    SKD_METHOD void ShowCellNode(unsigned int category /* src: GUESS (medium) */, bool enable /* src: GUESS (medium) */, bool allGrids /* src: GUESS (low) */);              // sub_1401a4cc0
    SKD_METHOD bool LoadAndBufferExterior(void* unused2__p, void* unused3__p, TESWorldSpace* handle /* src: GUESS (high) */, int forceRefresh /* src: GUESS (low) */); // sub_1401a02d0
    SKD_METHOD void* UpdateDeferredCellAnimationTransforms(); // sub_1401a18a0
    SKD_METHOD bool IsCellLandPartiallyLoaded(int hi /* src: GUESS (low) */, unsigned short lo /* src: GUESS (low) */); // sub_1401a2230
    SKD_METHOD void LoadGridCellIfInBounds(void* target__p); // sub_1401a45c0
    SKD_METHOD void SaveWorld(const char* apFileName /* name src: FO4_PDB */); // sub_1401a4b80
    SKD_METHOD NiAVObject* GetLandGeometry(float* acoord /* name src: FO4_PDB */); // sub_1401a5760
    SKD_METHOD void GetLoadedGridBounds(int* out /* src: GUESS (medium) */); // sub_1401a2360
    SKD_METHOD void LeaveInterior(float* pos);          // sub_1401a30a0
    SKD_METHOD void RunReferenceMovement();             // sub_1401a3cf0
    SKD_METHOD void AdjustKeyedCounter(unsigned long long key /* src: GUESS (medium) lookup key */, unsigned long long delta /* src: GUESS (medium) counter adjustment */); // sub_1401a4a30
    SKD_METHOD bool GetLandNormal(float* pos /* src: GUESS (medium) */, unsigned* out /* src: GUESS (medium) (float bits written) */, void* extra /* src: GUESS (low) */);       // sub_1401a5510
    SKD_METHOD char GetLandColor(float* pos /* src: GUESS (high) */, void* context /* src: GUESS (low) */);          // sub_1401a5650
    SKD_METHOD float GetLandFriction(void* position /* src: GUESS (low) */); // sub_1401a5a00
    SKD_METHOD float GetLandTextureFriction(void* context /* src: GUESS (low) */); // sub_1401a5a30
    SKD_METHOD long long InitModelsToLoad(int mode /* src: GUESS (low) */); // sub_1401a6400
    SKD_METHOD void SortExteriorBuffer();               // sub_1401a6bf0
    SKD_METHOD void RemoveCellFromExteriorBuffer(TESObjectCELL* entry /* src: GUESS (medium) */, bool release /* src: GUESS (medium) */); // sub_1401a6dd0
    SKD_METHOD TESObjectCELL* GetGridCellCell(int x, int y);           // sub_1401a3a00
    SKD_METHOD int GetCellPriority(TESObjectCELL* obj /* src: GUESS (medium) */, float* offsets /* src: GUESS (low) */);             // sub_1401a3b50
    SKD_METHOD TESObjectCELL* GetCurrentCell();         // sub_1401a0180
    SKD_METHOD void InitGridCells(Struct_1401a0450* pos__p, unsigned char flag /* src: GUESS (low) */);      // sub_1401a0450
    SKD_METHOD void UpdateTempNodes();                  // sub_1401a17f0
    SKD_METHOD long long ClearAllCells(unsigned char fullReset /* src: GUESS (low) */, char keepCell /* src: GUESS (low) */);  // sub_1401a18f0
    SKD_METHOD void DetachCells(TESObjectREFR* unused /* src: GUESS (low) */); // sub_1401a1d50
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */);      // sub_1401a7660
    SKD_METHOD void* Revert();                          // sub_1401a7dc0
    SKD_METHOD void QueueReferencesForAttachedCells();  // sub_1401a7fb0
    SKD_METHOD void UpdateFadeNodesForAttachedCells();  // sub_1401a8080
    SKD_METHOD void ProcessGridEntriesOfType7();        // sub_1401a8150
    SKD_METHOD void ProcessGridEntries();               // sub_1401a8210
    SKD_METHOD void InitDistantTextureBlending();       // sub_1401aa1a0
    SKD_METHOD void ActivateAllSubmergedReferencesIslands(); // sub_1401aa240
    SKD_METHOD void ReloadGridCells(Struct_1401a0450* unused, char full); // sub_1401aadc0
    SKD_METHOD void AddToExteriorBuffer(TESObjectCELL* entry /* src: GUESS (medium) */); // sub_1401ab460
    SKD_METHOD void AddToInteriorBuffer(TESObjectCELL* v); // sub_1401ab530
    SKD_METHOD unsigned int FreeInteriorBuffer(char checkInterior /* src: GUESS (low) */); // sub_1401ab660
    SKD_METHOD unsigned long long FreeExteriorBuffer(unsigned char flag /* src: GUESS (medium) */, unsigned long long matchValue /* src: GUESS (low) */);     // sub_1401ab800
    SKD_METHOD void HideUnneededLandPasses();           // sub_1401ab970
    SKD_METHOD int VisitCellsInRadius(Opaque_1401ac180_a2* visitor /* src: GUESS (low) */, float* center /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, unsigned char flagA /* src: GUESS (low) */, unsigned char flagB /* src: GUESS (low) */); // sub_1401ac180
    SKD_METHOD void UpdateCellAnimations(float dt /* src: GUESS (high) */); // sub_1401a1500
    SKD_METHOD bool AllCellsInGridLoaded(TESWorldSpace* world, int cx, int cy);   // sub_1401aa880
    SKD_METHOD void GridArrayLoad();                    // sub_1401ab080
    SKD_METHOD NavMeshInfoMap* GetNavMeshInfoMap();         // sub_1401a9290
    SKD_METHOD unsigned long LockHavokUpdateMT(char blocking /* src: GUESS (low) (nonzero path calls the wait helper) */); // sub_1401a1830
    SKD_METHOD void RunCellTest(int arg /* src: GUESS (medium) forwarded to each queued item */); // sub_1401a4030
    SKD_METHOD long long GetLandTexture(float* pos);    // sub_1401a5860
    SKD_METHOD bool TestSegmentAboveTerrain(float* a /* src: GUESS (medium) */, float* b /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */, float step /* src: GUESS (medium) */); // sub_1401a5a60
    SKD_METHOD bool CanAttach3D(TESForm* form /* src: GUESS (medium) */); // sub_1401a5c50
    SKD_METHOD void PreCloneMove(Actor* record /* src: GUESS (medium) */); // sub_1401a5cd0
    SKD_METHOD void AttachModel(TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectCELL* ctx /* src: GUESS (medium) */, QueuedReference* owner /* src: GUESS (medium) */, unsigned char skipFlag /* src: GUESS (medium) */, char* explicitNode /* src: GUESS (medium) */);  // sub_1401a5d30
    SKD_METHOD long long CleanTemp3D(TESObjectREFR* apRef /* name src: FO4_PDB */); // sub_1401a5fd0
    SKD_METHOD void UpdateGridLights();                 // sub_1401a6070
    SKD_METHOD void SetGridCellFlag0(unsigned char flag /* src: GUESS (medium) */); // sub_1401a6980
    SKD_METHOD void UpdateLoadedCells(unsigned char flag /* src: GUESS (medium) */); // sub_1401a6af0
    SKD_METHOD void RemoveInteriorCell(TESObjectCELL* entry /* src: GUESS (medium) */); // sub_1401a6ec0
    static SKD_METHOD bhkWorld* ToggleCollision();      // sub_1401a7270
    SKD_METHOD void* LoadGridCell(unsigned int gridX /* src: GUESS (high) */, unsigned int gridY /* src: GUESS (high) */, int cellX /* src: GUESS (medium) */, int cellY /* src: GUESS (medium) */); // sub_1401aabb0
    SKD_METHOD void InsertIntoExteriorBuffer(TESObjectCELL* entry /* src: GUESS (low) */); // sub_1401ab750
    SKD_METHOD unsigned int VisitCellsInRadius_1401ac3d0(long long extra /* src: GUESS (low) */, float* pos /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, float bx /* src: GUESS (low) */, float by /* src: GUESS (low) */); // sub_1401ac3d0
    static SKD_METHOD int GetExteriorAdjustedValue();   // sub_140215a40
    static __declspec(noinline) void* InitGlobalFixedString();    // sub_14025beb0
    static SKD_METHOD int UpdateGlobalManager();        // sub_1402b79a0
    static SKD_METHOD void InitGlobalTable();           // sub_1405106b0
    static SKD_METHOD long long FlushLoadingQueues();   // sub_140516ef0
    static SKD_METHOD void TickScoped();                // sub_1406e54d0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* ar);      // sub_1401a73e0
    SKD_METHOD void FinishLoadGame();                   // sub_1401a7980
    SKD_METHOD void UpdateMultiBoundVisibility(BSGeometryListCullingProcess* scene /* src: GUESS (high) */); // sub_1401a97b0
    SKD_METHOD unsigned int VisitCellsInRadius_1401ac870(void* extra__p, float* bounds /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */); // sub_1401ac870
    SKD_METHOD unsigned long long PickNI(float* p);                    // sub_1401a7030
    SKD_METHOD unsigned long long InitExteriorBuffer(); // sub_1401a7e90
    SKD_METHOD void InitializeWater();                  // sub_1401a01c0
    static SKD_METHOD void* FreeWater();                // sub_1401a0250
    SKD_METHOD char LoadAndBufferInterior(TESObjectCELL* obj /* src: GUESS (medium) */); // sub_1401a03e0
    SKD_METHOD bool HasCellToFree();                    // sub_1401a1c90
    SKD_METHOD unsigned char IsCellLoaded(TESObjectCELL* obj, unsigned char flag); // sub_1401a2200
    SKD_METHOD TESWorldSpace* GetWorldSpace();          // sub_1401a2610
    SKD_METHOD void MoveToEndOfExteriorBuffer(TESObjectCELL* item /* src: GUESS (medium) */); // sub_1401a6d40
    SKD_METHOD void UnloadAddonNodes();                 // sub_1401a8610
    SKD_METHOD void UnloadDefaultModels();              // sub_1401a8a30
    SKD_METHOD void UnPreloadForms();                   // sub_1401a8ca0
    SKD_METHOD void SetupTemporaryParticleCache();      // sub_1401a8ce0
    SKD_METHOD int GetUnusedCachedParticleObject(BSFadeNode* key /* src: GUESS (medium) */, void* slot__p); // sub_1401a9080
    SKD_METHOD void SetNavMeshInfoMap(void* newValue__p); // sub_1401a9350
    SKD_METHOD int AddMultiBoundsToDebugLines(void* ctx__p); // sub_1401a9f10
    SKD_METHOD void CullGridCells(unsigned char flag /* src: GUESS (medium) */); // sub_1401aaa40
    SKD_METHOD void SetHideLandBlendPassForGridCell(unsigned int x /* src: GUESS (medium) */, unsigned int y /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */); // sub_1401abad0
    SKD_METHOD void ResizeGrid(unsigned newSize /* src: GUESS (high) */); // sub_1401a1340
    __declspec(noinline) void InitGridCellArray(bool flag /* src: GUESS (medium) */); // sub_1401a7df0
    SKD_METHOD void PreloadAddonNodes();                // sub_1401a83d0
    SKD_METHOD void PreloadForms();                     // sub_1401a8ab0
    SKD_METHOD void AddTemporaryParticleObjectToCache(void* src__p); // sub_1401a8e70
    SKD_METHOD void LoadEffectModels();                 // sub_1401a8650
    static SKD_METHOD void SystemInit();                // sub_1401a93f0
    SKD_METHOD void ClearSimpleListItems();             // sub_1401a4900
    SKD_METHOD void* GetThreadLocalSingleton(void* context__p, TESWorldSpace* cached /* src: GUESS (medium) */); // sub_1401a71c0
    SKD_METHOD long long ClearPersistentRef3DInLoadedCells(); // sub_1401a7320
    SKD_METHOD void PreloadInterior(TESForm* form /* src: GUESS (high) */);     // sub_1401a73c0
    SKD_METHOD long long CleanupTemporaryParticleCache(); // sub_1401a9160
    static SKD_METHOD unsigned int RangedNodeVisibilityChangedCB(void* node__p, unsigned char includeHidden /* src: GUESS (medium) */); // sub_1401aa050
    SKD_METHOD bool FindFormInSphere(void* form__p, float* pos /* src: GUESS (medium) */, float radius /* src: GUESS (high) */, void* outPtr__p); // sub_1401aa650
    SKD_METHOD bool IsPointerInQueueArray(void* a2__p); // sub_1401ab430
    SKD_METHOD bool IsCellQueued(TESObjectCELL* cell /* src: GUESS (medium) */);    // sub_1401ab720
    SKD_METHOD unsigned long long Pick_1401a6fd0(float* pos /* src: GUESS (medium) */, char useCell /* src: GUESS (medium) */); // sub_1401a6fd0
    SKD_METHOD void CleanUpUnusedTextures(char* b);     // sub_1401a14e0
    SKD_METHOD void IncrementPlaceableWaterCount();     // sub_1401aa2d0
    SKD_METHOD void ShowLandBorders(char* b, char* c);  // sub_1401a4c20
};

static_assert(sizeof(TES) == 0x2C0, "TES layout");
static_assert(offsetof(TES, __vftable_BSTSingletonExplicit_) == 0x08, "TES layout");
static_assert(offsetof(TES, unk18) == 0x18, "TES layout");
static_assert(offsetof(TES, pendingRegisters) == 0x20, "TES layout");
static_assert(offsetof(TES, pendingUnregisters) == 0x38, "TES layout");
static_assert(offsetof(TES, lock) == 0x50, "TES layout");
static_assert(offsetof(TES, notifying) == 0x58, "TES layout");
static_assert(offsetof(TES, pad51) == 0x59, "TES layout");
static_assert(offsetof(TES, pad52) == 0x5A, "TES layout");
static_assert(offsetof(TES, pad54) == 0x5C, "TES layout");
// inherit.py: base BSTEventSink<BSResource__ArchiveStreamOpenedEvent> at 0x60 (was offsetof(TES, __vftable_BSTEventSink_); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<PositionPlayerEvent> at 0x68 (was offsetof(TES, __vftable_BSTEventSink__68); `inherit.py verify` checks it)
static_assert(offsetof(TES, gridDistantA) == 0x70, "TES layout");
static_assert(offsetof(TES, gridCells) == 0x78, "TES layout");
static_assert(offsetof(TES, objRoot) == 0x80, "TES layout");
static_assert(offsetof(TES, lodLandRoot) == 0x88, "TES layout");
static_assert(offsetof(TES, objLODWaterRoot) == 0x90, "TES layout");
static_assert(offsetof(TES, tempNodeManager) == 0x98, "TES layout");
static_assert(offsetof(TES, objLight) == 0xA0, "TES layout");
static_assert(offsetof(TES, objFog) == 0xA8, "TES layout");
static_assert(offsetof(TES, currentGridX) == 0xB0, "TES layout");
static_assert(offsetof(TES, currentGridY) == 0xB4, "TES layout");
static_assert(offsetof(TES, currentQueuedX) == 0xB8, "TES layout");
static_assert(offsetof(TES, currentQueuedY) == 0xBC, "TES layout");
static_assert(offsetof(TES, interiorCell) == 0xC0, "TES layout");
static_assert(offsetof(TES, interiorBuffer) == 0xC8, "TES layout");
static_assert(offsetof(TES, exteriorBuffer) == 0xD0, "TES layout");
static_assert(offsetof(TES, tempInteriorBufferSize) == 0xD8, "TES layout");
static_assert(offsetof(TES, saveGridX) == 0xE0, "TES layout");
static_assert(offsetof(TES, saveGridY) == 0xE4, "TES layout");
static_assert(offsetof(TES, pfnTACCallbackFunc) == 0xE8, "TES layout");
static_assert(offsetof(TES, TACCallbackData) == 0xF0, "TES layout");
static_assert(offsetof(TES, TACRegionFilter) == 0xF8, "TES layout");
static_assert(offsetof(TES, sky) == 0x100, "TES layout");
static_assert(offsetof(TES, activeImageSpaceModifiers) == 0x108, "TES layout");
static_assert(offsetof(TES, totalToLoad) == 0x118, "TES layout");
static_assert(offsetof(TES, cellCaptureStartTime) == 0x120, "TES layout");
static_assert(offsetof(TES, unk128) == 0x128, "TES layout");
static_assert(offsetof(TES, landBorderMode) == 0x12C, "TES layout");
static_assert(offsetof(TES, borderColorAGBR) == 0x130, "TES layout");
static_assert(offsetof(TES, fadeWhenLoading) == 0x134, "TES layout");
static_assert(offsetof(TES, forceUpdateMultiBoundExterior) == 0x135, "TES layout");
static_assert(offsetof(TES, collisionBoxes) == 0x136, "TES layout");
static_assert(offsetof(TES, runningCellTests) == 0x137, "TES layout");
static_assert(offsetof(TES, runningCellTests2) == 0x138, "TES layout");
static_assert(offsetof(TES, runningGraphicsTests) == 0x139, "TES layout");
static_assert(offsetof(TES, runningCellListGraphicsTests) == 0x13A, "TES layout");
static_assert(offsetof(TES, allowUnusedPurge) == 0x13C, "TES layout");
static_assert(offsetof(TES, unk13D) == 0x13D, "TES layout");
static_assert(offsetof(TES, unk13E) == 0x13E, "TES layout");
static_assert(offsetof(TES, gridBufferDistanceX) == 0x140, "TES layout");
static_assert(offsetof(TES, gridBufferDistanceY) == 0x144, "TES layout");
static_assert(offsetof(TES, worldSpace) == 0x148, "TES layout");
static_assert(offsetof(TES, deadCount) == 0x150, "TES layout");
static_assert(offsetof(TES, preloadedAddonNodes) == 0x160, "TES layout");
static_assert(offsetof(TES, bloodDecalPreload1) == 0x168, "TES layout");
static_assert(offsetof(TES, preloadedForms) == 0x170, "TES layout");
static_assert(offsetof(TES, preloadedDefaultModels) == 0x178, "TES layout");
static_assert(offsetof(TES, unk180) == 0x180, "TES layout");
static_assert(offsetof(TES, unk188) == 0x188, "TES layout");
static_assert(offsetof(TES, unk190) == 0x190, "TES layout");
static_assert(offsetof(TES, unk198) == 0x198, "TES layout");
static_assert(offsetof(TES, unk1A0) == 0x1A0, "TES layout");
static_assert(offsetof(TES, unk1A8) == 0x1A8, "TES layout");
static_assert(offsetof(TES, unk1B0) == 0x1B0, "TES layout");
static_assert(offsetof(TES, unk1B8) == 0x1B8, "TES layout");
static_assert(offsetof(TES, unk1C0) == 0x1C0, "TES layout");
static_assert(offsetof(TES, unk1C8) == 0x1C8, "TES layout");
static_assert(offsetof(TES, unk1D0) == 0x1D0, "TES layout");
static_assert(offsetof(TES, unk1D8) == 0x1D8, "TES layout");
static_assert(offsetof(TES, unk1E0) == 0x1E0, "TES layout");
static_assert(offsetof(TES, unk1E8) == 0x1E8, "TES layout");
static_assert(offsetof(TES, unk1F0) == 0x1F0, "TES layout");
static_assert(offsetof(TES, unk1F8) == 0x1F8, "TES layout");
static_assert(offsetof(TES, unk200) == 0x200, "TES layout");
static_assert(offsetof(TES, unk208) == 0x208, "TES layout");
static_assert(offsetof(TES, unk210) == 0x210, "TES layout");
static_assert(offsetof(TES, unk218) == 0x218, "TES layout");
static_assert(offsetof(TES, unk220) == 0x220, "TES layout");
static_assert(offsetof(TES, playerCharacter) == 0x228, "TES layout");
static_assert(offsetof(TES, unk230) == 0x230, "TES layout");
static_assert(offsetof(TES, unk238) == 0x238, "TES layout");
static_assert(offsetof(TES, unk240) == 0x240, "TES layout");
static_assert(offsetof(TES, unk248) == 0x248, "TES layout");
static_assert(offsetof(TES, unk250) == 0x250, "TES layout");
static_assert(offsetof(TES, unk258) == 0x258, "TES layout");
static_assert(offsetof(TES, unk260) == 0x260, "TES layout");
static_assert(offsetof(TES, unk268) == 0x268, "TES layout");
static_assert(offsetof(TES, unk270) == 0x270, "TES layout");
static_assert(offsetof(TES, unk278) == 0x278, "TES layout");
static_assert(offsetof(TES, unk27C) == 0x27C, "TES layout");
static_assert(offsetof(TES, unk280) == 0x280, "TES layout");
static_assert(offsetof(TES, unk284) == 0x284, "TES layout");
static_assert(offsetof(TES, particleCacheHead) == 0x288, "TES layout");
static_assert(offsetof(TES, systemEventAdapter) == 0x290, "TES layout");
static_assert(offsetof(TES, unk2A0) == 0x2A0, "TES layout");
static_assert(offsetof(TES, placeableWaterCount) == 0x2A8, "TES layout");
static_assert(offsetof(TES, pad2AC) == 0x2AC, "TES layout");
static_assert(offsetof(TES, navMeshInfoMap) == 0x2B0, "TES layout");
static_assert(offsetof(TES, loadedAreaBound) == 0x2B8, "TES layout");
