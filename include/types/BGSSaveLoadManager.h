// BGSSaveLoadManager -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSSaveLoadManager/BGSSaveLoadManager.cpp, src/shared/tesforms/BGSSaveLoadManager/BGSSaveLoadManager_p2.cpp, src/shared/tesforms/BGSSaveLoadManager/BGSSaveLoadManager_p3.cpp, src/shared/tesforms/BGSSaveLoadManager/BGSSaveLoadManager_p4.cpp, src/shared/tesforms/BGSSaveLoadManager/BGSSaveLoadManager_p5.cpp;
// keep it in step with the class file.
// REAL BASES: BSTEventSink<BSSaveDataEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BSSaveDataEvent>) at 00, BSTEventSink<RaceSexMenuEvent__NameChangedEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<RaceSexMenuEvent::NameChangedEvent>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<BSSaveDataEvent>=0, BSTEventSink<RaceSexMenuEvent__NameChangedEvent>=8
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<RaceSexMenuEvent__NameChangedEvent> at 8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct BSSaveDataEvent;
struct RaceSexMenuEvent__NameChangedEvent;

struct BGSSaveLoadFileEntry;
struct BGSSaveLoadManager;

struct Opaque_140622f30_reserved;  // classhdr: method type
struct BSSystemEvent;  // classhdr: method type
struct BSWin32SaveDataSystemUtility;  // classhdr: method type
struct Opaque_140623590_context;  // classhdr: method type
struct BSSaveDataSystemUtility__Entry;  // classhdr: method type
struct BGSSaveLoadManagerEntry;  // classhdr: method type
struct BGSSaveLoadManager_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSSaveLoadManager* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(BGSSaveLoadManager_vtbl) == 0x10, "BGSSaveLoadManager vtable");

