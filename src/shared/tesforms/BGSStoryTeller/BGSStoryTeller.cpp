// BGSStoryTeller: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSStoryTeller.h
#include "array_functor.h"
#include "scatter_table_erase.h"
#include "types/_nested.h"
#include "types/BGSStoryEventManager.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/BGSStoryTeller.h"
#include "types/TESQuest.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/MemoryManager.h"
#include "types/BGSLoadGameBuffer.h"
#include <new>
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/TESDataHandler.h"
#include "global_names.h"  // global names
#include "polymorphic_object.h"
#include "types/BSTEventSink.h"
#include "types/BGSSaveGameBuffer.h"
#include <string.h>

namespace {
// Struct_14053c0c0_ret_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14053c0c0_ret_el {
    unsigned int waitFirst;                 // 00  src: GUESS (medium)
    unsigned int waitSecond;                 // 04  src: GUESS (medium)
};
}

namespace {
// Struct_14053a270_packed: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14053a270_packed {
    unsigned char _pad_0[0x4];
    unsigned short stageID;             // 04  // src: FO4_PDB (confidence: medium) (TESQuestStageItemDoneEvent::usStageID)
    unsigned char itemID;               // 06  // src: FO4_PDB (confidence: medium) (TESQuestStageItemDoneEvent::ucItemID)
    unsigned char _pad_7[0x1];
};
static_assert(sizeof(Struct_14053a270_packed) == 0x8, "Struct_14053a270_packed layout");
}

namespace {
// Struct_14053c260_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14053c260_obj {
    unsigned char _pad_0[0xDC];
    unsigned short questFlags;  // DC  src: GUESS (medium)
};
static_assert(sizeof(Struct_14053c260_obj) == 0xDE, "Struct_14053c260_obj layout");
}

namespace {
// Struct_14053c260_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14053c260_array {
    void* items;                        // 00  src: GUESS (low)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14053c260_array) == 0x18, "Struct_14053c260_array layout");
}
extern "C" void BGSStoryTeller_RemoveWaitingStageForQuest(BGSStoryTeller*, unsigned int, unsigned int, unsigned int);  // 14053c370
namespace {
struct Table;
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
struct ScrapArray {
    void* unk0;
    void** data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
};
}
extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" void* vtbl_1417efb40[];
extern "C" unsigned int DAT_1420b3ad8;
extern "C" unsigned char DAT_1420b3b80;
extern "C" float DAT_1420b3b90;
extern "C" float DAT_1420ccad4;
extern "C" char DAT_14219f250[];
extern "C" int DAT_1421a0590;
extern "C" char* DAT_1421a3700;
extern "C" unsigned int DAT_143204588;
extern "C" volatile long DAT_14320458c;
extern "C" void* ScriptEventSourceHolder_ctor(void* self);  // 1401acfc0
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" void TESQuest_ClearPartialQuestData();  // 1403d2ec0
extern "C" unsigned char TESQuest_FillAliases(char* self, int a2, long long* a3, bool* a4);  // 1403d3d10
extern "C" int BSTEventSource_TESQuestStartStopEvent_Notify(char* self, void* a2);  // 1403dfc60
extern "C" long long BGSStoryEvent_ctor_32790(long long self, int* src);  // 140532790
extern "C" char* BGSStoryEvent_QForm(char* a, char* b);  // 140532a10
extern "C" char* BGSStoryEventManager_GetEventData(char* a, char* b);  // 1405331e0
extern "C" void BGSStoryManager_GetQuestsForEvent(char* self, void* event, long long* eventTimer, bool* a4, char* a5, char* a6, void* foundQuestList);  // 140534150
extern "C" long long BGSStoryManager_Revert(char* self);  // 140534690
extern "C" unsigned int BSTArray_BGSStoryEvent_BSTArrayHeapAllocator_Add(char* array, void* a2);  // 14053d230
extern "C" void sub_14053d510(void* self, void* a2);
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_14173f650();
namespace {

struct TagScope {
    unsigned int old;
    __forceinline TagScope(unsigned int tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct HeapFunctor : IAllocatorFunctor {
    __forceinline HeapFunctor(void* a) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~HeapFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct ScrapFunctor : IAllocatorFunctor {
    __forceinline ScrapFunctor(void* a) {
        vtbl = vtbl_1417efb40;
        alloc = a;
    }
    __forceinline ~ScrapFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct GuardScrap : ScrapArray {
    __forceinline GuardScrap(unsigned int reserveCount) {
        unk0 = nullptr;
        data = nullptr;
        cap = 0;
        BSTArrayBase_ctor((char*)&size);
        {
            ScrapFunctor func(this);
            BSTArrayBase_InitialReserve(&size, (void***)&func, reserveCount, 8);
        }
    }
    __forceinline ~GuardScrap() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct PtrArray {
    void** data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
};

__forceinline unsigned int FindInArray(PtrArray* arr, void* val) {
    unsigned int idx = 0xFFFFFFFF;
    unsigned int n = arr->size;
    unsigned int i = 0;
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            idx = i;
            if (arr->data[i] != val)
                idx = 0xFFFFFFFF;
            ++i;
        } while (i < n);
    }
    return idx;
}

struct Msg60 {
    int a;
    short b;
};

struct Msg68 {
    int a;
    char b;
};

}
struct IAllocatorFunctor_14053aa50;
struct TESQuest;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned DAT_14369a278;
extern "C" long DAT_143204580;
extern "C" long DAT_143204584;
namespace {
struct TagScope_14053aa50 {
    unsigned* slot;
    unsigned old;
    TagScope_14053aa50(unsigned* s) : slot(s), old(*s) { *s = 0x6F; }
    ~TagScope_14053aa50() { *slot = old; }
};
}
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);
extern "C" char DAT_14219fc48[];
extern "C" char DAT_14219fd50[];
extern "C" char* DAT_1431df408;
extern "C" void TESQuest_RunShutDownStage(TESForm* self);  // 1403d0bb0
extern "C" void TESQuest_ProcessPendingStages(void* p);  // 1403d0b20
extern "C" void TESQuest_StartEnabledScenes(char* self);  // 1403d1480
extern "C" void sub_1403d1540(char* self);
extern "C" void sub_1403d1610(char* a, char* b);
extern "C" bool sub_1403da770(char* self);
extern "C" char TESQuest_IsSafeToFreeInfos(char* self, unsigned long long a2);  // 1403da5f0
extern "C" short TESQuest_Disable(char* self);  // 1403d3b20
extern "C" unsigned BSTEventSource_SendEvent_3d760(char* self, void* a2);  // 14053d760
extern "C" void SiftDownHeap(char* arr, unsigned idx, unsigned count, void* cmp);  // 14053c7c0
extern "C" void sub_14053c730();
extern "C" unsigned long MenuTopicManager_Shutdown(char* self);  // 1405f0fa0
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void AtExit_EventSourceHolder(void);  // 14173f650
namespace {
struct AllocFunctor {
    void* vt;
    void* arr;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BGSStoryTeller_dtor(void* p);  // 14053a0c0
namespace {
// Struct_14053b7b0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053b7b0_elem {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14053b7b0_elem) == 0x8, "Struct_14053b7b0_elem layout");
}
namespace {
// Struct_14053b7b0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14053b7b0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_14053b7b0_data_el) == 0x38, "Struct_14053b7b0_data_el layout");
}
namespace {
struct Arr;
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void TESQuest_LoadAllChildDataForAllQuests();  // 1403d9f50
extern "C" void BGSStoryEvent_LoadGame(char* self, BGSLoadGameBuffer* loadBuf);  // 140532c50
extern "C" bool BSTArray_BGSStoryEvent_BSTArrayHeapAllocator_SetSize(Arr* a, unsigned n);  // 140533c30
extern "C" int BSScatterTable_Insert_3cbd0(char* self, unsigned* keyPtr, unsigned long long* valPtr);  // 14053cbd0
extern "C" void LoadQuestArrayHelper_3d3b0(BGSLoadGameBuffer* self, char* formArray);  // 14053d3b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
namespace {

struct TagScope_14053b7b0 {
    unsigned* slot;
    unsigned old1;
    unsigned old2;
    __forceinline TagScope_14053b7b0(unsigned tag) {
        unsigned* p = &core1_tlsAllocTag;
        slot = p;
        unsigned v = *p;
        old1 = v;
        old2 = v;
        *p = tag;
    }
    __forceinline ~TagScope_14053b7b0() {
        *slot = old1;
    }
};

struct ArrBase {
    void* data;
    unsigned cap;
    unsigned pad;
    __forceinline ArrBase() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrBase() {}
};

struct ArrTail {
    unsigned size;
    unsigned pad;
    __forceinline ArrTail() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrTail() {}
};

struct HeapArr : ArrBase {
    ArrTail tail;
    __forceinline HeapArr() : ArrBase(), tail() {}
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

struct Bucket {
    unsigned key;
    unsigned pad;
    HeapArr* val;
    Bucket* next;
};

}
extern "C" void BGSSaveLoadGame_GetChange(char* a, char* b);  // 140616dc0
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" char* DAT_143223e18;
extern "C" BGSStoryTeller* DAT_1421a36e8;
struct BGSStoryTeller;
extern "C" void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void ClearSlotArray(char* self, bool resetSlots);  // 14053c880
extern "C" void sub_14053cea0(char* self) noexcept;
extern "C" void BSTEventSource_TESQuestStageItemDoneEvent_RemoveEventSink(char* self, __int64 key);  // 14053dfa0
extern "C" char vtbl_1418e8928[];
extern "C" char vtbl_1418e8940[];
namespace {
struct BaseSink {
    void* vftable;
    char pad8[8];
    __forceinline ~BaseSink() noexcept {
        vftable = vtbl_1418e8928;
        BGSStoryTeller_pInstance = nullptr;
    }
};
}
namespace {
struct ArrayAlloc {
    void* data;
    uint32_t cap;
    uint32_t padC;
    __forceinline ~ArrayAlloc() noexcept {
        BSTArrayHeapAllocator_dtor(this);
    }
};
}
namespace {
struct ArraySize {
    uint32_t size;
    uint32_t pad4;
    __forceinline ~ArraySize() noexcept {
        BSTArrayBase_dtor_e0ca0(this);
    }
};
}
namespace {
struct BSTArrayMember : ArrayAlloc, ArraySize {
    __forceinline ~BSTArrayMember() noexcept {
        if (this->data) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&this->data);
            this->size = 0;
        }
    }
};
}
namespace {
struct MemberB0 {
    uint64_t val;
    __forceinline ~MemberB0() noexcept {
        sub_14053cea0((char*)this);
    }
};
}
namespace {
struct QuestStageSink : BaseSink {
    BSTArrayMember arr10;
    BSTArrayMember arr28;
    BSTArrayMember arr40;
    BSTArrayMember arr58;
    BSTArrayMember arr70;
    BSTArrayMember arr88;
    uint64_t unkA0;
    uint64_t unkA8;
    MemberB0 mB0;

