// BGSSaveLoadManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSSaveLoadManager.cpp.
#include "polymorphic_object.h"
#include "types/BSTMessageQueue.h"
#include "types/bgs__saveload__LoadRequest.h"
#include "types/BSStringPool__Entry.h"
#include "types/BSFile.h"
#include "types/_nested.h"
#include "types/bgs__saveload__SaveOperationRequest.h"
#include "types/BGSSaveLoadFileEntry.h"
#include "types/BGSSaveLoadManagerEntry.h"
#include "types/BSWin32SaveDataSystemUtility.h"
#include "types/BSWin32SystemUtility.h"
#include <windows.h>
#include "types/BGSSaveLoadManager.h"
#include <intrin.h>
#include <string.h>
#include <stdio.h>
#include <io.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include <new>

namespace {
// Struct_1406297f0_slot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406297f0_slot {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
}

namespace {
// Struct_1406297f0_cur_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1406297f0_cur_el {
    unsigned char unk00[0x48];  // 00
};
static_assert(sizeof(Struct_1406297f0_cur_el) == 0x48, "Struct_1406297f0_cur_el layout");
}

namespace {
// Struct_1406220c0_this: the part of an object this function uses; src: SHAPE (a view, used as BGSSaveLoadManager by the code it comes from or goes to, field names from there)
struct Struct_1406220c0_this {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    char* __vftable_BSTEventSink__10;                        // 10
};
static_assert(sizeof(Struct_1406220c0_this) == 0x18, "Struct_1406220c0_this layout");
}

namespace {
// Struct_140626380_unk3B8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140626380_unk3B8 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140626380_unk3B8) == 0x10, "Struct_140626380_unk3B8 layout");
}

namespace {
// Struct_1406297f0_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406297f0_rec {
    unsigned char _pad_0[0x18];
    unsigned char saveFileMap[0x28];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char quickSaveName[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1406297f0_rec) == 0x48, "Struct_1406297f0_rec layout");
}

namespace {
// Struct_1406297f0_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1406297f0_cur {
    unsigned char _pad_0[0xC];
    unsigned int autoSaveIndex;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x38];
};
static_assert(sizeof(Struct_1406297f0_cur) == 0x48, "Struct_1406297f0_cur layout");
}

namespace {
// Struct_1406220c0_eventQueue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406220c0_eventQueue {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int entryCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1406220c0_eventQueue) == 0x18, "Struct_1406220c0_eventQueue layout");
}

namespace {
// Struct_140626380_cmd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140626380_cmd {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned char fileName[0x108];         // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long name;          // 120  src: GUESS (low)
    unsigned int nameLength;                // 128  src: GUESS (low)
    unsigned char _pad_12C[0x4];
    unsigned long long saveDataRequest;          // 130  src: GUESS (medium)
    unsigned long long requestMiddle;          // 138  src: GUESS (low)
    unsigned long long requestTail;          // 140  src: GUESS (low)
    unsigned long long saveEntry;          // 148  src: GUESS (medium)
};
static_assert(sizeof(Struct_140626380_cmd) == 0x150, "Struct_140626380_cmd layout");
}

// Opaque_140623590_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140623590_context;

// Opaque_140626380_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140626380_payload;

namespace {
// Struct_140626380_saveInfo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140626380_saveInfo {
    unsigned char _pad_0[0x64];
    unsigned char filePath[0xB4C];         // 64  src: GUESS (medium)
    void* saveName;                       // BB0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140626380_saveInfo) == 0xBB8, "Struct_140626380_saveInfo layout");
}

struct EventSource;
extern "C" char DAT_14190ad28[];
extern "C" char DAT_14190ad40[];
extern "C" char DAT_14190ad58[];
extern "C" char DAT_14190ac58[];
extern "C" char DAT_14190ac40[];
extern "C" char DAT_14190ac28[];
extern "C" char DAT_1417f3e70[];
extern "C" void BSThread_Close(void* self);  // 140ce4190
extern "C" void sub_140967680(void* self);
extern "C" void BSTEventSource_UnregisterSink_309a0(void* a, void* b);  // 1406309a0
extern "C" void BGSSaveLoadManager_DestroyMembers(void* self);  // 140614570
extern "C" void sub_14062bb20(void* self);
extern "C" void BSTScatterTable_BSFixedString_BSFixedString_dtor(void* self);  // 14062c000
extern "C" void BSTScatterTableBase_unsigned_int_BSFixedString_KillTable(void* self, void* fn, bool flag);  // 14062ae20
extern "C" void sub_14062be10(void* self);
extern "C" void EmptyFunction_2f270();  // 14062f270
extern "C" void BSTEventSource_RemoveEventSink_b5f10(EventSource* self, void* sink);  // 1401b5f10
extern "C" void BSTArray_BSFixedString_dtor(char** self);  // 1401c6510
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSThread_dtor_e3fe0(char* self) noexcept;  // 140ce3fe0
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" const char* DAT_142077cd8;
extern "C" char DAT_1420b5548[];
extern "C" char DAT_1420b5500[];
extern "C" char vtbl_14190abf8[];
extern "C" char* sub_14159b4e0(char* a);
extern "C" unsigned short BSSaveDataEvent_GetKind(char* a);  // 14159b3f0
extern "C" unsigned short BSSaveDataEvent_GetResult(char* a);  // 14159b3e0
extern "C" unsigned short sub_14159b4f0(char* a);
extern "C" char* sub_14159b510(char* a, void* b);
extern "C" unsigned int sub_14159b430(char* a);
extern "C" unsigned int sub_14159b410(char* a);
extern "C" char** sub_14159b400(char* a);
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* bgs_saveload_LoadRequest_ctor(void* self, void** srcPtr, int a3, bool a4, bool a5);  // 14062b950
extern "C" void BGSSaveLoadManager_Thread_RequestTask(void* self, void* a2);  // 14062a160
extern "C" long long RevertUIFromBadSave();  // 140627b20
extern "C" void BGSSaveLoadStatsMap_OutputSaveLoadStats(const char* Source, int a2);  // 140633440
extern "C" char* BSSaveDataSystemUtility_Entry_ctor(char* self);  // 14159acc0
extern "C" void sub_14159ad60(char* a, const char* b);
extern "C" char* BGSSaveLoadManager_AddSaveFileEntry(BGSSaveLoadManager* mgr, char* saveInfo, char* entryArray, int a4);  // 140629280
extern "C" void BSSaveDataSystemUtility_Entry_dtor(char* self);  // 14062c140
extern "C" bool BGSSaveLoadManager_SetMostRecentSaveGame(BGSSaveLoadManager* self, const char* src, int value);  // 140624d70
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" void BSSaveDataRequest_Ctor(void* a, int b, int c, unsigned long long d);  // 14159b3b0
extern "C" void* BGSSaveLoadRequest_ctor(void* self, int flags, int id);  // 140632b30
extern "C" bool BSString_Assign_9ebc0(char* self, const char* src, unsigned want);  // 14019ebc0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" int BSTEventSource_BGSSaveLoadManagerEvent_Notify(char* self, void* a2);  // 14062f290
namespace {
inline void releaseObj(void* p) {
    if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
        ((PolymorphicObject*)p)->DeletingDtor(1);
}
}
typedef uint32_t u32;
extern "C" bool sub_140614880(char* self);
extern "C" bool sub_1406148c0(void* self);
extern "C" unsigned int sub_1406149b0(char* a);
extern "C" void BSScatterTable_Insert_2b060(void* self, const uint32_t* a2, void* a3, void* a4);  // 14062b060
extern "C" unsigned char SaveCharacterID_Equal(char* a, char* b);  // 140632c40
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" uint32_t DAT_1420b5530;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct FixedStr {
    char* data;
    __forceinline FixedStr() : data(nullptr) {}
    __forceinline explicit FixedStr(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~FixedStr() { BSFixedString_Release((clib::BSFixedString*)&data); }
};