struct BGSSaveLoadManager : public BSTEventSinkT<BSSaveDataEvent>, public BSTEventSinkT<RaceSexMenuEvent__NameChangedEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSSaveLoadManager();               // slot 000
    virtual BSEventNotifyControl ProcessEvent(const BSSaveDataEvent* a_event, BSTEventSourceT<BSSaveDataEvent>* a_eventSource) override; // slot 001  retail: sub_140626380
    virtual BSEventNotifyControl ProcessEvent(const RaceSexMenuEvent__NameChangedEvent* a_event, BSTEventSourceT<RaceSexMenuEvent__NameChangedEvent>* a_eventSource) override; // base BSTEventSink<RaceSexMenuEvent__NameChangedEvent> at 8, slot 001  retail: sub_1406269b0

    // flat union member was: const BGSSaveLoadManager_vtbl* vtbl;          // classhdr: vtable access

    void* __vftable_BSTEventSink__10;         // 10
    clib::BSTArray<void*> sinks;              // 18  BSTArray<Sink*>
    clib::BSTArray<void*> pendingRegisters;   // 30  BSTArray<Sink*>
    clib::BSTArray<void*> pendingUnregisters; // 48  BSTArray<Sink*>
    clib::BSSpinLock lock;                    // 60  mutable BSSpinLock
    bool notifying;                           // 68
    uint8_t pad51;                            // 69  std::uint8_t
    uint16_t pad52;                           // 6A  std::uint16_t
    uint32_t pad54;                           // 6C  std::uint32_t
    unsigned char _pad_70[0x8];
    clib::BV_BGSSaveLoadManager_characterIDNameMap characterIDNameMap; // 78  BSTHashMap<std::uint64_t, BSFixedString> (view: our accesses)
    uint64_t editorIdLocationMap;             // A0  std::uint64_t  // src: FO4_PDB (confidence: high) BGSSaveLoadManager::EditorIdLocationMap (second hash map built by the constructor, after the player ID name map)
    uint32_t unk0A8;                          // A8  std::uint32_t
    uint32_t locationNameMapCapacity;         // AC  std::uint32_t  // src: GUESS (confidence: medium) (size of the name cache hash table; hash is masked with it minus one)
    uint32_t unk0B0;                          // B0  std::uint32_t
    uint32_t unk0B4;                          // B4  std::uint32_t
    uint64_t locationNameMapSentinel;         // B8  std::uint64_t  // src: GUESS (confidence: medium) (end-of-chain marker of the name cache hash table)
    uint64_t unk0C0;                          // C0  std::uint64_t
    uint64_t locationNameMapEntries;          // C8  std::uint64_t  // src: GUESS (confidence: medium) (entry array probed by the save's location editor ID for a cached name)
    uint32_t currentCharacterID;              // D0  std::uint32_t
    uint32_t currentCharacterModded;          // D4  std::uint32_t
    uint32_t displayCharacterID;              // D8  std::uint32_t
    uint32_t displayCharacterModded;          // DC  std::uint32_t
    uint32_t saveListCharacterID;             // E0  std::uint32_t  // src: GUESS (confidence: medium) (copied from the list scan's arguments; nonzero makes PopulateSaveList rescan with -1)
    uint32_t unk0E4;                          // E4  std::uint32_t
    clib::BSTArray<void> loadedEntries;       // E8  BSTArray<SaveEntry>
    clib::BSTArray<BGSSaveLoadFileEntry*> saveGameList; // 100  BSTArray<BGSSaveLoadFileEntry*>
    uint8_t isSaveListBuilt;                  // 118  std::uint8_t  // src: FO4_PDB (confidence: high) BGSSaveLoadManager::bIsSaveListBuilt (set after the save list is built, sits between the list and the save count)
    uint8_t pad119;                           // 119  std::uint8_t
    uint16_t pad11A;                          // 11A  std::uint16_t
    uint32_t saveCount;                       // 11C  std::uint32_t
    uint8_t simulatedMode;                    // 120  std::uint8_t  // src: FO4_PDB (confidence: high) BGSSaveLoadManager::bSimulatedMode (save buffer skips copying data when set, same test in three matched functions)
    uint8_t pad121;                           // 121  std::uint8_t
    uint16_t pad122;                          // 122  std::uint16_t
    uint32_t pad124;                          // 124  std::uint32_t
    uint64_t tickCount;                       // 128  std::uint64_t
    uint8_t savingAllowed;                    // 130  std::uint8_t  // src: FO4_PDB (confidence: high) BGSSaveLoadManager::bSavingAllowed (set to 1 in the constructor just after the last save time)
    uint8_t pad131;                           // 131  std::uint8_t
    uint16_t pad132;                          // 132  std::uint16_t
    uint32_t pad134;                          // 134  std::uint32_t
    char lastFileFullName[260];               // 138
    uint32_t pad23C;                          // 23C  std::uint32_t
    clib::BSFixedString lastFileName;         // 240  BSFixedString
    uint16_t lastFileNameLength;              // 248  std::uint16_t
    uint16_t maxFileNameLength;               // 24A  std::uint16_t
    uint32_t unk24C;                          // 24C  std::uint32_t
    int32_t mostRecentSaveGameDeviceID;       // 250  std::int32_t  // src: FO4_PDB (confidence: high) BGSSaveLoadManager::iMostRecentSaveGameDeviceID (set to -1 in the constructor right after the most recent file name)
    uint8_t unk254;                           // 254  std::uint8_t
    unsigned char _pad_255[0x3];
    uint64_t saveLoadFile;                    // 258  std::uint64_t  // src: FO4_PDB (confidence: medium) BGSSaveLoadManager::pSaveLoadFile (old: unk258)
    uint8_t returnedFromSysUtil;              // 260  // src: FO4_PDB (confidence: medium) BGSSaveLoadManager::bReturnedFromSysUtil (set in the constructor, two flags before the image blocks in both games)
    uint8_t sysUtilLoadDataComplete;          // 261  // src: FO4_PDB (confidence: medium) BGSSaveLoadManager::bSysUtilLoadDataComplete (cleared in the constructor, two flags before the image blocks in both games)
    uint16_t unk262;                          // 262  std::uint16_t
    uint32_t unk264;                          // 264  std::uint32_t
    uint32_t saveDataCreateImageSize;         // 268  // src: FO4_PDB (confidence: high) BGSSaveLoadManager::SaveDataCreateImage.iSize (first value of the first image block, cleared in the constructor)
    uint32_t saveDataCreateImageWidth;        // 26C  // src: FO4_PDB (confidence: high) BGSSaveLoadManager::SaveDataCreateImage.iWidth (second value of the first image block)
    uint32_t saveDataCreateImageHeight;       // 270  std::uint32_t  // src: FO4_PDB (confidence: high) BGSSaveLoadManager::SaveDataCreateImage.iHeight (32 bit middle member of the first image block cleared in the constructor)
    uint32_t unk274;                          // 274  std::uint32_t
    uint64_t saveDataCreateImageBuffer;       // 278  std::uint64_t  // src: FO4_PDB (confidence: high) BGSSaveLoadManager::SaveDataCreateImage.pBuffer (buffer pointer closing the first image block cleared in the constructor)
    uint32_t saveDataBackgroundImageSize;     // 280  // src: FO4_PDB (confidence: high) BGSSaveLoadManager::SaveDataBackgroundImage.iSize (first value of the second image block, cleared in the constructor)
    uint32_t saveDataBackgroundImageWidth;    // 284  // src: FO4_PDB (confidence: high) BGSSaveLoadManager::SaveDataBackgroundImage.iWidth (second value of the second image block)
    uint32_t saveDataBackgroundImageHeight;   // 288  std::uint32_t  // src: FO4_PDB (confidence: high) BGSSaveLoadManager::SaveDataBackgroundImage.iHeight (third value of the second image block, copied in CopySaveGames)
    uint32_t unk28C;                          // 28C  std::uint32_t
    uint64_t saveDataBackgroundImageBuffer;   // 290  std::uint64_t  // src: FO4_PDB (confidence: high) BGSSaveLoadManager::SaveDataBackgroundImage.pBuffer (buffer of the second image block, copied in CopySaveGames)
    uint32_t saveDataIconEncodedImageSize;    // 298  // src: FO4_PDB (confidence: high) BGSSaveLoadManager::SaveDataIconEncodedImage.iSize (first value of the third image block, cleared in the constructor)
    uint32_t saveDataIconEncodedImageWidth;   // 29C  // src: FO4_PDB (confidence: high) BGSSaveLoadManager::SaveDataIconEncodedImage.iWidth (second value of the third image block)
    uint32_t saveDataIconEncodedImageHeight;  // 2A0  std::uint32_t  // src: FO4_PDB (confidence: high) BGSSaveLoadManager::SaveDataIconEncodedImage.iHeight (third value of the third image block, copied in CopySaveGames)
    uint32_t unk2A4;                          // 2A4  std::uint32_t
    uint64_t saveDataIconEncodedImageBuffer;  // 2A8  std::uint64_t  // src: FO4_PDB (confidence: high) BGSSaveLoadManager::SaveDataIconEncodedImage.pBuffer (buffer of the third image block, copied in CopySaveGames)
    uint16_t thread;                          // 2B0  Thread
    uint8_t isReplayingPendingLoad;           // 2B2  std::uint8_t  // src: GUESS (confidence: medium) (set before reissuing the stored load so PostLoadEntryRequest keeps the stored entry)
    unsigned char _pad_2B3[0x5];
    void* pendingLoadEntry;                   // 2B8  // src: GUESS (confidence: medium) (built from the requested file entry, loaded again after the deferred reset)
    clib::BSTArray<void*> contentNamesToApply; // 2C0  BSTArray<void*>  // src: GUESS (confidence: medium) (names looked up as installed content and applied before the game resets for a load)
    clib::BSTArray<void*> pendingPluginNames; // 2D8  BSTArray<void*>  // src: GUESS (confidence: high) (LoadSaveFiles opens and checks each named plugin, then empties the array)
    uint8_t mustResetBeforeContentChange;     // 2F0  std::uint8_t  // src: GUESS (confidence: medium) (content callbacks then store the choice and reset the game instead of acting at once)
    unsigned char _pad_2F1[0x7];
    uint64_t saveLoadThread;                  // 2F8  std::uint64_t  // src: EXE +0x2F8 (old: unk2F8)
    unsigned char _pad_300[0x48];
    uint8_t saveLoadTasksThreadIsRunnning;    // 348  std::uint8_t  // src: FO4_PDB (confidence: high) BGSSaveLoadManager::SaveLoadTasksThread.IsRunnning (same position inside the embedded save thread, set when it is built)
    unsigned char _pad_349[0x3];
    uint32_t unk34C;                          // 34C  std::uint32_t
    void* saveLoadTasksThreadHaveTask;        // 350  // src: FO4_PDB (confidence: medium) BGSSaveLoadManager::SaveLoadTasksThread.HaveTask (event created at the same place inside the embedded thread)
    uint64_t saveLoadTasksThreadAsyncSaveLoadOperationQueue; // 358  std::uint64_t  // src: FO4_PDB (confidence: medium) BGSSaveLoadManager::SaveLoadTasksThread.AsyncSaveLoadOperationQueue (request queue inside the save thread that its loop pops from)
    uint32_t unk360;                          // 360  std::uint32_t
    unsigned char _pad_364[0xC];
    unsigned char unk370[0x38];                        // 370  BSTCommonStaticMessageQueue<BSTSmartPointer<bgs::saveload::Request>, 8>
    uint64_t unk3A8;                          // 3A8  std::uint64_t
    uint32_t unk3B0;                          // 3B0  std::uint32_t
    unsigned char _pad_3B4[0x4];
    uint64_t mainThreadRequestQueue;          // 3B8  std::uint64_t  // src: GUESS (confidence: medium) (requests with a negative flag word go here, drained by ProcessPendingRequests)
    uint32_t unk3C0;                          // 3C0  std::uint32_t
    unsigned char _pad_3C4[0x44];
    uint64_t unk408;                          // 408  std::uint64_t
    uint32_t unk410;                          // 410  std::uint32_t
    unsigned char _pad_414[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSSaveLoadManager* Construct();           // sub_140621be0
    SKD_METHOD char Save_Impl(unsigned int saveKind /* src: GUESS (medium) */, unsigned int saveFlags /* src: GUESS (low) */, const char* saveName /* src: GUESS (medium) */); // sub_1406227f0
    SKD_METHOD char Load_Impl(char* fileName /* src: GUESS (low) */, Opaque_140622f30_reserved* reserved /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, char forceFlag /* src: GUESS (low) */); // sub_140622f30
    SKD_METHOD bool CanSaveGame();                      // sub_1406231f0
    SKD_METHOD void GenerateSaveFileName(char* outName /* src: GUESS (high) */, int saveKind /* src: GUESS (medium) */); // sub_140623da0
    SKD_METHOD char* GenerateCharacterID();             // sub_140624840
    SKD_METHOD bool PopulateSaveList();                 // sub_140624b40
    SKD_METHOD bool LoadMostRecentSaveGame();           // sub_140624de0
    SKD_METHOD BSEventNotifyControl ProcessEvent(unsigned long long* eventKey /* src: GUESS (medium) */);           // sub_1406269b0
    SKD_METHOD BSEventNotifyControl ResetState(BSSystemEvent* options /* src: GUESS (medium) */); // sub_140626ab0
    static __declspec(noinline) void* Create();                   // sub_140622290
    SKD_METHOD char Quicksave();                        // sub_140623080
    static SKD_METHOD bool IsLoadingAllowed();           // sub_140623310
    SKD_METHOD BSWin32SaveDataSystemUtility* SetCurrentCharacter(void* b__p); // sub_140624570
    SKD_METHOD long long IsSaveFileNameModded();        // sub_140624a30
    SKD_METHOD long long GetDisplayPlayerName(int characterID /* src: GUESS (medium) */, void* ctx__p); // sub_140624b10
    SKD_METHOD char ResetFileNameList(void* target__p); // sub_140626d80
    SKD_METHOD char ClearStrings_140627370(void* target__p); // sub_140627370
    static SKD_METHOD __int64 EndSaveGame();            // sub_140627620
    static SKD_METHOD long long EndLoadGame();          // sub_1406278b0
    SKD_METHOD void PartitionStringList(void* src__p, void* outBase__p); // sub_140629000
    SKD_METHOD int FlushPendingSinks(void* context__p); // sub_14062f290
    SKD_METHOD bool IsSaveFileNameAutosave();           // sub_14159aba0
    SKD_METHOD bool IsSaveFileNameCustom();             // sub_14159ac20
    SKD_METHOD void** Destruct();                       // sub_1406220c0
    SKD_METHOD BSEventNotifyControl ProcessSaveLoadRequest(void** request /* src: GUESS (high) */); // sub_140626380
    SKD_METHOD void RefreshSaveFileStates(Opaque_140623590_context* a2__p /* src: GUESS (medium) list */, int32_t* characterKey /* src: GUESS (medium) wantId */); // sub_1406297f0
    SKD_METHOD bool IsSaveFileNameQuicksave();          // sub_14159abe0
    SKD_METHOD void Autosave();                         // sub_140623160
    SKD_METHOD bool IsAutosaveTimerUp();                // sub_1406233c0
    SKD_METHOD long long SaveGame(int* saveParams /* src: GUESS (low) */, void* context /* src: GUESS (low) */); // sub_140623590
    SKD_METHOD __int64 WriteSaveFile(int* params /* src: GUESS (low) */); // sub_1406236e0
    SKD_METHOD long long ClearSaveEntries(clib::BSTArray<void>* entries /* src: GUESS (medium) */); // sub_140623930
    SKD_METHOD void RemoveSaveGameEntry(void** entry /* src: GUESS (medium) */); // sub_140623a00
    SKD_METHOD void UpdateActiveCharacterSaveInfo();    // sub_140624490
    SKD_METHOD BSWin32SaveDataSystemUtility* UpdateCurrentCharacter(char* name /* src: GUESS (low) */); // sub_1406245d0
    SKD_METHOD int GetPlayerLocationName(char* dst /* src: GUESS (high) */);  // sub_140624c00
    SKD_METHOD int GetPlayTimeString(char* buffer /* src: GUESS (high) */, char includeHundreds /* src: GUESS (medium) */);    // sub_140624c40
    SKD_METHOD unsigned int sub_140624d30();            // sub_140624d30
    SKD_METHOD bool SetMostRecentSaveGame(char* src /* src: GUESS (medium) */, int value /* src: GUESS (medium) */); // sub_140624d70
    SKD_METHOD void CopySaveGames();                    // sub_140624ff0
    SKD_METHOD __int64 QueueSaveLoadTask(unsigned int cacheKey /* src: GUESS (medium) (lookup key; 0xD0002000 is the refresh path) */);  // sub_140625850
    SKD_METHOD void PostLoadEntryRequest(BGSSaveLoadFileEntry* entry /* src: GUESS (medium) */); // sub_140625a10
    SKD_METHOD long long ProcessPendingRequests();      // sub_140625b90
    SKD_METHOD void* LoadSaveFiles();                   // sub_1406273f0
    SKD_METHOD void StartSaveGame();                    // sub_140627590
    SKD_METHOD void ResetAfterLoad(unsigned int request); // sub_140627680
    SKD_METHOD char LoadGame(void** saveHandle /* src: GUESS (low) */, unsigned int callbackTag /* src: GUESS (low) */, bool quietLoad /* src: GUESS (low) */, unsigned char keepOrder /* src: GUESS (low) */, unsigned int loadOptions /* src: GUESS (low) */);                // sub_140627de0
    SKD_METHOD long long ResolveFileEntryName(BSSaveDataSystemUtility__Entry* key /* src: GUESS (medium) */, void** request /* src: GUESS (low) */); // sub_140629600
    SKD_METHOD BGSSaveLoadManagerEntry* FindOrAllocateEntry(char* key /* src: GUESS (medium) */); // sub_140629e70
    SKD_METHOD BGSSaveLoadManager* DeletingDtor(unsigned int flags);       // sub_14062dd90
    SKD_METHOD int GetVersionInfo(char* outBuf /* src: GUESS (medium) */, unsigned int outSize /* src: GUESS (medium) */);     // sub_140623470
    SKD_METHOD void** SaveGameOnMemory(void** out /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */); // sub_140622390
    SKD_METHOD int GetFullFileName(const char* apFileName /* name src: FO4_PDB */, char* apFullFileName /* name src: FO4_PDB */); // sub_14159aa60
    static SKD_METHOD void Destroy();                   // sub_140622360
    SKD_METHOD int CloseSaveFile(void* self__p, bool createBackup /* src: GUESS (medium) */); // sub_1406225b0
    SKD_METHOD bool HasSaveGames();                     // sub_140623870
    SKD_METHOD void ScrubFileName(char* str /* src: GUESS (high) */); // sub_1406247b0
    SKD_METHOD int GetPlayTimeStringNice();             // sub_140629ad0
    SKD_METHOD int GetCreationTimeStringNice();         // sub_140629ba0
    static SKD_METHOD bool IsSaveFileNameGenerated(const char* str /* src: GUESS (medium) */); // sub_14159ab60
    SKD_METHOD long long ReadSaveFileHeader(char* path /* src: GUESS (low) */); // sub_140622780
    SKD_METHOD char ResolveAndRelease(const char* name /* src: GUESS (medium) */, void* extra__p); // sub_140622ff0
    SKD_METHOD bool IsWin32SaveDataSystemReady();       // sub_1406232f0
    SKD_METHOD void RemoveEntry(unsigned long long* key /* src: GUESS (medium) */); // sub_140624650
    SKD_METHOD bool TestSize();                         // sub_140624780
    SKD_METHOD char FinalizePendingSave();              // sub_140624ec0
    SKD_METHOD void QueueRequest(void* a2__p);    // sub_1406259e0
    SKD_METHOD void ProcessPendingStateTransition();    // sub_140626e00
};