    __forceinline ~QuestStageSink() noexcept {
        this->vftable = vtbl_1418e8940;
        ClearSlotArray((char*)&this->unkA8, false);
        char* mgr = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) script event source holder manager
        BSTEventSource_TESQuestStageItemDoneEvent_RemoveEventSink(mgr + 0xAA8, (__int64)this);
    }
};
}
struct BSTEventSource;
struct SkyrimScript__QuestCallbackMgr;
namespace {
// Struct_140539f70_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140539f70_arr {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140539f70_arr) == 0x18, "Struct_140539f70_arr layout");
}
extern "C" void sub_14053d9b0(BSTEventSource* a, SkyrimScript__QuestCallbackMgr* b);
extern "C" char DAT_1420b3ba0[];
struct MenuTopicManager;
extern "C" void BSTArrayBase_RemoveRange_3dec0(void* self, int a2, unsigned int a3);  // 14053dec0
// 140ce0980
namespace {

struct TagScope_14053ab80 {
    unsigned old;
    __forceinline TagScope_14053ab80(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14053ab80() {
        core1_tlsAllocTag = old;
    }
};

struct SpinLockGuard {
    unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        _mm_lfence();
        if ((*(unsigned*)&QuestArrayLock) == GetCurrentThreadId()) {
            if ((*(volatile long*)&g_BGSStoryTeller_int) == 1) {
                (*(unsigned*)&QuestArrayLock) = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&(*(volatile long*)&g_BGSStoryTeller_int), 0, 1);
            } else {
                _InterlockedDecrement(&(*(volatile long*)&g_BGSStoryTeller_int));
            }
        }
    }
};

struct Array {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};

__forceinline unsigned FindIndex(Array* arr, void* const* val) {
    unsigned idx = 0xFFFFFFFF;
    unsigned n = arr->size;
    unsigned i = 0;
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            idx = i;
            if (arr->data[i] != *val)
                idx = 0xFFFFFFFF;
            ++i;
        } while (i < n);
    }
    return idx;
}

}
namespace {
// Struct_14053b480_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053b480_elem {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14053b480_elem) == 0x8, "Struct_14053b480_elem layout");
}
namespace {
// Struct_14053b480_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14053b480_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_14053b480_data_el) == 0x38, "Struct_14053b480_data_el layout");
}
struct BGSSaveGameBuffer;
extern "C" void BGSStoryEvent_SaveGame(void* self, BGSSaveGameBuffer* buf);  // 140532a80
// 140532a80
namespace {
struct SubArray {
    char* data;
    uint64_t unk08;
    uint32_t size;
    uint32_t pad14;
};

struct ScatterEntry {
    uint32_t key;
    uint32_t pad04;
    SubArray* val;
    void* next;
};
}
// 140ce0ed0
namespace {
struct TagScope_14053baf0 {
    unsigned old;
    __forceinline TagScope_14053baf0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14053baf0() {
        core1_tlsAllocTag = old;
    }
};

__forceinline void ClearArray(char* base) {
    if (*(void**)base) {
        ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(base);
        *(unsigned*)(base + 0x10) = 0;
    }
}
}
namespace {
// Struct_14053c0c0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053c0c0_bucket {
    long long entries;                    // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char entryCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14053c0c0_bucket) == 0x18, "Struct_14053c0c0_bucket layout");
}
// Opaque_14053c0c0_newBucket: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14053c0c0_newBucket;
namespace {
// Struct_14053c0c0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14053c0c0_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* bucket;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14053c0c0_node) == 0x18, "Struct_14053c0c0_node layout");
}
struct IAllocatorFunctor_14053c0c0;
struct MemoryManager;
// Opaque_14053c370_dataBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14053c370_dataBase;
extern "C" void* sub_14053d070(void* self, char freeFlag);
extern "C" __declspec(dllimport) int* _errno();
namespace {
struct Pair {
    int a;
    int b;
};

struct Arr_14053c370 {
    Pair* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};

struct Entry_14053c370 {
    unsigned key;
    unsigned pad;
    Arr_14053c370* val;
    Entry_14053c370* next;
};
}
// Opaque_14053bfc0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14053bfc0_context;
extern "C" long long MenuTopicManager_AddDialogueBranchesOfQuest(void* container, void* key);  // 14053c990
namespace {
struct TagScope_14053bfc0 {
    unsigned old;
    __forceinline TagScope_14053bfc0(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_14053bfc0() { core1_tlsAllocTag = old; }
};

struct ParamPair {
    int flags;  // src: GUESS (low)
    void* context;  // src: GUESS (low)
};
}

// sub_14053a270  name: BGSStoryTeller::ProcessEvent  // src: LE_MAP (?ProcessEvent@BGSStoryTeller@@UAE?AW4NotifyControl@BSEvent@@ABUTESQuestStageItemDoneEvent@@PAV?$BSTEventSource@UTESQuestStageItemDoneEvent@@@@@Z, matched by vtable slot 0x1 of BGSStoryTeller)
// sub_14053a270: unpack {u32 @0, u16 @4, u8 @6} from a2 and forward to sub_14053c370(a1, ...), return 0
BSEventNotifyControl BGSStoryTeller::ProcessEvent(unsigned int* packed /* src: GUESS (low) */) {
    SKD_FN(14053a270);
    BGSStoryTeller_RemoveWaitingStageForQuest(this, *packed, ((Struct_14053a270_packed*)packed)->stageID, ((Struct_14053a270_packed*)packed)->itemID);
    return BSEventNotifyControl::kContinue;
}

namespace story_events {

// The lock of all story events (BSSpinLock: owner and count)
__forceinline void LockEvents() {
    const DWORD thread = GetCurrentThreadId();
    _mm_lfence();
    if (g_BGSStoryTeller_FindQuestsForEvents_lock == thread) {
        _InterlockedIncrement(&g_BGSStoryTeller_FindQuestsForEvents_int);
    } else if (_InterlockedCompareExchange(&g_BGSStoryTeller_FindQuestsForEvents_int, 1, 0) == 0) {
        g_BGSStoryTeller_FindQuestsForEvents_lock = thread;
        _mm_sfence();
    } else {
        BSRecursiveLock_Lock(&g_BGSStoryTeller_FindQuestsForEvents_lock, 0);
    }
}
__forceinline void UnlockEvents() {
    _mm_lfence();
    if (g_BGSStoryTeller_FindQuestsForEvents_lock != GetCurrentThreadId())
        return;
    if (g_BGSStoryTeller_FindQuestsForEvents_int == 1) {
        g_BGSStoryTeller_FindQuestsForEvents_lock = 0;
        _mm_mfence();
        _InterlockedCompareExchange(&g_BGSStoryTeller_FindQuestsForEvents_int, 0, 1);
    } else {
        _InterlockedDecrement(&g_BGSStoryTeller_FindQuestsForEvents_int);
    }
}

struct Event {  // BGSStoryEvent; src: FO4_PDB (the names)
    int id;
    unsigned int kind;  // its number in the list of kinds
    unsigned long long members[6];
};
static_assert(sizeof(Event) == 0x38, "retail layout");

struct Events {  // BSTArray<BGSStoryEvent>
    Event* data;
    unsigned int capacity;
    unsigned int unk0C;
    unsigned int size;

