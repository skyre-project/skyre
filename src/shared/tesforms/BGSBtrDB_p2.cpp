// BGSBtrDB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSBtrDB.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSBtrDB.cpp.
#include "types/BGSBtrDB.h"
#include <intrin.h>
#include "types/BGSTerrainManager.h"
#include "types/BGSTerrainNode.h"
#include "types/TESWorldSpace.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);
namespace {
// src: COMMONLIB (BSResource::ErrorCode)
enum ErrorCode { kNone = 0,
                 kNotExist = 1,
                 kBusy = 6 };

const unsigned int kState_Mask = 0x70000000;  // in an entry's flags
const unsigned int kState_None = 0;  // src: GUESS (confidence: medium) (the wait ends with "does not exist")
const unsigned int kState_Loaded = 0x30000000;  // src: GUESS (confidence: medium) (the wait ends with success; so it does with the next state)
const unsigned int kState_Loaded2 = 0x40000000;
const unsigned int kState_Failed = 0x50000000;  // src: GUESS (confidence: medium) (the wait ends with "does not exist")
const int kPathSize = 260;
const int kDataFolderLength = 5;  // "Data\"
const int kOtherFiles = 8;  // as many other files are loaded at most while it waits
const unsigned int kShortSleeps = 10000;

// An entry of the database; src: SHAPE
struct Struct_140510a10_entry {
    unsigned char unk00[0xC];
    volatile unsigned int flags;  // 0C  reference count, state
};
static_assert(sizeof(Struct_140510a10_entry) == 0x10, "Struct_140510a10_entry layout");

struct Handle {  // BSResource::RHandleType of the database
    Struct_140510a10_entry* entry;
};

// The terrain models' database; src: SHAPE
struct Struct_140510a10_database {
    unsigned char unk00[0xD0];
    unsigned char entries[8];  // D0  // src: GUESS (confidence: medium) (BSResource::EntryDB functions get its address)
};
static_assert(sizeof(Struct_140510a10_database) == 0xD8, "Struct_140510a10_database layout");
}
struct NiRefObject;
extern "C" Struct_140510a10_database* DAT_1431fd0e8;
extern "C" bool DAT_14331b50c;
extern "C" void (*DAT_142079500)();
extern "C" __declspec(thread) bool (*tls_onWaitHandleCB)();
extern "C" void ReleasePooledNodeRef(NiRefObject* texture);
extern "C" void* BGSBtrDB_DBTraits_ArgsType_ctor(void* self, BGSTerrainNode* node, int level, short cellX, short cellY);
extern "C" int BGSTerrainManager_LoadTerrainChunk(void* entries, const char* path, void* queue, Handle* handle, const void* arguments);
extern "C" int sub_1405152e0(void* entries, const char* path, void* queue, Handle* handle, int unk4, const void* arguments);
extern "C" void BSResource_ProcessPendingRequest(void* entries, Struct_140510a10_entry* entry);
extern "C" bool BSResource_EntryDB_GetEntry(void* entries, const void* id, void** queue, bool unk3);
extern "C" void BSResource_ReleaseEntryRef_14e00(Struct_140510a10_entry* entry);
extern "C" void BGSTerrainUtils_BuildMeshFileName(char* path, unsigned int size, const char* worldSpace, short cellX, short cellY, int level);
extern "C" void BSQueuedResourceCollection_ProcessDeferredJobs(Struct_140510a10_database* database, int unk1);
extern "C" bool ReturnFalse_cdbb0();
extern "C" void* BSResource_ID_ctor(void* self, const char* path);
// 140ed3e80: BSResource::ID()
namespace {
struct Arguments {  // BGSBtrDB::DBTraits::ArgsType
    BGSTerrainNode* node;
    int cellX;
    int cellY;
    NiRefObject* texture;
    NiRefObject* normalMap;