struct EntryKey {
    uint32_t id;
    uint32_t flag;
};

}
extern "C" __declspec(dllimport) int __cdecl _strnicmp(const char* a, const char* b, size_t n);
extern "C" char str_141b51cd0[];
struct BGSSaveLoadGame;
struct BGSSaveLoadManager;
struct Opaque_140622ff0_extra;
// Opaque_140622ff0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140622ff0_unused;
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" void sub_140616990(void* mgr, void* obj, void* form);
namespace {
struct ReleaseGuard {
    void (***p)(void*, int);
    ~ReleaseGuard() {
        if (p) (**p)(p, 1);
    }
};
}
struct Opaque_1406232f0_unusedArg;
extern "C" bool BSSaveDataSystemUtility_GetCanSave(void*** a);  // 14159ab20
namespace {
// Struct_140624650_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140624650_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long name;           // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140624650_bucket) == 0x18, "Struct_140624650_bucket layout");
}
namespace {
// Struct_140624650_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140624650_self {
    unsigned char _pad_0[0x7C];
    int capacity;                          // 7C  src: GUESS (medium)
    int freeCount;                          // 80  src: GUESS (medium)
    unsigned char _pad_84[0x4];
    void* sentinel;  // 88  src: GUESS (low)
    unsigned char _pad_90[0x8];
    void* buckets;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_140624650_self) == 0xA0, "Struct_140624650_self layout");
}
// 140632c40
struct BSStringPool__Entry;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
struct MemoryManager;
namespace {
// Struct_140624ec0_pendingObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140624ec0_pendingObj {
    unsigned char _pad_0[0xBB0];
    char* nameOverride;  // BB0  src: GUESS (low)
};
static_assert(sizeof(Struct_140624ec0_pendingObj) == 0xBB8, "Struct_140624ec0_pendingObj layout");
}
extern "C" void MemoryManager_CleanCompactingStore(MemoryManager* self, unsigned char a);  // 140cdd6d0
extern "C" void BSSaveDataRequest_SetField8(void* a, unsigned int b);  // 14159b420
extern "C" void BSSaveDataRequest_SetIgnoreMissingContent(void* a, char b);  // 14159b440
extern "C" char DAT_141b58020[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
// Struct_1406259e0_a2_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1406259e0_a2::unk00; class not known)
struct Struct_1406259e0_a2_unk00 {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_1406259e0_a2_unk00) == 0x10, "Struct_1406259e0_a2_unk00 layout");
}
namespace {
// Struct_1406259e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406259e0_a2 {
    Struct_1406259e0_a2_unk00* request;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406259e0_a2) == 0x8, "Struct_1406259e0_a2 layout");
}
namespace {
// Struct_140626e00_DAT_143223e60: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140626e00_DAT_143223e60 {
    unsigned char _pad_0[0x2B0];
    unsigned char thread;               // 2B0  src: GUESS (low) (field of BGSSaveLoadManager)
    unsigned char hasPendingLoad;               // 2B1  src: GUESS (low)
};
static_assert(sizeof(Struct_140626e00_DAT_143223e60) == 0x2B2, "Struct_140626e00_DAT_143223e60 layout");
}
namespace {
// Struct_140626e00_DAT_143230530: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140626e00_DAT_143230530 {
    unsigned char _pad_0[0x11];
    unsigned char unk11[0x7];  // 11  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140626e00_DAT_143230530) == 0x18, "Struct_140626e00_DAT_143230530 layout");
}
namespace {
// Struct_140626e00_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140626e00_a1 {
    unsigned char _pad_0[0x2B1];
    unsigned char hasPendingLoad;  // 2B1  src: GUESS (low)
};
static_assert(sizeof(Struct_140626e00_a1) == 0x2B2, "Struct_140626e00_a1 layout");
}
struct Main;
namespace {
struct BSTArr {
    void** data;
    unsigned int cap;
    unsigned int pad0C;
    unsigned int size;
    unsigned int pad14;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" char* DAT_1421a36f8;
extern "C" __int64 DAT_1431e0140;
extern "C" void* DAT_143210eb0;
extern "C" unsigned int DAT_143223e68;
extern "C" char* DAT_14322ffc0;
extern "C" unsigned int DAT_14322ffd0;
extern "C" char* DAT_14322ffd8;
extern "C" unsigned int DAT_14322ffe8;
extern "C" char* DAT_14322fff0;
extern "C" unsigned int DAT_143230000;
extern "C" Main* DAT_143230530;
extern "C" void MarketplaceMenu_StartForMissingContent(void* a1);  // 14057ebe0
extern "C" char BSTArray_BSFixedString_assign(BSTArr* src, BSTArr* dst);  // 140581c10
extern "C" unsigned sub_140608820(void* a1, char* list);
extern "C" char BGSSaveLoadFileEntry_IsCorrupt(BGSSaveLoadFileEntry* self);  // 140614900
extern "C" void UISaveLoadManager_LoadEntry_Thunk(__int64 aw1, __int64 aw2);  // 140990c10
extern "C" void BGSSaveLoadManager_LoadMostRecentSaveGame_On_PSaveLoadManager();  // 140990c20
extern "C" unsigned char sub_140a69280(char* self, char* objList, unsigned char flag);
extern "C" unsigned char sub_140a69f30(char* a1, char* srcArr);
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
// 140eb1100
namespace {
struct EHGuard {
    ~EHGuard() {}
};
}

// sub_1406220c0  name: BGSSaveLoadManager::~BGSSaveLoadManager  // src: EXE (stores the vtables BGSSaveLoadManager -> BSTEventSink<BSSaveDataEvent> into its object in this order (RTTI))
// BGSSaveLoadManager ctor: installs vtables, creates events/queues/sinks, returns the final vtable.
void** BGSSaveLoadManager::Destruct() {
    SKD_FN(1406220c0);
    *(char**)this = BGSSaveLoadManager_vftable;
    ((Struct_1406220c0_this*)this)->unk08 = BGSSaveLoadManager_vftable_BSTEventSink;
    ((Struct_1406220c0_this*)this)->__vftable_BSTEventSink__10 = BGSSaveLoadManager_vftable_BSTEventSink_2;
    this->saveLoadTasksThreadIsRunnning = 0;
    SetEvent(this->saveLoadTasksThreadHaveTask);
    BSThread_Close(&this->saveLoadThread);
    sub_140967680(&static_cast<BSTEventSinkT<RaceSexMenuEvent__NameChangedEvent>&>(*this));
    BSWin32SystemUtility* sysUtil = BSWin32SystemUtility_func();  // src: GUESS (medium)
    BSTEventSource_RemoveEventSink_b5f10((EventSource*)&sysUtil->sinks, &((Struct_1406220c0_this*)this)->__vftable_BSTEventSink__10);
    BSWin32SaveDataSystemUtility* saveUtil = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium)
    BSTEventSource_UnregisterSink_309a0(&saveUtil->sinks, this);
    this->ClearSaveEntries((clib::BSTArray<void>*)&this->saveGameList);
    char* obj2b8 = (char*)this->pendingLoadEntry;  // src: GUESS (low)
    if (obj2b8) {
        BGSSaveLoadManager_DestroyMembers(obj2b8);
        operator_delete_sized(obj2b8, 0x78);
    }
    *(char**)&this->mainThreadRequestQueue = BSTMessageQueue_saveload_Request_BSTSmartPointerIntrusiveRefCount_vftable;
    *(char**)&this->saveLoadTasksThreadAsyncSaveLoadOperationQueue = BSTMessageQueue_saveload_Request_BSTSmartPointerIntrusiveRefCount_vftable;
    CloseHandle(this->saveLoadTasksThreadHaveTask);
    BSThread_dtor_e3fe0((char*)&this->saveLoadThread);
    BSTArray_BSFixedString_dtor((char**)&this->pendingPluginNames);
    BSTArray_BSFixedString_dtor((char**)&this->contentNamesToApply);
    if (this->lastFileName.data)
        this->lastFileName.data = nullptr;
    Struct_1406220c0_eventQueue* eventQueue = (Struct_1406220c0_eventQueue*)&this->saveGameList;  // src: GUESS (low)
    if (eventQueue->entries) {
        BSTArrayHeapAllocator_Deallocate((void**)eventQueue);
        eventQueue->entryCount = 0;
    }
    ((void (*)(void*)) reinterpret_cast<void*>(BSTArrayBase_dtor_e0ca0))(&eventQueue->entryCount);
    ((void (*)(void*)) reinterpret_cast<void*>(BSTArrayHeapAllocator_dtor))(eventQueue);
    sub_14062bb20(&this->loadedEntries);
    BSTScatterTable_BSFixedString_BSFixedString_dtor(&this->unk0A8);
    BSTScatterTableBase_unsigned_int_BSFixedString_KillTable(&this->characterIDNameMap, reinterpret_cast<void*>(EmptyFunction_2f270), true);
    ((Struct_1406220c0_this*)this)->__vftable_BSTEventSink__10 = BSTEventSink_BSSystemEvent_vftable;
    sub_14062be10(&this->sinks);
    ((Struct_1406220c0_this*)this)->unk08 = BSTEventSink_RaceSexMenuEvent_NameChangedEvent_vftable;
    *(char**)this = BSTEventSink_BSSaveDataEvent_vftable;
    return (void**)BSTEventSink_BSSaveDataEvent_vftable;
}

// sub_140626380  name: BGSSaveLoadManager::ProcessEvent  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of BSTEventSink<BSSaveDataEvent>; 2 of 2 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: low) (named from their use)
// flags: -Ot -EHs /MD
// sub_140626380: BGSSaveLoadManager handler for a queued save/load request (request = request wrapper; a1 = manager).
// Request type 0: build a load/validate command and queue it (sub_14062a160 / vcall on a1+0x3b8); report 0x102 to the
// status sink at a1+0x18. Request type 1: rotate the .bak backups of the save file, re-resolve the save path, record
// the save, queue a SaveOperationRequest and report 0x101. Type 3 does nothing.
BSEventNotifyControl BGSSaveLoadManager::ProcessSaveLoadRequest(void** request /* src: GUESS (high) */) {
    SKD_FN(140626380);
    if (BSSaveDataEvent_GetKind(sub_14159b4e0((char*)request)) == 3) return BSEventNotifyControl::kContinue;
    Opaque_140626380_payload* payload = (Opaque_140626380_payload*)sub_14159b4e0((char*)request);  // src: GUESS (medium)
    unsigned short kind = BSSaveDataEvent_GetResult((char*)payload);
    if (kind == 0) {
        unsigned short st = sub_14159b4f0((char*)request);
        bool ok = (st == 0);
        BSFile* cmdOut = 0;  // src: GUESS (medium)
        if (st == 0) {
            sub_14159b510((char*)request, &cmdOut);
            ok = (cmdOut != 0);
            if (cmdOut) {
                int rc = cmdOut->GetSize();  // src: GUESS (low)
                ok = (rc != 0);
                if (rc) {
                    bool flagBool = sub_14159b430((char*)payload) != 0 || !bDisplayMissingContentDialogue_SaveGame[0];  // src: GUESS (low)
                    bgs__saveload__SaveOperationRequest* cmdBlock = (bgs__saveload__SaveOperationRequest*)MemoryManager_Allocate_0b9f0(0x28);  // src: GUESS (medium)
                    bgs__saveload__LoadRequest* cmdPtr = 0;  // src: GUESS (medium)
                    if (cmdBlock) cmdPtr = (bgs__saveload__LoadRequest*)bgs_saveload_LoadRequest_ctor(cmdBlock, (void**)&cmdOut, sub_14159b410((char*)payload), flagBool, false);
                    bgs__saveload__LoadRequest* cmdHold = cmdPtr;  // src: GUESS (medium)
                    if (cmdHold) _InterlockedIncrement((volatile long*)&cmdHold->_refCount);
                    if ((int)cmdHold->requestFlags >= 0)
                        BGSSaveLoadManager_Thread_RequestTask(&this->saveLoadThread, &cmdHold);
                    else
                        ((BSTMessageQueue*)&this->mainThreadRequestQueue)->Push(&cmdHold);
                    releaseObj(cmdHold);
                }
            }
            if (cmdOut) ((PolymorphicObject*)cmdOut)->DeletingDtor(1);
        }
        if (!ok) RevertUIFromBadSave();
        unsigned short code = 0x102;
        BSTEventSource_BGSSaveLoadManagerEvent_Notify((char*)&this->sinks, &code);
        return BSEventNotifyControl::kContinue;
    }
    if (kind != 1) return BSEventNotifyControl::kContinue;
    Struct_140626380_saveInfo* saveInfo = (Struct_140626380_saveInfo*)*request;  // src: GUESS (medium)
    if (saveInfo && sub_14159b4f0((char*)request) == 0) {
        BSStringPool__Entry* saveList = (BSStringPool__Entry*)sub_14159b400((char*)payload);  // src: GUESS (low)
        char Destination[272], Source[272], savePathBase[272], FileName[272], NewFilename[272], statsPath[272];
        char entryBuffer[0x1a0];
        const char* name = (const char*)saveInfo->saveName;
        strcpy_s(Destination, 0x104, name ? name : "");
        bool isLocalCharacterData = strstr((char*)&saveInfo->filePath, sLocalCharacterDataPath_General) != 0;
        BSWin32SaveDataSystemUtility* util = BSWin32SaveDataSystemUtility::GetSingleton();
        ((void (*)(void*, char*, char*, int, bool))(*(BSWin32SaveDataSystemUtility_vtbl**)(util))->PrepareFileSavePath)(util, Destination, Source, 1, isLocalCharacterData);
        strcpy_s(savePathBase, 0x104, Source);
        size_t len = strlen(savePathBase);
        savePathBase[len - 4] = 0;
        for (int i = *(int*)iSaveGameBackupCount_SaveGame - 1; i >= 0; --i) {
            strcpy_s(FileName, 0x104, savePathBase);
            for (int j = i; j > 0; --j) strcat_s(FileName, 0x104, ".bak");
            strcpy_s(NewFilename, 0x104, FileName);
            strcat_s(NewFilename, 0x104, ".bak");
            if (_access(FileName, 0) != -1) {
                if (_access(NewFilename, 0) != -1) DeleteFileA(NewFilename);
                rename(FileName, NewFilename);
            }
        }
        rename(Source, savePathBase);
        strcpy_s(Source, 0x104, savePathBase);
        const char* saveName = "";  // src: GUESS (medium)
        if (sub_14159b410(sub_14159b4e0((char*)request)) != 0) {
            BSWin32SaveDataSystemUtility* util2 = BSWin32SaveDataSystemUtility::GetSingleton();
            const char* nm = (const char*)saveInfo->saveName;
            ((void (*)(void*, const char*, char*, int, int))(*(BSWin32SaveDataSystemUtility_vtbl**)(util2))->PrepareFileSavePath)(util2, nm ? nm : "", statsPath, 0, 0);
            BGSSaveLoadStatsMap_OutputSaveLoadStats(statsPath, sub_14159b410((char*)payload));
        }
        if (this->isSaveListBuilt) {
            BSSaveDataSystemUtility_Entry_ctor(entryBuffer);
            const char* nm = (const char*)saveInfo->saveName;
            sub_14159ad60(entryBuffer, nm ? nm : "");
            entryBuffer[0x18A] = 1;
            BGSSaveLoadManager_AddSaveFileEntry(this, entryBuffer, (char*)&this->saveGameList, -1);
            BSSaveDataSystemUtility_Entry_dtor(entryBuffer);
        }
        if (BSSaveDataEvent_GetKind(sub_14159b4e0((char*)request)) != 1 && BSSaveDataEvent_GetKind(sub_14159b4e0((char*)request)) != 2) {
            BGSSaveLoadManagerEntry* r = this->FindOrAllocateEntry((char*)&this->currentCharacterID);
            ++r->saveIndex;
        }
        if (saveInfo->saveName) saveName = (const char*)saveInfo->saveName;
        BGSSaveLoadManager_SetMostRecentSaveGame(this, saveName, -1);
        this->tickCount = (unsigned)GetTickCount();
        if (saveList && (unsigned)BSFixedString_length((char**)saveList) != 0) {
            unsigned long long cmdArgs[3];  // src: GUESS (low)
            BSSaveDataRequest_Ctor(cmdArgs, 2, 1, 0);
            Struct_140626380_cmd* cmd = (Struct_140626380_cmd*)MemoryManager_Allocate_0b9f0(0x150);  // src: GUESS (medium)
            if (cmd) {
                BGSSaveLoadRequest_ctor(cmd, 0x40000004, 1);
                cmd->vtbl = vtbl_14190abf8;
                cmd->name = 0;
                cmd->nameLength = 0;
                BSString_Assign_9ebc0((char*)&cmd->fileName, (char*)saveList->_left, 0);
                cmd->saveDataRequest = cmdArgs[0];
                cmd->requestMiddle = cmdArgs[1];
                cmd->requestTail = cmdArgs[2];
                cmd->saveEntry = 0;
            }
            bgs__saveload__SaveOperationRequest* cmdRef = (bgs__saveload__SaveOperationRequest*)cmd;  // src: GUESS (medium)
            if (cmdRef) _InterlockedIncrement((volatile long*)&cmdRef->_refCount);
            BGSSaveLoadManager_Thread_RequestTask(&this->saveLoadThread, &cmdRef);
            releaseObj(cmdRef);
        }
        if ((int)this->displayCharacterID == -1) this->UpdateCurrentCharacter((char*)&this->currentCharacterID);
        if (saveList) {
            BSFixedString_Release((clib::BSFixedString*)saveList);
            operator_delete_sized(saveList, 8);
        }
    }
    unsigned short code = 0x101;
    BSTEventSource_BGSSaveLoadManagerEvent_Notify((char*)&this->sinks, &code);
    return BSEventNotifyControl::kContinue;
}

// sub_1406297f0  name: BGSSaveLoadManager::RefreshSaveFileStates  // src: GUESS (confidence: medium) (walks loadedEntries and reverse-iterates save file list, calls FindOrAllocateEntry and PopulateFileE)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406297f0: updates quest/entry state array from reverse-iterated entry list
void BGSSaveLoadManager::RefreshSaveFileStates(Opaque_140623590_context* a2__p /* src: GUESS (medium) list */, int32_t* characterKey /* src: GUESS (medium) wantId */) {
    clib::BSTArray<void>* contextArray = (clib::BSTArray<void>*)a2__p;
    SKD_FN(1406297f0);
    uint32_t entryCount = this->loadedEntries.size;  // src: GUESS (medium)
    if (entryCount) {
        Struct_1406297f0_cur* cur = (Struct_1406297f0_cur*)this->loadedEntries.data;  // src: GUESS (medium)
        char* end = (char*)&((Struct_1406297f0_cur_el*)cur)[entryCount];  // src: GUESS (medium)
        if ((char*)cur != end) {
            char* slot = (char*)&cur->autoSaveIndex;  // src: GUESS (medium) per-entry field
            do {
                if (SaveCharacterID_Equal(slot - 0xC, (char*)characterKey) || *characterKey == -1) {
                    *(uint64_t*)&((Struct_1406297f0_slot*)slot)[-1].unk04 = 1;
                    FixedStr empty;
                    BSFixedString_MoveAssign(slot + 0x34, (char*)&empty);
                }
                slot += 0x48;
            } while (slot - 0xC != end);
        }
    }

    uint32_t listCount = contextArray->size;  // src: GUESS (medium)
    char*** it = listCount ? (char***)(&((unsigned long long*)contextArray->data)[listCount - 1]) : nullptr;  // src: GUESS (medium) reverse iterator

    while (true) {
        char*** rend = contextArray->size ? (char***)((char*)contextArray->data - 8) : nullptr;
        if (it == rend)
            break;

        BGSSaveLoadFileEntry* item = (BGSSaveLoadFileEntry*)*it;  // src: GUESS (medium) save file entry
        const char* str = item->fileName.data;  // src: GUESS (medium) file name
        EntryKey key;  // src: GUESS (medium)
        key.id = sub_1406149b0((char*)item);
        key.flag = (unsigned char)item->modded != 0;

        if (SaveCharacterID_Equal((char*)&key, (char*)characterKey) || *characterKey == -1) {
            BGSSaveLoadManagerEntry* rec = this->FindOrAllocateEntry((char*)&key);  // src: GUESS (medium) state record
            bool isCustomSave = sub_1406148c0(item);  // src: GUESS (low)
            bool hasLocationName = sub_140614880((char*)item);  // src: GUESS (low)
            uint32_t val = item->saveNumber;  // src: GUESS (medium)
            if (val == 0xFFFFFFFF) {
                item->PopulateFileEntryData();
                val = item->saveNumber;
            }
            uint32_t valCopy = val;  // src: GUESS (low)
            if (isCustomSave) {
                if (rec->flags == 0)
                    rec->flags = val;
                if (rec->fileSize - rec->saveTime != iAutoSaveCount_SaveGame) {
                    FixedStr tmp(str);
                    char dummy;
                    BSScatterTable_Insert_2b060(((Struct_1406297f0_rec*)rec)->saveFileMap, &valCopy, &tmp, &dummy);
                }
            } else if (hasLocationName && !(uint32_t)BSFixedString_length((char* const*)((Struct_1406297f0_rec*)rec)->quickSaveName)) {
                FixedStr tmp(str);
                BSFixedString_MoveAssign((char*)((Struct_1406297f0_rec*)rec)->quickSaveName, (char*)&tmp);
            }

            if ((uint32_t)rec->saveIndex <= 1u && !hasLocationName && !isCustomSave)
                rec->saveIndex = val + 1;

            if (this->lastFileNameLength == 0) {
                unsigned* tagSlot = &core1_tlsAllocTag;  // src: GUESS (medium) thread tag save/restore
                unsigned oldTag = *tagSlot;  // src: GUESS (medium)
                *tagSlot = 0x5B;
                BSString_Assign_9ebc0(this->lastFileFullName, str, 0);
                this->mostRecentSaveGameDeviceID = 0xFFFFFFFF;
                *tagSlot = oldTag;
            }
        }
        --it;
    }

    uint32_t count2 = this->loadedEntries.size;  // src: GUESS (medium)
    if (count2) {
        Struct_1406297f0_cur* cur = (Struct_1406297f0_cur*)this->loadedEntries.data;  // src: GUESS (medium)
        for (char* end = (char*)&((Struct_1406297f0_cur_el*)cur)[count2]; (char*)cur != end; ++cur) {
            if (SaveCharacterID_Equal((char*)cur, (char*)characterKey) || *characterKey == -1) {
                cur->autoSaveIndex = (cur->autoSaveIndex % iAutoSaveCount_SaveGame) + 1;
            }
        }
    }
}

// sub_14159abe0  name: BGSSaveLoadManager::IsSaveFileNameQuicksave  // src: FO4_PDB (BGSSaveLoadManager::IsSaveFileNameQuicksave, Diaphora best match (Same KOKA hash and constants, ratio 1.000), agrees with candidate rank 1)
bool BGSSaveLoadManager::IsSaveFileNameQuicksave() {
    SKD_FN(14159abe0);
    const char* apSaveFileName /* name src: FO4_PDB */ = (const char*)this;
    if (!apSaveFileName)
        return false;
    return _strnicmp(apSaveFileName, str_Quicksave, 9) == 0;
}

// sub_140622780  name: BGSSaveLoadManager::ReadSaveFileHeader  // src: GUESS (confidence: low) (takes a path, reads it via SaveDataSystemUtility singleton vtable into a buffer, then parses it thro)
// Slots 0x02 and 0x0F are void* in the header, so the vtable calls stay as raw casts.
// sub_140622780: builds a 32-byte temp via sub_14159b3b0, calls vtbl+0x10 on singleton into a 272-byte buffer, then returns vtbl+0x78 result.
long long BGSSaveLoadManager::ReadSaveFileHeader(char* path /* src: GUESS (low) */) {
    SKD_FN(140622780);
    char temp[32];  // src: GUESS (medium) 32-byte scratch filled by sub_14159b3b0
    char buffer[272];  // src: GUESS (medium) output buffer for slot 0x02
    char flag = 0;  // src: GUESS (low) passed as the last byte argument
    ((char* (*)(void* a, void* b, void* c, void* d))BSSaveDataRequest_Ctor)(temp, (char*)2, 0, 0);
    BSWin32SaveDataSystemUtility* singleton = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (low)
    ((void (*)(void*, char*, char*, void*, char))(*(BSWin32SaveDataSystemUtility_vtbl**)(singleton))->PrepareFileSavePath)(singleton, path, buffer, 0, flag);
    BSWin32SaveDataSystemUtility* singleton2 = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (low)
    return ((long long (*)(void*, char*, char*))(*(BSWin32SaveDataSystemUtility_vtbl**)(singleton2))->Unk_0F)(singleton2, buffer, temp);
}

// sub_140622ff0  name: BGSSaveLoadManager::ResolveAndRelease  // src: GUESS (confidence: low) (resolves name via manager, releases object)
// sub_140622ff0: resolve name via manager into object, forward to sub_140616990, release object (vcall[0](obj,1)), return 1.
char BGSSaveLoadManager::ResolveAndRelease(const char* name /* src: GUESS (medium) */, void* extra__p) {
    SKD_FN(140622ff0);
    Opaque_140622ff0_extra* extra /* src: GUESS (low) */ = (Opaque_140622ff0_extra*)extra__p;
    void (***resolvedObj)(void*, int);  // src: GUESS (medium) resolved object handle
    {
        // Guard releases the resolved object via vtable slot 0 on scope exit.
        ReleaseGuard releaseGuard{nullptr};  // src: GUESS (low) scope-exit release guard
        pSaveLoadManager->SaveGameOnMemory((void**)&resolvedObj, name, (unsigned char)nullptr, 1);
        sub_140616990(pSaveLoadGame, resolvedObj, extra);
        releaseGuard.p = resolvedObj;
    }
    return 1;
}

// sub_1406232f0  name: BGSSaveLoadManager::IsWin32SaveDataSystemReady  // src: GUESS (confidence: low) (fetches the BSWin32SaveDataSystemUtility singleton and returns a bool from a tail-called check on it)
// sub_1406232f0: calls sub_14159a8d0() and tail-jumps to sub_14159ab20 with its result (a1 unused).
bool BGSSaveLoadManager::IsWin32SaveDataSystemReady() {
    SKD_FN(1406232f0);
    Opaque_1406232f0_unusedArg* unusedArg /* src: GUESS (high) */ = (Opaque_1406232f0_unusedArg*)this;
    (void)unusedArg;
    return BSSaveDataSystemUtility_GetCanSave((void***)BSWin32SaveDataSystemUtility::GetSingleton());
}

// sub_140624650  name: BGSSaveLoadManager::RemoveEntry  // src: GUESS (confidence: medium) (CRC32 hashes a 64-bit key into bucket chains, unlinks the match, recycles the node, bumps the counte)
// Hash-bucket chain lookup; unlink matching node, recycle it, bump counter at +0x80.
void BGSSaveLoadManager::RemoveEntry(u64* key /* src: GUESS (medium) */) {
    SKD_FN(140624650);
    Struct_140624650_self* self /* src: GUESS (medium) */ = (Struct_140624650_self*)this;
    unsigned hash;  // src: GUESS (medium) CRC32 of the key, via sub_140ce25f0
    BSCRC32_CRC_8Bytes(&hash, *key);
    char* buckets = (char*)self->buckets;  // src: GUESS (low) bucket array
    if (!buckets)
        return;
    Struct_140624650_bucket* bucket = (Struct_140624650_bucket*)(buckets + 0x18ULL * (hash & (unsigned)(self->capacity - 1)));  // src: GUESS (medium) head bucket
    if (!bucket->next)
        return;
    Struct_140624650_bucket* prev = 0;  // src: GUESS (medium) node preceding the match
    while (!((unsigned char (*)(void* a, void* b))SaveCharacterID_Equal)(bucket, key)) {
        prev = bucket;
        bucket = (Struct_140624650_bucket*)bucket->next;
        if ((char*)bucket == (char*)self->sentinel)
            return;
    }
    Struct_140624650_bucket* sentinel = (Struct_140624650_bucket*)self->sentinel;  // src: GUESS (medium) end-of-chain marker
    Struct_140624650_bucket* next = (Struct_140624650_bucket*)bucket->next;  // src: GUESS (medium) node after the match
    if (next == sentinel) {
        if (prev)
            prev->next = sentinel;
        bucket->next = 0;
        ((void (*)(void* str))BSFixedString_Release)(&bucket->name);
    } else {
        bucket->next = 0;
        ((void (*)(void* str))BSFixedString_Release)(&bucket->name);
        if (next) {
            _mm_storeu_si128((__m128i*)bucket, _mm_loadu_si128((__m128i*)next));
            bucket->next = next->next;
        } else {
            bucket->key = 0;
            bucket->name = 0;
            bucket->next = 0;
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        next->next = 0;
    }
    ++self->freeCount;
}

// sub_140624780  name: BGSSaveLoadManager::TestSize  // src: GUESS (confidence: medium) (reads the field at that offset; nothing else happens)
bool BGSSaveLoadManager::TestSize() {
    SKD_FN(140624780);
    return this->loadedEntries.size == 0;
}

// sub_140624ec0  name: BGSSaveLoadManager::FinalizePendingSave  // src: GUESS (confidence: medium) (gated on flag 0x261, flushes sinks, builds a save path via the Win32 save-data utility, then release)
// sub_140624ec0: if a1->[0x261]==1, clear it, build a name/config string via vtable calls, invoke vtable+0xB8 on the service, release a1->[0x258] (vtbl[0](obj,1)) and reset it; returns 1 (else 0).
char BGSSaveLoadManager::FinalizePendingSave() {
    SKD_FN(140624ec0);
    BGSSaveLoadManager* mgr /* src: GUESS (medium) */ = this;
    if (mgr->sysUtilLoadDataComplete != 1)
        return 0;
    Struct_140624ec0_pendingObj* pendingObj = (Struct_140624ec0_pendingObj*)mgr->saveLoadFile;  // src: GUESS (low) object released below
    mgr->sysUtilLoadDataComplete = 0;
    char* nameStr = str_Empty_19;  // src: GUESS (low) default name string
    unsigned short prio = 2;  // src: GUESS (low) priority passed to sub_14062f290
    char* nameOverride = pendingObj->nameOverride;  // src: GUESS (low)
    if (nameOverride)
        nameStr = nameOverride;
    ((int (*)(BGSSaveLoadManager* self, void* p))BSTEventSource_BGSSaveLoadManagerEvent_Notify)((BGSSaveLoadManager*)&mgr->sinks, &prio);
    BSWin32SaveDataSystemUtility* sys = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium) singleton returned by sub_14159a8d0
    char pathBuf[280];  // src: GUESS (medium) output buffer filled by vtbl+0x10
    char nameBuilder[32];  // src: GUESS (medium) builder object
    ((void (*)(void*, char*, char*, unsigned long long, unsigned char))(*(BSWin32SaveDataSystemUtility_vtbl**)(sys))->PrepareFileSavePath)(sys, nameStr, pathBuf, 0, 0);
    ((char* (*)(void* a, void* b, void* c, void* d))BSSaveDataRequest_Ctor)(nameBuilder, nullptr, nullptr, nullptr);
    BSSaveDataRequest_SetIgnoreMissingContent(nameBuilder, 1);
    BSSaveDataRequest_SetField8(nameBuilder, 0);
    BSWin32SaveDataSystemUtility* sysUtil = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium) same singleton, second use
    ((void (*)(void*, char*, char*))(*(BSWin32SaveDataSystemUtility_vtbl**)(sysUtil))->vf17)(sysUtil, pathBuf, nameBuilder);
    char* releasing = (char*)mgr->saveLoadFile;  // src: GUESS (low) same object as pendingObj
    if (releasing)
        ((PolymorphicObject*)releasing)->DeletingDtor(1);
    mgr->saveLoadFile = 0;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_CleanCompactingStore(&MemoryManager_Instance_cbuffer, 0);
    return 1;
}