    __forceinline void RemoveFirst() {
        if (size == 1) {
            if (data)
                size = 0;
            return;
        }
        BSTArrayBase_MoveItems(&size, (char*)data, 0, 1, size - 1, sizeof(Event));
        --size;
    }
};

struct TimeLimit {
    long long start;
    long long length;
    __forceinline TimeLimit() {
        const float limit = fStoryTellerQuestFindTime_General;
        start = BSPrecisionTimer_GetTimer();
        length = (unsigned int)(BSPrecisionTimer_fFrequencyMS * limit);
    }
    __forceinline long long* IfLimited() { return bUseTimedFind ? &start : nullptr; }
    __forceinline bool IsOver() const { return BSPrecisionTimer_GetTimer() - start > length; }
};

__forceinline void MoveFirst(Events& from, Events& to) {
    if (!from.size)
        return;
    BSTArray_BGSStoryEvent_BSTArrayHeapAllocator_Add((char*)&to, from.data);
    from.RemoveFirst();
}

// There are others: the first one had its chance in the last frame. Some kinds of events have to stay first, though.
__forceinline void PutFirstLast(Events& events) {
    void* const manager = BGSStoryEventManager_func();
    const char* const kind = BGSStoryEventManager_GetEventData((char*)manager, (char*)(uintptr_t)events.data[0].kind);
    const int kStaysFirst = 0x20;  // src: GUESS (medium)
    if (kind && kind[kStaysFirst])
        return;
    BGSStoryManager_Revert(BGSStoryEventManager_pInstance);
    TESQuest_ClearPartialQuestData();
    Event first;
    BGSStoryEvent_ctor_32790((long long)&first, (int*)&events.data[0]);
    events.RemoveFirst();
    unsigned int index;
    {
        HeapFunctor adding(&events);
        index = BSTArrayBase_AddUninitialized(&events.size, &adding, events.capacity, sizeof(Event));
    }
    if (index != 0xFFFFFFFF)
        BGSStoryEvent_ctor_32790((long long)&events.data[index], (int*)&first);
}

// A script has asked for a certain quest.
__forceinline void FindQuestOfScript(Event& event, TimeLimit& time, bool& isOutOfTime, GuardScrap& found) {
    TESForm* const quest = (TESForm*)BGSStoryEvent_QForm((char*)&event, nullptr);
    if (!quest)
        return;
    if (TESQuest_FillAliases((char*)quest, 0, time.IfLimited(), &isOutOfTime)) {
        unsigned int index;
        {
            ScrapFunctor adding(&found);
            index = BSTArrayBase_AddUninitialized(&found.size, &adding, found.cap, sizeof(void*));
        }
        if (index != 0xFFFFFFFF)
            found.data[index] = (char*)quest;
    } else if (!isOutOfTime) {
        Msg60 failed;
        failed.a = quest->formID;
        failed.b = 0x101;  // two flags; src: GUESS (low)
        BSTEventSource_TESQuestStartStopEvent_Notify((char*)ScriptEventSourceHolder::GetSingleton() + 0xB00, &failed);
    }
}

__forceinline bool StartAll(BGSStoryTeller* teller, const GuardScrap& found) {
    const unsigned int kNotThere = 0xFFFFFFFF;
    bool isAnyStarted = false;
    for (unsigned int i = 0; i < found.size; ++i) {
        TESQuest* const quest = (TESQuest*)found.data[i];
        if (!quest || FindInArray((PtrArray*)&teller->infoClearQuests, quest) != kNotThere ||
            FindInArray((PtrArray*)&teller->queuedStopQuests, quest) != kNotThere ||
            FindInArray((PtrArray*)&teller->helloTopicQuests, quest) != kNotThere)
            continue;
        teller->BeginStartUpQuest(quest);
        isAnyStarted = true;
    }
    return isAnyStarted;
}

__forceinline void Announce(const Event& event, bool isAnyStarted) {
    Msg68 message;
    message.a = event.id;
    message.b = isAnyStarted;
    if (BookMenu_InitBook_guard > boot_tls2a08) {
        crt_Init_thread_header(&BookMenu_InitBook_guard);
        if (BookMenu_InitBook_guard == -1) {
            ScriptEventSourceHolder_ctor(g_ScriptEventSourceHolder);
            crt_atexit(dtor_14173f650);
            crt_Init_thread_footer(&BookMenu_InitBook_guard);
        }
    }
    sub_14053d510(g_ScriptEventSourceHolder, &message);
}

}  // namespace story_events

// sub_14053a370  name: BGSStoryTeller::FindQuestsForEvents  // src: FO4_PDB (order: between 14053a340 and 14053a9f0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1438, here 1645)
// Goes through what has happened in the world and begins the quests that wait for it. Only for a part of a frame: what is not finished is taken up in the next.
// The two lists are called after quests in the header; they hold events (BGSStoryEvent): the ones to work on now, and those that wait behind them.
// locals: src: GUESS (confidence: high) (named from their use)
void BGSStoryTeller::ProcessStartQuestQueue() {
    SKD_FN(14053a370);
    using namespace story_events;
    const TagScope tag(0x6F);
    LockEvents();
    Events& now = *(Events*)&this->queuedStartQuests;
    Events& waiting = *(Events*)&this->runningQuests;
    TimeLimit time;
    if (now.size == 0)
        MoveFirst(waiting, now);
    else if (now.size > 1)
        PutFirstLast(now);

    bool isOutOfTime = false;
    GuardScrap found(now.size);
    while (!isOutOfTime && now.size) {
        char isEventShared = false;
        char isStillLooking = false;
        if (now.data[0].kind == BGSStartQuestEvent_uiIndex)
            FindQuestOfScript(now.data[0], time, isOutOfTime, found);
        else
            BGSStoryManager_GetQuestsForEvent(BGSStoryEventManager_pInstance, &now.data[0], time.IfLimited(), &isOutOfTime, &isEventShared, &isStillLooking, &found);

        const bool isAnyStarted = StartAll(this, found);
        if (!isOutOfTime || (isAnyStarted && !isEventShared && !isStillLooking)) {
            Announce(now.data[0], isAnyStarted);
            now.RemoveFirst();
            if (!now.size && !isOutOfTime) MoveFirst(waiting, now);
            if (!isOutOfTime && time.IfLimited()) isOutOfTime = time.IsOver();
        }
        if (found.data) found.size = 0;
    }
    UnlockEvents();
}

// Struct_14053aa50_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_14053aa50_fn {
    void* vtbl;                         // 00
    void* owner;                        // 08
};
// sub_14053aa50  name: BGSStoryTeller::BeginStartUpQuest  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14053aa50: set TLS tag 0x6F, lock-guarded append of a2 into array at a1+0x40, restore tag.
int BGSStoryTeller::BeginStartUpQuest(TESQuest* apQuest /* name src: FO4_PDB */) {
    SKD_FN(14053aa50);
    void** tlsSlots = (void**)__readgsqword(0x58);  // src: GUESS (low)
    char* tls = (char*)tlsSlots[g_tls_index];  // src: GUESS (medium)
    TagScope_14053aa50 threadTagScope((unsigned*)(tls + 0x768));  // restores the TLS tag on return (src: GUESS (low))
    if (!apQuest)
        return (int)(uintptr_t)tlsSlots;
    BSRecursiveLock_Lock((unsigned*)&QuestArrayLock, 0);
    apQuest->ResetQuest();
    apQuest->StartUp();
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)&this->queuedStopQuests;
    Struct_14053aa50_fn allocCtx;  // src: GUESS (medium)
    allocCtx.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocCtx.owner = self;
    unsigned arrayIndex = BSTArrayBase_AddUninitialized((unsigned*)&self->size, &allocCtx, self->capacity, 8);  // src: GUESS (medium)
    if (arrayIndex != 0xFFFFFFFFu)
        ((void**)((*(char**)&self->data)))[arrayIndex] = apQuest;
    _mm_lfence();
    unsigned threadId = GetCurrentThreadId();  // src: GUESS (high)
    if (QuestArrayLock == (long)threadId) {
        if (g_BGSStoryTeller_int == 1) {
            QuestArrayLock = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&g_BGSStoryTeller_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_BGSStoryTeller_int);
        }
        return threadTagScope.old;
    }
    return threadId;
}

