// TESDataHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESDataHandler/TESDataHandler.cpp, src/shared/tesforms/TESDataHandler/TESDataHandler_p2.cpp, src/shared/tesforms/TESDataHandler/TESDataHandler_p3.cpp, src/shared/tesforms/TESDataHandler/TESDataHandler_p8.cpp, src/shared/tesforms/TESDataHandler/TESDataHandler_p4.cpp, src/shared/tesforms/TESDataHandler/TESDataHandler_p5.cpp, src/shared/tesforms/TESDataHandler/TESDataHandler_p6.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSAddonNode;
struct InventoryChanges;
struct TESFile;
struct TESForm;
struct TESObjectCELL;
struct TESObjectList;
struct TESRegionDataManager;
struct TESRegionList;

struct Opaque_1401ba6c0_pos;  // classhdr: method type
struct Opaque_1401ba6c0_callback;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BGSExplosion;  // classhdr: method type
struct Opaque_1401bab60_form;  // classhdr: method type
struct TESWorldSpace;  // classhdr: method type
struct Opaque_1401baca0_form;  // classhdr: method type
struct Struct_1401bb570;  // classhdr: method type
struct Actor;  // classhdr: method type
struct TESRace;  // classhdr: method type
struct InventoryEntryData;  // classhdr: method type
struct TESDataHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x1];
    uint8_t pad001;                           // 01  std::uint8_t
    uint16_t pad002;                          // 02  std::uint16_t
    uint32_t pad004;                          // 04  std::uint32_t
    TESObjectList* objectList;                // 08
    clib::BSTArray<TESForm*> formArrays[138]; // 10  BSTArray<TESForm*> [138]
    TESRegionList* regionList;                // D00
    clib::NiTArray<TESObjectCELL*> interiorCells; // D08  NiTPrimitiveArray<TESObjectCELL*>
    clib::NiTArray<BGSAddonNode*> addonNodes; // D20  NiTPrimitiveArray<BGSAddonNode*>
    void* badForms;                           // D38  NiTList<TESForm*>
    void* pendingNodesTail;                   // D40  src: GUESS (confidence: low) (the name its methods used for it)
    uint32_t pendingNodeCount;                // D48  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_D4C[0x4];
    uint32_t nextID;                          // D50  FormID
    uint32_t padD54;                          // D54  std::uint32_t
    TESFile* activeFile;                      // D58
    clib::BSSimpleList<TESFile*> files;       // D60  BSSimpleList<TESFile*>
    clib::TESFileCollection compiledFileCollection; // D70  TESFileCollection
    bool masterSave;                          // DA0
    bool blockSave;                           // DA1
    bool saveLoadGame;                        // DA2
    bool autoSaving;                          // DA3
    bool exportingPlugin;                     // DA4
    bool clearingData;                        // DA5
    bool hasDesiredFiles;                     // DA6
    bool checkingModels;                      // DA7
    bool loadingFiles;                        // DA8
    bool dontRemoveIDs;                       // DA9
    uint8_t gameSettingsLoadState;            // DAA  std::uint8_t
    uint8_t padDAB;                           // DAB  std::uint8_t
    uint32_t padDAC;                          // DAC  std::uint32_t
    TESRegionDataManager* regionDataManager;  // DB0
    InventoryChanges* merchantInventory;      // DB8

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned char EnumReferencesCloseToPoint(TESObjectCELL* obj /* src: GUESS (medium) */, Opaque_1401ba6c0_pos* pos /* src: GUESS (low) */, float radius /* src: GUESS (low) */, Opaque_1401ba6c0_pos* pos2 /* src: GUESS (low) */, float radius2 /* src: GUESS (low) */, Opaque_1401ba6c0_callback* callback /* src: GUESS (low) */, TESObjectREFR* userData /* src: GUESS (low) */); // sub_1401ba6c0
    SKD_METHOD long long GetExtCellDataFromFileByEditorID(char* editorID /* src: GUESS (high) */, int* cellX /* src: GUESS (medium) */, int* cellY /* src: GUESS (medium) */); // sub_1401bb0c0
    SKD_METHOD int GetNextID();                         // sub_1401bda30
    SKD_METHOD void RegisterObject(TESFile* obj /* src: GUESS (high) */); // sub_1401bdb30
    SKD_METHOD char BuildFileList(const char* pdirectory /* name src: FO4_PDB */);     // sub_1401bdd00
    SKD_METHOD void CloseAllTES(char flag /* src: GUESS (low) nonzero also frees each entry */);   // sub_1401c0c10
    SKD_METHOD bool TESDataHandler_ConstructObjectList(TESFile* pFile /* name src: FO4_PDB */, bool abNoExistingForms /* name src: FO4_PDB */); // sub_1401c0c70
    SKD_METHOD long long LoadScripts();                 // sub_1401c2170
    SKD_METHOD char AddFormToDataHandler(BGSExplosion* form /* src: GUESS (high) */); // sub_1401b6a70
    SKD_METHOD void FindAndInsertFiles(const char* dir /* src: GUESS (high) */);  // sub_1401be1b0
    SKD_METHOD void HotLoadPlugin(const char* pluginName /* src: GUESS (high) */); // sub_1401c3a00
    SKD_METHOD void GetFormName(unsigned char b /* src: GUESS (low) (key passed to lookup) */); // sub_1401b6820
    SKD_METHOD __int64 GetObjectCounts();               // sub_1401b7200
    SKD_METHOD long long UpdateAutoCalcNPCs();          // sub_1401b7260
    SKD_METHOD void EnumReferencesCloseToRef(TESObjectREFR* self /* src: GUESS (low) */, float radius /* src: GUESS (low) */, void* arg4__p, float heightLimit /* src: GUESS (low) */, void* arg6__p, TESObjectREFR* excludeRef /* src: GUESS (low) */); // sub_1401ba750
    SKD_METHOD void RemoveAddonNode(BGSAddonNode* node); // sub_1401baad0
    SKD_METHOD unsigned int GetTotalFormCount();        // sub_1401bb040
    SKD_METHOD char UpdateReferenceTile(TESObjectCELL* form /* src: GUESS (medium) (vtbl object, flags at 0x40/0x10) */, TESObjectREFR* ref /* src: GUESS (medium) (position at 0x54/0x58, form at 0x40) */); // sub_1401bcdd0
    SKD_METHOD void* SetMasterFileLargeBuffer(unsigned int updateFlags /* src: GUESS (low) */); // sub_1401c21e0
    static SKD_METHOD void DispatchSortedMatchingForms(); // sub_1403d9f50
    SKD_METHOD long long* NewCell(Opaque_1401bab60_form* form /* src: GUESS (medium) */, unsigned x /* src: GUESS (low) */, unsigned y /* src: GUESS (low) */, TESWorldSpace* owner /* src: GUESS (medium) */);    // sub_1401bab60
    SKD_METHOD long long* NewCell(Opaque_1401baca0_form* form /* src: GUESS (medium) */);              // sub_1401baca0
    SKD_METHOD void* GetInteriorCellByIndex(unsigned int idx); // sub_1401badf0
    SKD_METHOD int SortInteriorCells();                 // sub_1401bae30
    SKD_METHOD void RunCellEditorIDLookUp(Struct_1401bb570* callback /* src: GUESS (high) */, char searchPlugins /* src: GUESS (high) */); // sub_1401bb570
    SKD_METHOD void UnloadCell(int16_t cellX /* src: GUESS (medium) */, int16_t cellY /* src: GUESS (medium) */, TESWorldSpace* worldspace /* src: GUESS (medium) */);              // sub_1401bbbb0
    SKD_METHOD bool PlaceReferenceInCell(TESObjectREFR* ref /* src: GUESS (medium) */, TESWorldSpace* world /* src: GUESS (medium) */); // sub_1401bcf40
    SKD_METHOD TESFile* GetListFile(const char* pname /* name src: FO4_PDB */);     // sub_1401bd730
    SKD_METHOD void SortFileListByParentage();          // sub_1401be500
    SKD_METHOD void ReleaseForm(TESForm* pKill /* name src: FO4_PDB */); // sub_1401b6ea0
    SKD_METHOD void GenerateDefaultObjects();           // sub_1401b72e0
    SKD_METHOD bool RemoveFile(TESFile* file);          // sub_1401bd7e0
    SKD_METHOD void CreateBarterContainer(TESObjectREFR* ref /* src: GUESS (medium) */);       // sub_1401c22f0
    SKD_METHOD TESObjectCELL* GetCellFromCellCoord(int x, int y, TESWorldSpace* p, char flag /* src: GUESS (low) (gates the loader fallback) */); // sub_1401bb4e0
    SKD_METHOD bool ConstructObject(TESFile* file, bool onlyGameForms, TESForm* form, bool allowsNoCell); // sub_1401c1050
    static SKD_METHOD bool LoadForm(TESForm* self, TESFile* file /* src: GUESS (medium) */); // sub_1401b67a0
    static SKD_METHOD char FillBarterContainer(TESObjectREFR* self, Actor* owner /* src: GUESS (low) */); // sub_1401c2be0
    SKD_METHOD unsigned long long VisitRefsAroundPoint(float* from /* src: GUESS (medium) */, float maxDist /* src: GUESS (medium) */, float* to /* src: GUESS (medium) */, float maxDist2 /* src: GUESS (medium) */, void* cb__p, TESObjectREFR* ctx /* src: GUESS (low) */); // sub_1401ba610
    SKD_METHOD char* Construct_1401b6290();             // sub_1401b6290
    SKD_METHOD void Destruct_1401b6530();               // sub_1401b6530
    SKD_METHOD void CleanUpBadForms();                  // sub_1401b6850
    SKD_METHOD long long NotUniqueID(const char* name /* src: GUESS (medium) */); // sub_1401b7170
    SKD_METHOD TESRace* GetFormOfTypeAtIndex(uint8_t slotIndex /* src: GUESS (medium) */, uint32_t entryIndex /* src: GUESS (medium) */); // sub_1401ba840
    SKD_METHOD unsigned GetIndexOfTypeForm(uint8_t bucketIndex /* src: GUESS (medium) */, unsigned long long item /* src: GUESS (medium) */); // sub_1401ba870
    SKD_METHOD void RemoveFastFromFormList(uint8_t index /* src: GUESS (medium) */, unsigned long long value /* src: GUESS (medium) */); // sub_1401ba8e0
    SKD_METHOD BGSAddonNode* GetAddonNode(unsigned int index); // sub_1401ba9d0
    SKD_METHOD TESObjectCELL* GetCellFromWorldCoord(float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, TESWorldSpace* zone /* src: GUESS (low) */, char flag /* src: GUESS (low) */); // sub_1401bb480
    SKD_METHOD long long FindCellForRef(long long *ref /* src: GUESS (high) */); // sub_1401bb980
    SKD_METHOD long long ClearFileList();               // sub_1401bdca0
    SKD_METHOD void RegenFileListIndexTables();         // sub_1401be710
    SKD_METHOD void MoveFileAfterFileInFileList(TESFile* file, TESFile* target); // sub_1401be770
    SKD_METHOD int CountCheckedFiles(int mode /* src: GUESS (medium) */); // sub_1401beba0
    SKD_METHOD char CheckModsLoaded(char checkFlag /* src: GUESS (medium) */); // sub_1401bfa00
    SKD_METHOD bool SortAndLoadPluginsFromPluginsFile(bool keepActive /* src: GUESS (high) !keepActive gates the active-list pass */); // sub_1401bfa80
    SKD_METHOD void RemoveItemBarterContainer(const InventoryEntryData* bought /* src: GUESS (high) */, int count /* src: GUESS (high) */, TESObjectREFR* merchant /* src: GUESS (high) */); // sub_1401c2590
    SKD_METHOD void* CreateThreadSafeFiles();           // sub_1401beaf0
    SKD_METHOD void* GetTaggedSubObjectHeap();          // sub_1401c2b70
    SKD_METHOD void CloseRegisteredArchive(const clib::BSFixedString* fileName); // sub_1401c2e00
    SKD_METHOD void CloseAllRegisteredArchives();       // sub_1401c3030
    SKD_METHOD void RegisterSingleArchive(unsigned long long* pathSlot /* src: GUESS (medium) */); // sub_1401c3330
    SKD_METHOD long long GetModFileSize(const char* path /* src: GUESS (high) */); // sub_1401c3380
    SKD_METHOD void* GetCompiledFile(unsigned int idx); // sub_1401c35d0
    SKD_METHOD void InitAllForms();                     // sub_1401c3690
    static SKD_METHOD void RegisterBaseArchivesForFile(const char* path /* src: GUESS (high) */); // sub_1401c4cb0
    SKD_METHOD char IsFormIDInUse(unsigned int formID /* src: GUESS (medium) */); // sub_1401c5050
    SKD_METHOD long long ForEachMatch(unsigned char slotIndex /* src: GUESS (medium) */, long long* ctx /* src: GUESS (low) */); // sub_14031edf0
    SKD_METHOD void TESDataHandler_ResumeWorldSpaceRefSearch(unsigned char formType, void* search__p); // sub_1403dc110
    SKD_METHOD void TESDataHandler_ProcessFormBucketWithTimeBudget(unsigned char bucketIndex /* src: GUESS (medium) */, void* ctxSlots__p); // sub_1403dc300
    SKD_METHOD long long MatchContainerEntries(unsigned char entryIndex /* src: GUESS (high) */, void* matchState__p); // sub_1403dc700
    SKD_METHOD void FindCrimeWitness(unsigned char idx, void* cur__p); // sub_1406b83b0
    SKD_METHOD void CollectLiveRecords(unsigned char index /* src: GUESS (medium) */, void* sink__p); // sub_14094c5d0
    SKD_METHOD void UnloadCell_1401bbc80(TESObjectCELL* cell); // sub_1401bbc80
    SKD_METHOD bool CompileFiles(char flag /* src: LE_MAP: bool */); // sub_1401bec90
    SKD_METHOD unsigned int GetSizeOfFormList(char* b); // sub_1401ba9a0
    SKD_METHOD void RemoveIDFromDataHandler(char* b);   // sub_1401bd9f0
};

static_assert(sizeof(TESDataHandler) == 0xDC0, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, pad001) == 0x01, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, pad002) == 0x02, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, pad004) == 0x04, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, objectList) == 0x08, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, formArrays) == 0x10, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, regionList) == 0xD00, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, interiorCells) == 0xD08, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, addonNodes) == 0xD20, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, badForms) == 0xD38, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, nextID) == 0xD50, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, padD54) == 0xD54, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, activeFile) == 0xD58, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, files) == 0xD60, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, compiledFileCollection) == 0xD70, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, masterSave) == 0xDA0, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, blockSave) == 0xDA1, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, saveLoadGame) == 0xDA2, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, autoSaving) == 0xDA3, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, exportingPlugin) == 0xDA4, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, clearingData) == 0xDA5, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, hasDesiredFiles) == 0xDA6, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, checkingModels) == 0xDA7, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, loadingFiles) == 0xDA8, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, dontRemoveIDs) == 0xDA9, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, gameSettingsLoadState) == 0xDAA, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, padDAB) == 0xDAB, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, padDAC) == 0xDAC, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, regionDataManager) == 0xDB0, "TESDataHandler layout");
static_assert(offsetof(TESDataHandler, merchantInventory) == 0xDB8, "TESDataHandler layout");