static_assert(sizeof(BGSSaveLoadManager) == 0x418, "BGSSaveLoadManager layout");
// inherit.py: base BSTEventSink<RaceSexMenuEvent__NameChangedEvent> at 0x08 (was offsetof(BGSSaveLoadManager, __vftable_BSTEventSink_); `inherit.py verify` checks it)
static_assert(offsetof(BGSSaveLoadManager, __vftable_BSTEventSink__10) == 0x10, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, sinks) == 0x18, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, pendingRegisters) == 0x30, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, pendingUnregisters) == 0x48, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, lock) == 0x60, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, notifying) == 0x68, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, pad51) == 0x69, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, pad52) == 0x6A, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, pad54) == 0x6C, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, characterIDNameMap) == 0x78, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, editorIdLocationMap) == 0xA0, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, unk0A8) == 0xA8, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, locationNameMapCapacity) == 0xAC, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, unk0B0) == 0xB0, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, unk0B4) == 0xB4, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, locationNameMapSentinel) == 0xB8, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, unk0C0) == 0xC0, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, locationNameMapEntries) == 0xC8, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, currentCharacterID) == 0xD0, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, currentCharacterModded) == 0xD4, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, displayCharacterID) == 0xD8, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, displayCharacterModded) == 0xDC, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, saveListCharacterID) == 0xE0, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, unk0E4) == 0xE4, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, loadedEntries) == 0xE8, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, saveGameList) == 0x100, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, isSaveListBuilt) == 0x118, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, pad119) == 0x119, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, pad11A) == 0x11A, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, saveCount) == 0x11C, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, simulatedMode) == 0x120, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, pad121) == 0x121, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, pad122) == 0x122, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, pad124) == 0x124, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, tickCount) == 0x128, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, savingAllowed) == 0x130, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, pad131) == 0x131, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, pad132) == 0x132, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, pad134) == 0x134, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, lastFileFullName) == 0x138, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, pad23C) == 0x23C, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, lastFileName) == 0x240, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, lastFileNameLength) == 0x248, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, maxFileNameLength) == 0x24A, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, unk24C) == 0x24C, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, mostRecentSaveGameDeviceID) == 0x250, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, unk254) == 0x254, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, saveLoadFile) == 0x258, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, returnedFromSysUtil) == 0x260, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, unk262) == 0x262, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, unk264) == 0x264, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, saveDataCreateImageSize) == 0x268, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, saveDataCreateImageHeight) == 0x270, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, unk274) == 0x274, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, saveDataCreateImageBuffer) == 0x278, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, saveDataBackgroundImageSize) == 0x280, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, saveDataBackgroundImageHeight) == 0x288, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, unk28C) == 0x28C, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, saveDataBackgroundImageBuffer) == 0x290, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, saveDataIconEncodedImageSize) == 0x298, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, saveDataIconEncodedImageHeight) == 0x2A0, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, unk2A4) == 0x2A4, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, saveDataIconEncodedImageBuffer) == 0x2A8, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, thread) == 0x2B0, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, isReplayingPendingLoad) == 0x2B2, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, pendingLoadEntry) == 0x2B8, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, contentNamesToApply) == 0x2C0, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, pendingPluginNames) == 0x2D8, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, mustResetBeforeContentChange) == 0x2F0, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, saveLoadThread) == 0x2F8, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, saveLoadTasksThreadIsRunnning) == 0x348, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, unk34C) == 0x34C, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, saveLoadTasksThreadHaveTask) == 0x350, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, saveLoadTasksThreadAsyncSaveLoadOperationQueue) == 0x358, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, unk360) == 0x360, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, unk370) == 0x370, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, unk3A8) == 0x3A8, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, unk3B0) == 0x3B0, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, mainThreadRequestQueue) == 0x3B8, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, unk3C0) == 0x3C0, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, unk408) == 0x408, "BGSSaveLoadManager layout");
static_assert(offsetof(BGSSaveLoadManager, unk410) == 0x410, "BGSSaveLoadManager layout");