namespace running_quests {

enum : unsigned short { kRunning = 1 << 0,
                        kStageWait = 1 << 7 };  // TESQuest::data.flags; src: COMMONLIB (QuestFlag)

// The lock of the quest queues (BSSpinLock: owner and count)
__forceinline void UnlockQuests() {
    _mm_lfence();
    if ((unsigned long)QuestArrayLock != GetCurrentThreadId())
        return;
    if (g_BGSStoryTeller_int == 1) {
        QuestArrayLock = 0;
        _mm_mfence();
        _InterlockedCompareExchange(&g_BGSStoryTeller_int, 0, 1);
    } else {
        _InterlockedDecrement(&g_BGSStoryTeller_int);
    }
}

struct Quests {  // BSTArray<TESQuest*>
    TESQuest** data;
    unsigned int capacity;
    unsigned int unk0C;
    unsigned int size;

    __forceinline void Add(TESQuest* quest) {
        BSTArrayAllocatorFunctorImage growing = {vtbl_1417e16e8, this};
        const unsigned int index = BSTArrayBase_AddUninitialized(&size, (IAllocatorFunctor*)&growing, capacity, sizeof(TESQuest*));
        if (index != 0xFFFFFFFF)
            data[index] = quest;
    }
    // The last one takes its place.
    __forceinline void Remove(unsigned int index) {
        const unsigned int behind = size - index - 1;
        const unsigned int numMoved = behind < 1 ? behind : 1;
        BSTArrayBase_MoveItems(&size, (char*)data, index, size - numMoved, numMoved, sizeof(TESQuest*));
        --size;
    }
};

__forceinline bool IsRunning(const TESQuest* quest) { return (quest->data.flags & kRunning) != 0; }

// Has nobody anything left to say about it?
__forceinline bool IsInfoCleared(TESQuest* quest) {
    if (!sub_1403da770((char*)quest))
        return false;
    TESQuest_IsSafeToFreeInfos((char*)quest, 0);
    return true;
}

__forceinline void QueueStop(Quests& queuedStop, TESQuest* quest) {
    quest->data.flags |= kStageWait;
    TESQuest_RunShutDownStage((TESForm*)quest);
    queuedStop.Add(quest);
}

// BGSStoryTeller::IsQuestWaitingOnStage; src: LE_MAP (the name)
__forceinline bool IsWaitingOnStage(BGSStoryTeller* teller, unsigned int questID) {
    struct Stages {
        void* data;
        unsigned int capacity;
        unsigned int unk0C;
        unsigned int size;
    };
    typedef scatter::Entry<unsigned int, const Stages*> Entry;
    unsigned int hash;
    BSCRC32_CRC_4Bytes(&hash, questID);
    const Entry* const entry = scatter::Find<Entry>((clib::BSTScatterTableBody*)&teller->questStageWaitMap.pad08, hash,
                                                    [questID](const Entry& it) { return it.key == questID; })
                                   .entry;
    return entry && entry->value && entry->value->size;
}

__forceinline void EnsureEventSources() {  // ScriptEventSourceHolder::GetSingleton
    if (BookMenu_InitBook_guard > boot_tls2a08) {
        crt_Init_thread_header(&BookMenu_InitBook_guard);
        if (BookMenu_InitBook_guard == -1) {
            ScriptEventSourceHolder_ctor(g_ScriptEventSourceHolder);
            crt_atexit(AtExit_EventSourceHolder);
            crt_Init_thread_footer(&BookMenu_InitBook_guard);
        }
    }
}

// Lets a quest run whose aliases are there and whose first stages are done. False: not yet.
__forceinline bool Start(BGSStoryTeller* teller, Quests& running, TESQuest* quest, bool& isChanged) {
    if (!(quest->data.flags & kStageWait) && !quest->promoteTask) {
        unsigned int initEvent = quest->formID;  // TESQuestInitEvent
        EnsureEventSources();
        BSTEventSource_SendEvent_3d760(g_BGSStoryTeller_UpdateRunningQuests_data, &initEvent);
        quest->data.flags |= kStageWait;
        TESQuest_ProcessPendingStages(quest);
    }
    if (!(quest->data.flags & kStageWait) || IsWaitingOnStage(teller, quest->formID))
        return false;
    quest->data.flags &= ~kStageWait;
    isChanged = true;
    TESQuest_StartEnabledScenes((char*)quest);
    running.Add(quest);
    struct {
        unsigned int questID;
        bool isStarted;
        bool hasFailed;
    } event = {quest->formID, true, false};  // TESQuestStartStopEvent
    EnsureEventSources();
    BSTEventSource_TESQuestStartStopEvent_Notify(g_TESQuest_Disable_data, &event);
    return true;
}

// A heap sort
__forceinline void SortByPriority(Quests& quests) {
    if (quests.size <= 1)
        return;
    void* const compare = (void*)sub_14053c730;
    for (int i = (int)(quests.size >> 1) - 1; i >= 0; --i)
        SiftDownHeap((char*)&quests, i, quests.size, compare);
    for (int last = (int)quests.size - 1; last > 0; --last) {
        TESQuest* const first = quests.data[0];
        quests.data[0] = quests.data[last];
        quests.data[last] = first;
        SiftDownHeap((char*)&quests, 0, last, compare);
    }
}

}  // namespace running_quests