    __forceinline Arguments(BGSTerrainNode* ofNode, int level, short x, short y) { BGSBtrDB_DBTraits_ArgsType_ctor(this, ofNode, level, x, y); }
    __forceinline ~Arguments() {
        ReleasePooledNodeRef(normalMap);
        ReleasePooledNodeRef(texture);
    }
};
static_assert(sizeof(Arguments) == 0x20, "Arguments layout");

struct FileID {  // BSResource::ID
    unsigned int file, extension, directory;
};

__forceinline int Load(Handle* handle, BGSTerrainNode* node, int level, short cellX, short cellY, bool isAsynchronous) {
    char path[kPathSize];
    BGSTerrainUtils_BuildMeshFileName(path, sizeof(path), node->manager->worldSpace->GetFormEditorID(), cellX, cellY, level);
    const Arguments arguments(node, level, cellX, cellY);
    void* entries = BSResource_EntryDB_BGSBtrDB_DB_pInstance->entries;
    FileID id;
    void* queue = nullptr;
    if (!BSResource_EntryDB_GetEntry(entries, BSResource_ID_ctor(&id, path + kDataFolderLength), &queue, false))
        return kNotExist;
    if (!isAsynchronous)
        return BGSTerrainManager_LoadTerrainChunk(entries, path + kDataFolderLength, queue, handle, &arguments);
    const int error = sub_1405152e0(entries, path + kDataFolderLength, queue, handle, 0, &arguments);
    if (error == kBusy)
        BSResource_IEntryDB_QRequestQueuedCB_instance();
    return error;
}

__forceinline void Release(Handle* handle) {
    if (Struct_140510a10_entry* entry = handle->entry) {
        handle->entry = nullptr;
        BSResource_ReleaseEntryRef_14e00(entry);
    }
}

__forceinline int WaitFor(const Handle* handle) {
    Struct_140510a10_database* database = BSResource_EntryDB_BGSBtrDB_DB_pInstance;
    if (!handle->entry)
        return kNotExist;
    int otherFiles = kOtherFiles;
    unsigned int sleeps = 0;
    for (;;) {
        const unsigned int state = handle->entry->flags & kState_Mask;
        if (state == kState_None || state == kState_Failed)
            return kNotExist;
        if (state == kState_Loaded || state == kState_Loaded2)
            return kNone;
        if (!otherFiles) {
            BSResource_ProcessPendingRequest(database->entries, handle->entry);
        } else if (!BSResource_IEntryDB_bPrimaryLoadingThreadActive) {
            BSQueuedResourceCollection_ProcessDeferredJobs(database, 0);
            --otherFiles;
        } else if (!tls_onWaitHandleCB()) {
            Sleep(sleeps < kShortSleeps ? 0 : 1);
            if (sleeps < kShortSleeps)
                ++sleeps;
        }
    }
}
}

// sub_140510a10  name: BGSBtrDB::Demand  // src: LE_MAP (?Demand@BGSBtrDB@@YA?AW4ErrorCode@BSResource@@AAV?$BSTSmartPointer@V?$Entry@PAVBGSTerrainChunk@@UCArgs@?$EntryDBTraits@UDBTraits@BGSBtrDB@@V?$EntryDB@UDBTraits@BGSBtrDB@@@BSResource@@@BSResource@@@BSResource@@UHandleOPol@?$EntryDBTraits@UDBTraits@BGSBtrDB@@V?$EntryDB@UDBTraits@BGSBtrDB@@@BSResource@@@2@@@PAVBGSTerrainNode@@HFF@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140510a10: gets the model of the land for a node of the world map. If the file is already being loaded by another thread, it waits for
// it, and loads other things meanwhile.
// static
int BGSBtrDB::Demand(void* handle__p, BGSTerrainNode* node /* src: GUESS (high) */, int level /* src: GUESS (high) */, short cellX /* src: GUESS (high) */, short cellY /* src: GUESS (high) */) {
    SKD_FN(140510a10);
    Handle* handle /* src: GUESS (high) */ = (Handle*)handle__p;
    const bool isAsynchronous = ReturnFalse_cdbb0();  // src: GUESS (medium)
    const int error = Load(handle, node, level, cellX, cellY, isAsynchronous);  // src: GUESS (high)
    if (isAsynchronous && error == kBusy)
        return WaitFor(handle);
    if (error != kNone)
        Release(handle);
    return error;
}