// sub_1406259e0  name: BGSSaveLoadManager::QueueRequest  // src: GUESS (confidence: medium) (puts a save/load request into the main thread queue or the save thread, by requestFlags sign)
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatches an item to sub-object at +0x3B8 (via vfunc +8) if (*dispatchItem)->field_C < 0, else to sub_14062a160 on +0x2F8.
void BGSSaveLoadManager::QueueRequest(void* a2__p) {
    SKD_FN(1406259e0);
    Struct_1406259e0_a2* dispatchItem = (Struct_1406259e0_a2*)a2__p;
    if (dispatchItem->request->unk0C < 0) {
        void* sub = &this->mainThreadRequestQueue;
        (*(void (**)(void*, void**))(*(char**)sub + 0x8))(sub, (void**)dispatchItem);
    } else {
        BGSSaveLoadManager_Thread_RequestTask(&this->saveLoadThread, dispatchItem);
    }
}

// sub_140626e00  name: BGSSaveLoadManager::ProcessPendingStateTransition  // src: GUESS (confidence: low) (dirty flag at +0x2F0 gates a switch over state 0-4 that rebuilds string arrays, then a deferred-flag)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140626e00: processes pending state transitions and string array updates
void BGSSaveLoadManager::ProcessPendingStateTransition() {
    SKD_FN(140626e00);
    EHGuard eh;
    IAllocatorFunctor func;
    BSTArr arr;

    if (this->mustResetBeforeContentChange != 0) {
        this->mustResetBeforeContentChange = 0;
        unsigned int state = g_LoadGameDifferentLoadOrderCallBack_Run_int;
        if (state == 0) {
            BSTArrayHeapAllocator_ctor((char*)&arr.data);
            BSTArrayBase_ctor((char*)&arr.size);
            unsigned int i = 0;
            if (g_ProcessPendingStateTransition_BSTArrayBase_2 > 0) {
                void* vtAlloc = vtbl_1417e16e8;
                void* vtBase = vtbl_1417e1408;
                do {
                    char* srcBase = g_ProcessPendingStateTransition_BSTArrayHeapAllocator_2;
                    func.vtbl = vtAlloc;
                    func.alloc = &arr.data;
                    unsigned int idx = BSTArrayBase_AddUninitialized(&arr.size, &func, arr.cap, 8);
                    func.vtbl = vtBase;
                    if (idx != 0xFFFFFFFF) {
                        BSFixedString_ctor_b1040(&arr.data[idx], (void* const*)(srcBase + 8 + ((size_t)i << 4)));
                    }
                    ++i;
                } while (i < g_ProcessPendingStateTransition_BSTArrayBase_2);
            }
            if (sub_140a69280(g_Main_Init_ptr, (char*)&arr, 1)) {
                ((Struct_140626e00_DAT_143223e60*)pSaveLoadManager)->hasPendingLoad = 1;
                *(unsigned short*)((Struct_140626e00_DAT_143230530*)appMain)->unk11 = 0x101;
            }
            char* p = g_ProcessPendingStateTransition_BSTArrayHeapAllocator_2;
            if (p) {
                unsigned int cnt = g_ProcessPendingStateTransition_BSTArrayBase_2;
                if (cnt) {
                    size_t rem = cnt;
                    do {
                        ((void (*)(char** str))BSFixedString_Release)((char**)(p + 8));
                        ((void (*)(char** str))BSFixedString_Release)((char**)p);
                        p += 0x10;
                        --rem;
                    } while (rem);
                }
                BSTArrayHeapAllocator_Deallocate((void**)&g_ProcessPendingStateTransition_BSTArrayHeapAllocator_2);
                g_ProcessPendingStateTransition_BSTArrayBase_2 = 0;
            }
            char** remainingNames = (char**)arr.data;
            if (remainingNames) {
                unsigned int cnt = arr.size;
                if (cnt) {
                    size_t rem = cnt;
                    do {
                        ((void (*)(char** str))BSFixedString_Release)(remainingNames);
                        ++remainingNames;
                        --rem;
                    } while (rem);
                }
                BSTArrayHeapAllocator_Deallocate((void**)&arr.data);
                arr.size = 0;
            }
            BSTArrayBase_dtor_e0ca0();
            BSTArrayHeapAllocator_dtor();
        } else if (state == 1) {
            ((Struct_140626e00_DAT_143223e60*)pSaveLoadManager)->hasPendingLoad = 1;
            BSTArrayHeapAllocator_ctor((char*)&arr.data);
            BSTArrayBase_ctor((char*)&arr.size);
            unsigned int j = 0;
            if (g_ProcessPendingStateTransition_BSTArrayBase > 0) {
                void* vtAlloc = vtbl_1417e16e8;
                void* vtBase = vtbl_1417e1408;
                do {
                    char* srcBase = g_ProcessPendingStateTransition_BSTArrayHeapAllocator;
                    func.vtbl = vtAlloc;
                    func.alloc = &arr.data;
                    unsigned int idx = BSTArrayBase_AddUninitialized(&arr.size, &func, arr.cap, 8);
                    func.vtbl = vtBase;
                    if (idx != 0xFFFFFFFF) {
                        BSFixedString_ctor_b1040(&arr.data[idx], (void* const*)(srcBase + 8 + ((size_t)j << 4)));
                    }
                    ++j;
                } while (j < g_ProcessPendingStateTransition_BSTArrayBase);
            }
            BGSSaveLoadManager* g = pSaveLoadManager;
            char** oldData = (char**)g->pendingPluginNames.data;
            if (oldData) {
                unsigned int oldCnt = g->pendingPluginNames.size;
                if (oldCnt) {
                    size_t rem = oldCnt;
                    do {
                        ((void (*)(char** str))BSFixedString_Release)(oldData);
                        ++oldData;
                        --rem;
                    } while (rem);
                }
                BSTArrayHeapAllocator_Deallocate((void**)&g->pendingPluginNames);
                g->pendingPluginNames.size = 0;
            }
            BSTArray_BSFixedString_assign(&arr, (BSTArr*)&g->pendingPluginNames.data);
            sub_140608820(g_pInstalledContent, (char*)&arr);
            char* p = g_ProcessPendingStateTransition_BSTArrayHeapAllocator;
            if (p) {
                unsigned int cnt = g_ProcessPendingStateTransition_BSTArrayBase;
                if (cnt) {
                    size_t rem = cnt;
                    do {
                        ((void (*)(char** str))BSFixedString_Release)((char**)(p + 8));
                        ((void (*)(char** str))BSFixedString_Release)((char**)p);
                        p += 0x10;
                        --rem;
                    } while (rem);
                }
                BSTArrayHeapAllocator_Deallocate((void**)&g_ProcessPendingStateTransition_BSTArrayHeapAllocator);
                g_ProcessPendingStateTransition_BSTArrayBase = 0;
            }
            char** remainingNames = (char**)arr.data;
            if (remainingNames) {
                unsigned int cnt = arr.size;
                if (cnt) {
                    size_t rem = cnt;
                    do {
                        ((void (*)(char** str))BSFixedString_Release)(remainingNames);
                        ++remainingNames;
                        --rem;
                    } while (rem);
                }
                BSTArrayHeapAllocator_Deallocate((void**)&arr.data);
                arr.size = 0;
            }
            BSTArrayBase_dtor_e0ca0();
            BSTArrayHeapAllocator_dtor();
        } else if (state == 2) {
            ((Struct_140626e00_DAT_143223e60*)pSaveLoadManager)->hasPendingLoad = 1;
            MarketplaceMenu_StartForMissingContent(&g_ProcessPendingStateTransition_BSTArrayHeapAllocator_3);
            char** p = (char**)g_ProcessPendingStateTransition_BSTArrayHeapAllocator_3;
            if (p) {
                unsigned int cnt = g_ProcessPendingStateTransition_BSTArrayBase_3;
                if (cnt) {
                    size_t rem = cnt;
                    do {
                        ((void (*)(char** str))BSFixedString_Release)(p);
                        ++p;
                        --rem;
                    } while (rem);
                }
                BSTArrayHeapAllocator_Deallocate((void**)&g_ProcessPendingStateTransition_BSTArrayHeapAllocator_3);
                g_ProcessPendingStateTransition_BSTArrayBase_3 = 0;
            }
        } else if (state == 3) {
            BSTArrayHeapAllocator_ctor((char*)&arr.data);
            BSTArrayBase_ctor((char*)&arr.size);
            unsigned int k = 0;
            if (g_ProcessPendingStateTransition_BSTArrayBase > 0) {
                void* vtAlloc = vtbl_1417e16e8;
                void* vtBase = vtbl_1417e1408;
                do {
                    char* srcBase = g_ProcessPendingStateTransition_BSTArrayHeapAllocator;
                    func.vtbl = vtAlloc;
                    func.alloc = &arr.data;
                    unsigned int idx = BSTArrayBase_AddUninitialized(&arr.size, &func, arr.cap, 8);
                    func.vtbl = vtBase;
                    if (idx != 0xFFFFFFFF) {
                        BSFixedString_ctor_b1040(&arr.data[idx], (void* const*)(srcBase + ((size_t)k << 4)));
                    }
                    ++k;
                } while (k < g_ProcessPendingStateTransition_BSTArrayBase);
            }
            MarketplaceMenu_StartForMissingContent(&arr);
            char* p = g_ProcessPendingStateTransition_BSTArrayHeapAllocator;
            if (p) {
                unsigned int cnt = g_ProcessPendingStateTransition_BSTArrayBase;
                if (cnt) {
                    size_t rem = cnt;
                    do {
                        ((void (*)(char** str))BSFixedString_Release)((char**)(p + 8));
                        ((void (*)(char** str))BSFixedString_Release)((char**)p);
                        p += 0x10;
                        --rem;
                    } while (rem);
                }
                BSTArrayHeapAllocator_Deallocate((void**)&g_ProcessPendingStateTransition_BSTArrayHeapAllocator);
                g_ProcessPendingStateTransition_BSTArrayBase = 0;
            }
            BSTArray_BSFixedString_dtor((char**)&arr);
        } else if (state == 4) {
            sub_140a69f30(g_Main_Init_ptr, (char*)&pSaveLoadManager->contentNamesToApply);
            *(unsigned short*)((Struct_140626e00_DAT_143230530*)appMain)->unk11 = 0x101;
            ((Struct_140626e00_DAT_143223e60*)pSaveLoadManager)->thread = 1;
            ((Struct_140626e00_a1*)this)->hasPendingLoad = 1;
        }
    } else if (((Struct_140626e00_a1*)this)->hasPendingLoad != 0) {
        this->isReplayingPendingLoad = 1;
        BGSSaveLoadFileEntry* pendingEntry = (BGSSaveLoadFileEntry*)this->pendingLoadEntry;
        if (pendingEntry) {
            if (!BGSSaveLoadFileEntry_IsCorrupt(pendingEntry)) {
                UISaveLoadManager_LoadEntry_Thunk(UISaveLoadManager_pInstance, (long long)this->pendingLoadEntry);
            }
        } else {
            (reinterpret_cast<void (*)(__int64)>(BGSSaveLoadManager_LoadMostRecentSaveGame_On_PSaveLoadManager))(UISaveLoadManager_pInstance);
        }
        *(unsigned short*)&((Struct_140626e00_a1*)this)->hasPendingLoad = 0;
    }
}