// sub_14053ad40  name: BGSStoryTeller::UpdateRunningQuests  // src: LE_MAP (?UpdateRunningQuests@BGSStoryTeller@@QAEXXZ, matched by hand, confidence: high: the order of the methods in the .obj; the queues it works on)
// A frame of all quests: those that go on, those that begin and those that end. A quest begins or ends only when no stage of it waits for its script any more.
// The queues have wrong names in the header (they are one or two places further on); here they have those of FO4_PDB.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned long BGSStoryTeller::UpdateRunningQuests(char* unk) {
    SKD_FN(14053ad40);
    using namespace running_quests;
    const TagScope tag(0x6F);
    BSRecursiveLock_Lock((unsigned*)&QuestArrayLock, 0);
    Quests& queuedStart = *(Quests*)&this->queuedStopQuests;
    Quests& running = *(Quests*)&this->infoClearQuests;
    Quests& queuedStop = *(Quests*)&this->helloTopicQuests;
    Quests& infoClear = *(Quests*)&this->greetingTopicQuests;

    bool isChanged = false;
    for (unsigned int i = 0; i < running.size;) {
        TESQuest* const quest = running.data[i];
        if (IsRunning(quest)) {
            ++i;
            continue;
        }
        QueueStop(queuedStop, quest);
        running.Remove(i);
        isChanged = true;
    }
    for (unsigned int i = 0, count = running.size; i < count; ++i) {
        TESQuest* const quest = running.data[i];
        if (!IsRunning(quest)) continue;
        if (unk)
            sub_1403d1610((char*)quest, unk);
        else
            sub_1403d1540((char*)quest);
    }
    for (unsigned int i = 0; i < infoClear.size;) {
        if (IsInfoCleared(infoClear.data[i]) || IsRunning(infoClear.data[i]))
            infoClear.Remove(i);
        else
            ++i;
    }
    for (unsigned int i = 0; i < queuedStop.size;) {
        TESQuest* const quest = queuedStop.data[i];
        if (IsWaitingOnStage(this, quest->formID)) {
            ++i;
            continue;
        }
        quest->data.flags &= ~kStageWait;
        TESQuest_Disable((char*)quest);
        if (!IsInfoCleared(quest)) infoClear.Add(quest);
        queuedStop.Remove(i);
    }
    for (unsigned int i = 0; i < queuedStart.size;) {
        TESQuest* const quest = queuedStart.data[i];
        bool isDone = true;
        if (!IsRunning(quest))
            QueueStop(queuedStop, quest);
        else
            isDone = Start(this, running, quest, isChanged);
        if (isDone)
            queuedStart.Remove(i);
        else
            ++i;
    }
    if (isChanged) {
        SortByPriority(running);
        MenuTopicManager_Shutdown(MenuTopicManager_pInstance);
    }
    UnlockQuests();
    return tag.old;
}

// sub_14053c260  name: BGSStoryTeller::ShutDownQuestHelper  // src: FO4_PDB (?ShutDownQuestHelper@BGSStoryTeller@@IEAAXAEAVTESQuest@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.0, gap 6.0)
// sub_14053c260: sets flag 0x80 on obj, calls sub_1403d0bb0(obj), appends obj into the BSTArray at self+0x70 (via sub_140ce0a20), returns the array data pointer.
void* BGSStoryTeller::ShutDownQuestHelper(void* obj /* src: GUESS (medium) */) {
    SKD_FN(14053c260);
    try {
        // flag 0x80 on the object's 16-bit flags word
        ((Struct_14053c260_obj*)obj)->questFlags |= 0x80;
        TESQuest_RunShutDownStage((TESForm*)obj);
        Struct_14053c260_array* array = (Struct_14053c260_array*)&this->helloTopicQuests;  // src: GUESS (medium) (BSTArray embedded at this+0x70)
        AllocFunctor allocator;  // src: GUESS (medium) (functor passed to the append helper)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.arr = array;
        unsigned index = BSTArrayBase_AddUninitialized(&array->count, &allocator, array->capacity, 8);  // src: GUESS (medium) (index of the appended slot)
        void** items = (void**)array->items;  // src: GUESS (medium) (array data pointer)
        items[index] = obj;
        return items;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14053d110  name: BGSStoryTeller::~BGSStoryTeller  // src: COMMONLIB (vtable slot 0x0: ~BGSStoryTeller() override)
// sub_14053d110: runs sub_14053a0c0(this); if (flags & 1) frees this with size 0xd8; returns this.
BGSStoryTeller* BGSStoryTeller::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14053d110);
    BGSStoryTeller_dtor(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0xd8u);
    return this;
}

// sub_14053b7b0  name: BGSStoryTeller::LoadGame  // src: LE_MAP (?LoadGame@BGSStoryTeller@@QAEXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14053b7b0: loads array, sub-record, and scatter-table entries from a BGSLoadGameBuffer
void BGSStoryTeller::LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(14053b7b0);
    TagScope_14053b7b0 tag(0x6f);  // src: GUESS (medium) tag written for the duration of the load

    unsigned count = 0;  // src: GUESS (medium) entry count of the first array
    buf->LoadDataEndian(&count, 4);
    if (count) {
        BSTArray_BGSStoryEvent_BSTArrayHeapAllocator_SetSize((Arr*)&this->queuedStartQuests, count);
        for (unsigned i = 0; i < count; ++i)  // src: GUESS (high) loop index
            BGSStoryEvent_LoadGame((char*)((Struct_14053b7b0_data_el*)this->queuedStartQuests.data)[i].unk00, buf);
    }

    buf->LoadDataEndian(&count, 4);
    if (count) {
        BSTArray_BGSStoryEvent_BSTArrayHeapAllocator_SetSize((Arr*)&this->runningQuests, count);
        for (unsigned j = 0; j < count; ++j)  // src: GUESS (high) loop index
            BGSStoryEvent_LoadGame((char*)((Struct_14053b7b0_data_el*)this->runningQuests.data)[j].unk00, buf);
    }

    LoadQuestArrayHelper_3d3b0(buf, (char*)&this->queuedStopQuests);
    LoadQuestArrayHelper_3d3b0(buf, (char*)&this->infoClearQuests);
    LoadQuestArrayHelper_3d3b0(buf, (char*)&this->helloTopicQuests);

    unsigned mapCount = buf->ReadVarCount();  // src: GUESS (medium) number of map entries
    if (mapCount) {
        size_t left = mapCount;  // src: GUESS (medium) remaining map entries
        do {
            unsigned key;  // src: GUESS (medium) map key read from buffer
            buf->ReadTag3((int*)&key);
            unsigned hash;  // src: GUESS (medium) hash of key
            BSCRC32_CRC_4Bytes(&hash, key);

            HeapArr* arr;  // src: GUESS (medium) array bound to this key
            unsigned long long arrSlot;  // src: GUESS (medium) arr as a slot value for the insert call
            Bucket* table = (Bucket*)this->questStageWaitMap.entries;  // src: GUESS (medium) hash bucket table
            if (table) {
                Bucket* b = &table[hash & (this->questStageWaitMap.capacity - 1)];  // src: GUESS (medium) bucket for hash
                if (b->next) {
                    while (b->key != key) {
                        b = b->next;
                        if (b == (Bucket*)this->questStageWaitMap.sentinel)
                            goto alloc_new;
                    }
                    arr = b->val;
                    arrSlot = (unsigned long long)arr;
                    if (arr->data)
                        arr->tail.size = 0;
                    goto have_arr;
                }
            }
        alloc_new:
            arr = new HeapArr();
            arrSlot = (unsigned long long)arr;

        have_arr:
            unsigned elemCount = buf->ReadVarCount();  // src: GUESS (medium) element count for this array
            if (!elemCount) {
                if (arr->data)
                    arr->tail.size = 0;
                arr->tail.size = elemCount;
            } else {
                unsigned curSize = arr->tail.size;  // src: GUESS (medium) size before resize
                if (elemCount == curSize) {
                    arr->tail.size = elemCount;
                } else {
                    unsigned curCap = arr->cap;  // src: GUESS (medium) capacity before resize
                    if (elemCount <= curCap) {
                        arr->tail.size = elemCount;
                    } else {
                        bool ok = curCap  // src: GUESS (medium) whether the grow succeeded
                                      ? BSTArrayHeapAllocator_Reallocate(&arr->data, elemCount, curSize, 0, 0, 8)
                                      : BSTArrayHeapAllocator_Allocate(&arr->data, elemCount, 8);
                        if (ok)
                            arr->tail.size = elemCount;
                    }
                }
            }

            if (elemCount) {
                size_t off = 0;  // src: GUESS (medium) byte offset into element storage
                u64 rem = elemCount;  // src: GUESS (medium) elements left to read
                do {
                    Struct_14053b7b0_elem* elem = (Struct_14053b7b0_elem*)((char*)arr->data + off);  // src: GUESS (medium) current element
                    buf->LoadDataEndian(elem, 4);
                    buf->LoadDataEndian(&elem->unk04, 4);
                    off += 8;
                    --rem;
                } while (rem);
            }

            BSScatterTable_Insert_3cbd0((char*)SCATTER_BODY(&this->questStageWaitMap), &key, &arrSlot);
        } while (--left);
    }

    buf->LoadDataEndian(&this->startUpQuestsInitialized, 1);
    TESQuest_LoadAllChildDataForAllQuests();
}

// sub_14053bcf0  name: BGSStoryTeller::StartUpQuests  // src: GUESS (confidence: medium) (loops a global form array, gates on flag bit, then calls BeginStartUpQuest on the storyteller)
// Iterates DAT_14219ded8's 0x748 pointer array; for flagged entries calls the checks and sub_14053aa50.
// static
void* BGSStoryTeller::StartUpQuests() {
    SKD_FN(14053bcf0);
    TESDataHandler* formArray = g_pTESDataHandler;  // src: GUESS (medium)
    void** cursor;  // src: GUESS (medium)
    if (formArray->formArrays[77].size)
        cursor = (void**)formArray->formArrays[77].data;
    else
        cursor = 0;
    void** arrayEnd;  // src: GUESS (medium)
    for (;;) {
        unsigned formCount = formArray->formArrays[77].size;  // src: GUESS (medium)
        arrayEnd = formCount ? ((void**)formArray->formArrays[77].data + formCount) : 0;
        if (cursor == arrayEnd)
            break;
        TESQuest* form = (TESQuest*)*cursor;  // src: GUESS (medium)
        if (form) {
            // flag bit 4 of byte 0xdc gates the check
            if (((*(unsigned char*)&form->data.flags >> 4) & 1) &&
                !((unsigned char (*)(char*, char*, int))BGSSaveLoadGame_GetChange)(pSaveLoadGame, (char*)form, 2)) {
                BGSStoryTeller* storyTeller = BGSStoryTeller_pInstance;  // src: GUESS (medium)
                if (!storyTeller->IsQuestQueued(form)) {
                    if (form->FillAliases(0, 0, 0))
                        storyTeller->BeginStartUpQuest(form);
                }
            }
        }
        ++cursor;
    }
    return arrayEnd;  // src: GUESS (low)
}

// sub_14053a0c0  name: BGSStoryTeller::~BGSStoryTeller  // src: GUESS (confidence: medium) (thin wrapper calling the sink's full destructor; it resets vtable, unregisters from ScriptEventSourc)
void BGSStoryTeller::Destruct() {
    SKD_FN(14053a0c0);
    BSTEventSink* self_14053a0c0 = (BSTEventSink*)this;
    QuestStageSink* self = (QuestStageSink*)self_14053a0c0;
    self->QuestStageSink::~QuestStageSink();
}

// sub_140539f70  name: BGSStoryTeller::BGSStoryTeller  // src: FO4_PDB (??0BGSStoryTeller@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 14.1, gap 14.0)
// sub_140539f70 -- story-event singleton ctor (in place at a1 = DAT_143230fa0): publishes itself in DAT_1421a36e8
// (via the +8 base sub-object cast), vptr vtbl_1418e8940, six empty BSTArrays at +0x10/+0x28/+0x40/+0x58/+0x70/+0x88
// (allocator sub_140ce0cb0 + base sub_140ce0970 at +0x10 each), flag +0xa0, empty scatter table +0xa8 (sentinel
// DAT_1420b3ba0), then registers itself with the event source at sub_1401da8f0() + 0xaa8 (sub_14053d9b0).
// Was a skipped trap stub on the boot path (DAT_1421a36e8 stayed null). Promoted from drafts (vtable as vtbl_).
BGSStoryTeller* BGSStoryTeller::Construct_140539f70() {
    SKD_FN(140539f70);
    try {
        // publish the singleton through the +8 base sub-object
        char* base = (char*)&static_cast<BSTSingletonSDM&>(*this);  // src: GUESS (low)
        (*(char**)&BGSStoryTeller_pInstance) = base ? base - 8 : 0;
        *(void**)this = vtbl_1418e8940;
        // six empty BSTArrays, 0x18 bytes apart, each with a base sub-object at +0x10
        for (int i = 0; i < 6; ++i) {  // src: GUESS (low)
            Struct_140539f70_arr* arr = &((Struct_140539f70_arr*)(&this->queuedStartQuests))[i];  // src: GUESS (low)
            ((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(arr);
            ((char* (*)(void* a))BSTArrayBase_ctor)(&arr->count);
        }
        *(unsigned char*)&this->startUpQuestsInitialized = 0;
        *(unsigned long long*)&this->questStageWaitMap.capacity = 0;
        this->questStageWaitMap.good = 0;
        // empty scatter table, sentinel-initialised
        this->questStageWaitMap.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_8;
        this->questStageWaitMap.entries = nullptr;
        // register with the event source (sub_1401da8f0 is ScriptEventSourceHolder::GetSingleton)
        char* src = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
        sub_14053d9b0((BSTEventSource*)(src + 0xaa8), (SkyrimScript__QuestCallbackMgr*)this);  // src: GUESS (low)
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14053ab80  name: BGSStoryTeller::BeginShutDownQuest  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14053ab80: removes an entry from one of two internal arrays under a spinlock and TLS alloc tag 0x6F.
void BGSStoryTeller::BeginShutDownQuest(void* obj) {
    SKD_FN(14053ab80);
    TagScope_14053ab80 tag(0x6F);
    if (obj) {
        SpinLockGuard guard(&(*(unsigned*)&QuestArrayLock));
        this->ShutDownQuestHelper(obj);

        Array* arr1 = (Array*)&this->infoClearQuests;  // src: GUESS (confidence: low) (read off the code: member BGSStoryTeller)
        unsigned n = arr1->size;
        unsigned idx1 = 0xFFFFFFFF;
        unsigned i = 0;
        if (n) {
            do {
                if (idx1 != 0xFFFFFFFF)
                    break;
                idx1 = i;
                if (arr1->data[i] != obj)
                    idx1 = 0xFFFFFFFF;
                ++i;
            } while (i < n);

            if (idx1 != 0xFFFFFFFF) {
                unsigned rem = n - idx1 - 1;
                unsigned cnt = 1;
                if (rem < 1)
                    cnt = rem;
                ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&arr1->size, arr1->data, idx1, n - cnt, cnt, 8);
                arr1->size += 0xFFFFFFFF;
                ((unsigned long (*)(MenuTopicManager* a1))MenuTopicManager_Shutdown)((MenuTopicManager*)MenuTopicManager_pInstance);
                return;
            }
        }

        Array* arr2 = (Array*)&this->queuedStopQuests;
        unsigned idx2 = FindIndex(arr2, &obj);
        if (idx2 != 0xFFFFFFFF) {
            BSTArrayBase_RemoveRange_3dec0(arr2, idx2, 1);
        }
    }
}

// sub_14053b480  name: BGSStoryTeller::SaveGame  // src: LE_MAP (?SaveGame@BGSStoryTeller@@QBEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14053b480: saves array and scatter-table state to BGSSaveGameBuffer
void BGSStoryTeller::SaveGame(BGSSaveGameBuffer* buffer /* src: GUESS (high) */) {
    SKD_FN(14053b480);
    BGSStoryTeller* const self_ = this;
    uint32_t count = self_->queuedStartQuests.size;
    buffer->SaveDataEndian(&count, 4);
    for (uint32_t i = 0; i < count; ++i) {
        BGSStoryEvent_SaveGame(((Struct_14053b480_data_el*)self_->queuedStartQuests.data)[(size_t)i].unk00, buffer);
    }

    count = self_->runningQuests.size;
    buffer->SaveDataEndian(&count, 4);
    for (uint32_t i = 0; i < count; ++i) {
        BGSStoryEvent_SaveGame(((Struct_14053b480_data_el*)self_->runningQuests.data)[(size_t)i].unk00, buffer);
    }

    count = self_->queuedStopQuests.size;
    buffer->SaveDataEndian(&count, 4);
    for (uint32_t i = 0; i < count; ++i) {
        buffer->WriteTag3(((unsigned long long*)self_->queuedStopQuests.data)[i]);
    }

    count = self_->infoClearQuests.size;
    buffer->SaveDataEndian(&count, 4);
    for (uint32_t i = 0; i < count; ++i) {
        buffer->WriteTag3(((unsigned long long*)self_->infoClearQuests.data)[i]);
    }

    count = self_->helloTopicQuests.size;
    buffer->SaveDataEndian(&count, 4);
    for (uint32_t i = 0; i < count; ++i) {
        buffer->WriteTag3(((unsigned long long*)self_->helloTopicQuests.data)[i]);
    }

    buffer->SaveVariableSizedValue(self_->questStageWaitMap.capacity - self_->questStageWaitMap.free, nullptr, nullptr);

    ScatterEntry* table = (ScatterEntry*)self_->questStageWaitMap.entries;
    ScatterEntry* cur = nullptr;
    ScatterEntry* end = nullptr;
    if (table) {
        bool found = false;
        cur = table;
        end = table + self_->questStageWaitMap.capacity;
        do {
            if (cur >= end)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
    }

    SubArray* sub = nullptr;
    uint32_t key = 0;
    while (true) {
        ScatterEntry* tbl = (ScatterEntry*)self_->questStageWaitMap.entries;
        ScatterEntry* tblEnd = tbl ? (tbl + self_->questStageWaitMap.capacity) : nullptr;
        if (cur == tblEnd)
            break;

        if (cur) {
            key = cur->key;
            sub = cur->val;
        }

        buffer->BGSSaveGameBuffer::WriteNumericID(key);

        uint32_t subCount = sub ? sub->size : 0;
        buffer->SaveVariableSizedValue(subCount, nullptr, nullptr);

        if (subCount) {
            size_t offset = 0;
            u64 rem = subCount;
            do {
                Struct_14053b480_elem* elem = (Struct_14053b480_elem*)(sub->data + offset);
                buffer->SaveDataEndian(elem, 4);
                buffer->SaveDataEndian(&elem->unk04, 4);
                offset += 8;
                --rem;
            } while (rem);
        }

        do {
            ++cur;
        } while (cur < end && !cur->next);
    }

    buffer->SaveDataEndian(&this->startUpQuestsInitialized, 1);
}

// sub_14053baf0  name: BGSStoryTeller::Revert  // src: LE_MAP (?Revert@BGSStoryTeller@@QAEXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14053baf0: clears six array members, resets +0xA8/+0xA0, and notifies DAT_1421a3700 under TLS alloc tag 0x6F
void BGSStoryTeller::Revert() {
    SKD_FN(14053baf0);
    TagScope_14053baf0 scope(0x6F);
    ClearArray((char*)&this->queuedStartQuests);
    ClearArray((char*)&this->runningQuests);
    ClearArray((char*)&this->queuedStopQuests);
    ClearArray((char*)&this->infoClearQuests);
    ClearArray((char*)&this->helloTopicQuests);
    ClearArray((char*)&this->greetingTopicQuests);
    ((void (*)(void* a1, bool a2))ClearSlotArray)(&this->questStageWaitMap, false);
    *(char*)&this->startUpQuestsInitialized = 0;
    ((long long (*)(void* self))BGSStoryManager_Revert)(BGSStoryEventManager_pInstance);
}

// sub_14053c0c0  name: BGSStoryTeller::AddWaitingStageForQuest  // src: LE_MAP (?AddWaitingStageForQuest@BGSStoryTeller@@QAEXIII@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14053c0c0: hash-bucket lookup by key; allocates a 0x18 bucket record if absent, appends (a3,a4) pair, and calls sub_14053cbd0 when the key was not found.
long long BGSStoryTeller::AddWaitingStageForQuest(unsigned stageKey /* src: GUESS (medium) */, unsigned waitFirst /* src: GUESS (medium) */, unsigned waitSecond /* src: GUESS (medium) */) {
    SKD_FN(14053c0c0);
    int key = stageKey;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    long long bucketRef = 0;  // src: GUESS (medium)
    Struct_14053c0c0_bucket* bucket = 0;  // src: GUESS (medium)
    char wasFound = 0;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x28..0x38 {v16 +0x0, v17 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v16[0x8 + 0x10];
    using slf_v16_t0 = void**;
    slf_v16_t0& allocFunctor = *reinterpret_cast<slf_v16_t0*>(slf_v16 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v16_t0) <= 0x8, "splitlocal_fix: v16 overruns its retail slot");
    using slf_v16_t1 = long long;
    slf_v16_t1& allocOwner = *reinterpret_cast<slf_v16_t1*>(slf_v16 + 0x8 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v16_t1) <= 0x8, "splitlocal_fix: v17 overruns its retail slot");
    long long ret;  // src: GUESS (medium)
    unsigned slot;  // src: GUESS (medium)

    ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&hash, stageKey);
    char* entries = (char*)this->questStageWaitMap.entries;  // src: GUESS (medium)
    if (entries) {
        Struct_14053c0c0_node* node = &((Struct_14053c0c0_node*)entries)[((unsigned long long)hash & (unsigned)(this->questStageWaitMap.capacity - 1))];  // src: GUESS (medium)
        while (node->next != nullptr) {
            if (node->key == stageKey) {
                bucket = (Struct_14053c0c0_bucket*)node->bucket;
                bucketRef = (long long)bucket;
                if (!bucket)
                    break;
                wasFound = 1;
                goto LABEL_9;
            }
            node = (Struct_14053c0c0_node*)node->next;
            if ((char*)node == (char*)this->questStageWaitMap.sentinel)
                break;
        }
    }
    wasFound = 0;
LABEL_9:
    if (!bucket) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_14053c0c0_newBucket* newBucket = (Opaque_14053c0c0_newBucket*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
        bucket = (Struct_14053c0c0_bucket*)newBucket;
        bucketRef = (long long)newBucket;
        if (newBucket) {
            ((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(newBucket);
            ((char* (*)(void* a))BSTArrayBase_ctor)(&bucket->entryCount);
            allocFunctor = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocOwner = (long long)bucket;
            ((char (*)(void* /*unused*/, void* obj, unsigned int n, unsigned int a))BSTArrayBase_InitialReserve)(&bucket->entryCount, &allocFunctor, 1, 8);
        } else {
            bucket = 0;
        }
        bucketRef = (long long)bucket;
    }
    allocFunctor = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocOwner = (long long)bucket;
    slot = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&bucket->entryCount, &allocFunctor, bucket->capacity, 8);
    ret = slot;
    if (slot != 0xFFFFFFFF) {
        u64 slotIndex = slot;  // src: GUESS (low)
        ret = bucket->entries;
        *(unsigned*)&((Struct_14053c0c0_ret_el*)ret)[slotIndex].waitFirst = waitFirst;
        *(unsigned*)&((Struct_14053c0c0_ret_el*)ret)[slotIndex].waitSecond = waitSecond;
    }
    if (!wasFound)
        return ((long long (*)(char* a, int* b, long long* c, unsigned* d))BSScatterTable_Insert_3cbd0)((char*)SCATTER_BODY(&this->questStageWaitMap), &key, &bucketRef, &hash);
    return ret;  // src: GUESS (low)
}

// sub_14053c370  name: BGSStoryTeller::RemoveWaitingStageForQuest  // src: LE_MAP (?RemoveWaitingStageForQuest@BGSStoryTeller@@IAEXIII@Z, matched by call graph: the one unmatched callee of a matched caller)
// Removes a (a3, a4) pair from the array mapped to key a2 in the scatter table at +0xB0, erasing the key if empty.
void BGSStoryTeller::RemoveWaitingStageForQuest(unsigned int auiQuestID /* name src: FO4_PDB */, int auiStageID /* name src: FO4_PDB */, int auiStageItemID /* name src: FO4_PDB */) {
    SKD_FN(14053c370);
    unsigned keyHash;  // src: GUESS (medium)
    ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&keyHash, auiQuestID);
    Entry_14053c370* table = (Entry_14053c370*)this->questStageWaitMap.entries;
    if (!table)
        return;

    unsigned mask = this->questStageWaitMap.capacity - 1;  // src: GUESS (medium)
    Entry_14053c370* e = &table[keyHash & mask];  // src: GUESS (medium)
    if (!e->next)
        return;

    Entry_14053c370* sentinel = (Entry_14053c370*)this->questStageWaitMap.sentinel;
    while (e->key != auiQuestID) {
        e = e->next;
        if (e == sentinel)
            return;
    }

    Arr_14053c370* waitArr = e->val;  // src: GUESS (medium)
    if (!waitArr)
        return;

    unsigned count = waitArr->size;  // src: GUESS (medium)
    unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned scanIdx = 0;  // src: GUESS (medium)
    if (!count)
        return;

    do {
        unsigned prevIdx = scanIdx;  // src: GUESS (low)
        if (foundIdx != 0xFFFFFFFF)
            break;
        Pair* pair = &waitArr->data[scanIdx];  // src: GUESS (medium)
        bool matches = (pair->a == auiStageID && pair->b == auiStageItemID);  // src: GUESS (medium)
        ++scanIdx;
        foundIdx = prevIdx;
        if (!matches)
            foundIdx = 0xFFFFFFFF;
    } while (scanIdx < count);

    if (foundIdx == 0xFFFFFFFF)
        return;

    Opaque_14053c370_dataBase* dataBase = (Opaque_14053c370_dataBase*)waitArr->data;  // src: GUESS (medium)
    unsigned newSize;  // src: GUESS (medium)
    if (count == 1) {
        newSize = count;
        if (dataBase) {
            waitArr->size = 0;
            newSize = 0;
        }
    } else {
        ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&waitArr->size, dataBase, foundIdx, foundIdx + 1, count - foundIdx - 1, 8);
        waitArr->size += 0xFFFFFFFF;
        newSize = waitArr->size;
    }

    if (newSize == 0) {
        unsigned keyHash2[4];  // src: GUESS (medium)
        ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(keyHash2, auiQuestID);
        Entry_14053c370* table2 = (Entry_14053c370*)this->questStageWaitMap.entries;  // src: GUESS (medium)
        if (table2) {
            unsigned mask2 = this->questStageWaitMap.capacity - 1;  // src: GUESS (medium)
            Entry_14053c370* node = &table2[keyHash2[0] & mask2];  // src: GUESS (medium)
            if (node->next) {
                Entry_14053c370* prev = 0;  // src: GUESS (medium)
                while (node->key != auiQuestID) {
                    prev = node;
                    node = node->next;
                    if (node == (Entry_14053c370*)this->questStageWaitMap.sentinel)
                        goto finish;
                }
                Entry_14053c370* next = node->next;  // src: GUESS (medium)
                Entry_14053c370* sent = (Entry_14053c370*)this->questStageWaitMap.sentinel;  // src: GUESS (medium)
                if (next == sent) {
                    if (prev)
                        prev->next = sent;
                    node->next = 0;
                } else {
                    node->next = 0;
                    if (next) {
                        *node = *next;
                    } else {
                        *(uint64_t*)node = 0;
                        node->val = nullptr;  // src: GUESS (confidence: medium) (read off the code: member Entry_14053c370)
                        node->next = nullptr;
                        *_errno() = 0x16;
                        ((void (*)())_invalid_parameter_noinfo)();
                    }
                    next->next = 0;
                }
                ++this->questStageWaitMap.free;
            }
        }
    finish:
        sub_14053d070(waitArr, 1);
    }
}

// sub_14053bfc0  name: BGSStoryTeller::BuildDialogueMenuTopicArrays  // src: LE_MAP (matched by reading the code, confidence: high: takes dialogue type and branch, fills MenuTopicManager's branch arrays from the quests; LE map name)
// sub_14053bfc0: iterate array and invoke sub_14053c990 on two sub-objects per item
void BGSStoryTeller::BuildDialogueMenuTopicArrays(int flags /* src: GUESS (low) */, void* context__p) {
    SKD_FN(14053bfc0);
    Opaque_14053bfc0_context* context /* src: GUESS (low) */ = (Opaque_14053bfc0_context*)context__p;
    TagScope_14053bfc0 outerTag(0x75);  // src: GUESS (medium) (tag 0x75 held for the whole loop, restored on exit)
    unsigned int itemCount = this->infoClearQuests.size;  // src: GUESS (medium)
    if (itemCount) {
        char** cur = (char**)this->infoClearQuests.data;  // src: GUESS (medium) (array iterator)
        char** end = cur + itemCount;  // src: GUESS (medium) (one past last item)
        if (cur != end) {
            do {
                char* item = *cur;  // src: GUESS (medium)
                TagScope_14053bfc0 innerTag(0x75);  // src: GUESS (medium) (per-item tag scope, matches outer)
                ParamPair pair;  // src: GUESS (medium) (argument block passed to sub_14053c990)
                pair.context = context;
                pair.flags = flags;
                uintptr_t off = 0;  // src: GUESS (medium) (byte offset into item's 0x120 sub-object array, step 0x30)
                uintptr_t rem = 2;  // src: GUESS (medium) (two sub-objects per item)
                do {
                    MenuTopicManager_AddDialogueBranchesOfQuest(item + 0x120 + off, &pair);
                    off += 0x30;
                    --rem;
                } while (rem);
                ++cur;
            } while (cur != end);
        }
    }
}
