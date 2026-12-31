// SkyrimScript__QuestCallbackMgr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__QuestCallbackMgr.h
#include "types/TESQuestStartStopEvent.h"
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include "polymorphic_object.h"
#include "types/TESQuest.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/HighProcessData.h"
#include <windows.h>
#include "types/script.h"
#include "types/SkyrimScript__QuestCallbackMgr.h"
#include <intrin.h>
#include "types/TESForm.h"
#include "types/SkyrimVM.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "types/BSMemStorage.h"
#include "global_names.h"  // global names
#include "types/MemoryManager.h"
#include <new>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/Struct_1409c7060.h"

namespace {
// Struct_1409c6d30_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409c6d30_a1 {
    unsigned char _pad_0[0x4];
    signed char isSuccess;  // 04  src: GUESS (low)
};
}

namespace {
// Struct_1409c6d30_entryData_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1409c6d30_entryData_el {
    unsigned char _pad_0[0x8];
    unsigned int stackId;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* virtualMachine;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1409c6260_eventHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c6260_eventHolder {
    unsigned char _pad_0[0xAA8];
    unsigned char unkAA8[0x8];  // AA8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409c6260_eventHolder) == 0xAB0, "Struct_1409c6260_eventHolder layout");
}

namespace {
// Struct_1409c6260_eventHolder2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c6260_eventHolder2 {
    unsigned char _pad_0[0xB00];
    unsigned char unkB00[0x8];  // B00  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409c6260_eventHolder2) == 0xB08, "Struct_1409c6260_eventHolder2 layout");
}

namespace {
// Struct_1409c6d30_dataBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c6d30_dataBase {
    unsigned char _pad_0[0x10];
    unsigned char virtualMachine[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c6d30_dataBase) == 0x18, "Struct_1409c6d30_dataBase layout");
}


namespace {
// Struct_1409c6800_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c6800_record {
    unsigned char _pad_0[0x4];
    unsigned short stage;               // 04  src: GUESS (medium)
    unsigned char stageItem[0x2];           // 06  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c6800_record) == 0x8, "Struct_1409c6800_record layout");
}

namespace {
// Struct_1409c6800_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c6800_obj {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char stageTable[0x18];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char records[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409c6800_obj) == 0x30, "Struct_1409c6800_obj layout");
}

namespace {
// Struct_1409c69e0_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c69e0_form {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
    unsigned char _pad_60[0x8];
    unsigned int unk68;  // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1409c69e0_form) == 0x70, "Struct_1409c69e0_form layout");
}

namespace {
// Struct_1409c69e0_scatter: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c69e0_scatter {
    unsigned char _pad_0[0x2C];
    unsigned int capacity;                 // 2C  src: GUESS (medium)
    unsigned int freeCount;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
    void* sentinel;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    void* entries;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c69e0_scatter) == 0x50, "Struct_1409c69e0_scatter layout");
}

namespace {
// Struct_1409c6d30_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c6d30_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c6d30_obj) == 0x10, "Struct_1409c6d30_obj layout");
}

namespace {
// Struct_1409c6d30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c6d30_self {
    unsigned char _pad_0[0x80];
    unsigned char lock[0x14];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int capacity;                 // 94  src: GUESS (medium)
    unsigned int freeCount;                 // 98  src: GUESS (medium)
    unsigned char _pad_9C[0x4];
    void* sentinel;  // A0  src: GUESS (low)
    unsigned char _pad_A8[0x8];
    void* buckets;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_1409c6d30_self) == 0xB8, "Struct_1409c6d30_self layout");
}

// Opaque_1409cb120_holderC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409cb120_holderC;

// Opaque_1409cb120_scriptHolder: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409cb120_scriptHolder;

namespace {
// Struct_1409c6800_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c6800_entry {
    unsigned char _pad_0[0x8];
    unsigned char stageTable[0xC];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int capacity;                          // 14  src: GUESS (medium)
    int freeCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1409c6800_entry) == 0x20, "Struct_1409c6800_entry layout");
}

namespace {
// Struct_1409c6800_subEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c6800_subEntry {
    unsigned char _pad_0[0x18];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1409c6800_subEntry) == 0x20, "Struct_1409c6800_subEntry layout");
}
extern "C" char DAT_14198c9f8[];
extern "C" char DAT_14198ca10[];
extern "C" char DAT_14198ca28[];
extern "C" char DAT_1420bca44[];
extern "C" char DAT_1420bca40[];
extern "C" char DAT_1420bca3c[];
extern "C" void* DAT_1432590b0;
extern "C" void sub_14053d9b0(void* set /* src: GUESS (low) (LockedPointerSet::RemoveItem arg) */, void* item /* src: GUESS (low) */);
extern "C" void sub_1409cb930(void* keyLists /* src: GUESS (low) (UpdateKeyLists arg) */, void* key /* src: GUESS (low) */);
extern "C" void sub_14071f010(HighProcessData* lastSpoken /* src: GUESS (low) (HighProcessData::RemoveFromLastSpokenTo arg) */, void* form /* src: GUESS (low) */);
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" bool SkyrimScript_QuestCallbackMgr_GetQuestStageCallbacks(void* self, void* key, void** out);  // 1409cb510
extern "C" bool BSTScrapHashMap_Find_cb430(void* self, int* key, void** out);  // 1409cb430
extern "C" void sub_1409cb6b0(void* p, unsigned int v);
extern "C" void HashTable_Erase(void* self, int* key);  // 1409cc5c0
extern "C" void BSTHashMap_Erase_cc6d0(void* self, void* key);  // 1409cc6d0
extern "C" void ClearEntriesAndFree(void* p);  // 1401c6630
extern "C" void ReleaseAllEntries(void* p);  // 1409cad00
extern "C" void ScatterTable_Clear_cae60(void* p);  // 1409cae60
extern "C" unsigned int DAT_14369a278;
namespace {
struct RecGuard {
    void* g[2];
    ~RecGuard() {
        void* owner = g[0];  // src: GUESS (low)
        if (owner) {
            _mm_lfence();
            if (((clib::BSSpinLock*)owner)->owningThread == GetCurrentThreadId()) {
                if (*((int*)owner + 1) == 1) {
                    ((clib::BSSpinLock*)owner)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)owner)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)owner)->lockCount);
                }
            }
        }
    }
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void SkyrimScript_QuestMgrInternal_WaitingOnQuestStartScripts_ResumeAllScripts(void* self, TESForm* quest, bool checkStage, bool forceResume);  // 1409c83f0
extern "C" void BSTArray_dtor_cac50(void** self);  // 1409cac50
extern "C" bool sub_1409cb5e0(char* map, unsigned* key, void** outRef);
extern "C" unsigned SkyrimVM_UnregisterObjectHandle(SkyrimVM* self, void* key);  // 1409da9f0
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" __declspec(thread) unsigned tls_memContext;
namespace {

struct RefObjGuard {
    void* p;
    __forceinline RefObjGuard() : p(nullptr) {}
    __forceinline ~RefObjGuard() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct SpinLockGuard {
    void* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, l);
    }
    __forceinline ~SpinLockGuard() {
        volatile long* b = (volatile long*)lock;
        if (b) {
            _mm_lfence();
            if (*(unsigned int*)b == GetCurrentThreadId()) {
                if (b[1] == 1) {
                    b[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(b + 1, 0, 1);
                } else {
                    _InterlockedDecrement(b + 1);
                }
            }
        }
    }
};

struct EntryPtr {
    volatile long* p;
    __forceinline EntryPtr() : p(nullptr) {}
    __forceinline ~EntryPtr() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            volatile long* b = p;
            BSTArray_dtor_cac50((void**)(b + 2));
            ((void (*)(void* p, size_t size))operator_delete_sized)((void*)b, 0x20);
        }
    }
};

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &tls_memContext;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct ScatterNode {
    unsigned int key;
    unsigned int pad;
    volatile long* val;
    ScatterNode* next;
};

__forceinline void ReleaseVal(volatile long* v) {
    if (v && _InterlockedExchangeAdd(v, -1) == 1) {
        BSTArray_dtor_cac50((void**)(v + 2));
        ((void (*)(void* p, size_t size))operator_delete_sized)((void*)v, 0x20);
    }
}

}
namespace {
struct Variant {
    uint64_t type;
    uint64_t value;
    uint64_t pad;
};
}
extern "C" bool sub_1409cb360(char* table, unsigned* keyPtr, void** outRef);
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
namespace {

struct Entry {
    volatile long refCount;
    int pad04;
    void* data;
    uint64_t cap;
    uint32_t size;
    uint32_t pad1C;

    ~Entry() {
        BSTArray_dtor_cac50(&data);
    }
    static void operator delete(void* p, size_t s) noexcept {
        ((void (*)(void* ptr, size_t size))operator_delete_sized)(p, s);
    }
};

struct Bucket {
    uint32_t key;
    uint32_t pad04;
    Entry* val;
    Bucket* next;
};

struct LockGuard {
    volatile unsigned long* lock;
    __forceinline LockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~LockGuard() {
        volatile unsigned long* v = lock;
        if (v) {
            _mm_lfence();
            if (*v == GetCurrentThreadId()) {
                if (v[1] == 1) {
                    *v = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(v + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(v + 1));
                }
            }
        }
    }
};

struct EntryPtr_1409c6d30 {
    Entry* p;
    __forceinline EntryPtr_1409c6d30() : p(nullptr) {}
    __forceinline ~EntryPtr_1409c6d30() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            delete p;
        }
    }
};

struct TagScope_1409c6d30 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1409c6d30(unsigned tag) {
        slot = &tls_memContext;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1409c6d30() {
        *slot = old;
    }
};

struct GFxVal : Variant {
    __forceinline GFxVal(bool b) {
        type = 5;
        value = b ? 1 : 0;
    }
    __forceinline ~GFxVal() {
        BSScript_Variable_Cleanup(this);
    }
};

}
extern "C" void BSTEventSource_TESQuestStageItemDoneEvent_RemoveEventSink(void* a, void* b);  // 14053dfa0
extern "C" void ListenerSet_Remove_ccaa0(void* a, void* b);  // 1409ccaa0
extern "C" void BSTEventSource_RemoveListener_cc910(void* a, void* b);  // 1409cc910
extern "C" void SkyrimScript_QuestCallbackMgr_ClearEventProcessedCallbacks(void* a, void* fn, bool b);  // 1409ca190
extern "C" void SkyrimScript_QuestCallbackMgr_ClearQuestStageCallbacks(void* a, void* fn, bool b);  // 1409ca290
extern "C" void ReleaseRefCountedEntries_ca390(void* a, void* fn, bool b);  // 1409ca390
extern "C" void EmptyFunction_cb8f0();  // 1409cb8f0
extern "C" void EmptyFunction_cb910();  // 1409cb910
extern "C" void EmptyFunction_cb920();  // 1409cb920
extern "C" char DAT_14198c9e0[];
extern "C" char DAT_14191f8d0[];
extern "C" char DAT_1418e8928[];
extern "C" SkyrimScript__QuestCallbackMgr* SkyrimScript_QuestCallbackMgr_delete_cb120(void** self, char a2);  // 1409cb120
struct SkyrimScript__QuestCallbackMgr;
struct Opaque_1409cb0e0_a1;
namespace {
// Struct_1409c7060_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c7060_a1_2 {
    unsigned char _pad_0[0x1C];
    unsigned char questStartCallbacksLock[0x14];          // 1C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SkyrimScript__QuestCallbackMgr)
    unsigned char questStartCallbacks[0x28];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SkyrimScript__QuestCallbackMgr)
    unsigned char questStageCallbacksLock[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SkyrimScript__QuestCallbackMgr)
    unsigned char stageTable[0x28];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char eventProcessedCallbacksLock[0x10];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SkyrimScript__QuestCallbackMgr)
    unsigned char eventProcessedCallbacks[0x8];           // A0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SkyrimScript__QuestCallbackMgr)
};
static_assert(sizeof(Struct_1409c7060_a1_2) == 0xA8, "Struct_1409c7060_a1_2 layout");
}
namespace {
// Struct_1409c7060_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c7060_a1 {
    unsigned char _pad_0[0x34];
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x30];
    unsigned int stageCapacity;                 // 6C  src: GUESS (medium)
    unsigned int stageFreeCount;                 // 70  src: GUESS (medium)
    unsigned char _pad_74[0x30];
    unsigned int unkA4;                 // A4
    unsigned int unkA8;                 // A8
};
static_assert(sizeof(Struct_1409c7060_a1) == 0xAC, "Struct_1409c7060_a1 layout");
}
namespace {
// Struct_1409c7060_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c7060_buf {
    unsigned char _pad_0[0x10];
    void* writePos;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c7060_buf) == 0x18, "Struct_1409c7060_buf layout");
}
namespace {

struct Stream;
struct Table;

struct Visitor {
    unsigned short flags;
    void* stream;
};

struct SpinLock {
    volatile unsigned long ownerThread;
    volatile long lockCount;
};

__forceinline bool TryAcquire(SpinLock* lock) {
    bool ok = (_InterlockedCompareExchange(&lock->lockCount, 1, 0) == 0);
    _ReadWriteBarrier();
    return ok;
}

__forceinline void AcquireSpinLock(SpinLock* lock) {
    unsigned long tid = GetCurrentThreadId();
    _mm_lfence();
    if (lock->ownerThread == tid) {
        _InterlockedIncrement(&lock->lockCount);
    } else {
        if (!TryAcquire(lock)) {
            _mm_pause();
            if (!TryAcquire(lock)) {
                unsigned int spin = 0;
                do {
                    ++spin;
                    Sleep(spin >= 0x2710 ? 1 : 0);
                } while (!TryAcquire(lock));
            }
            _mm_lfence();
        }
        lock->ownerThread = tid;
        _mm_sfence();
    }
}

__forceinline void ReleaseSpinLock(SpinLock* lock) {
    _mm_lfence();
    if (lock->ownerThread == GetCurrentThreadId()) {
        if (lock->lockCount == 1) {
            lock->ownerThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&lock->lockCount, 0, 1);
        } else {
            _InterlockedDecrement(&lock->lockCount);
        }
    }
}

struct SpinLockGuardNullable {
    SpinLock* lock;
    ~SpinLockGuardNullable() {
        if (lock) {
            ReleaseSpinLock(lock);
        }
    }
};

struct SpinLockGuard_1409c7060 {
    SpinLock* volatile lock;
    __forceinline SpinLockGuard_1409c7060(SpinLock* l) : lock(l) {
        AcquireSpinLock(l);
    }
    __forceinline ~SpinLockGuard_1409c7060() {
        ReleaseSpinLock(lock);
    }
};

}
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" int BSStream_WriteUInt32(void* self, unsigned int v);  // 1409b0ce0
extern "C" unsigned int sub_1409c9710(void* table, void* visitor);
extern "C" unsigned int ScatterTable_SerializeEntries(void* entryTable, void* serializer);  // 1409c9b90
extern "C" bool sub_1409c9dc0(const void* map, void* writer);
namespace {
// Struct_1409c66c0_EntryPtr_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409c66c0_EntryPtr_p {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
static_assert(sizeof(Struct_1409c66c0_EntryPtr_p) == 0x18, "Struct_1409c66c0_EntryPtr_p layout");
}
namespace {
// Struct_1409c66c0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c66c0_cur {
    unsigned char _pad_0[0x14];
    unsigned int capacity;                 // 14  src: GUESS (low)
    unsigned int freeCount;                 // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1409c66c0_cur) == 0x1C, "Struct_1409c66c0_cur layout");
}
extern "C" long long RemoveEntryByValue(void* self, int key, int matchValue);  // 1409c8bb0
// 1415a743c
namespace {
struct LockGuard_1409c66c0 {
    void* lock;
    __forceinline LockGuard_1409c66c0(volatile unsigned long* l) {
        ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&lock, (void*)l);
    }
    __forceinline ~LockGuard_1409c66c0() {
        volatile long* p = (volatile long*)lock;
        if (p) {
            _mm_lfence();
            if ((DWORD)p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(p + 1, 0, 1);
                } else {
                    _InterlockedDecrement(p + 1);
                }
            }
        }
    }
};

struct EntryPtr_1409c66c0 {
    volatile long* p;
    __forceinline EntryPtr_1409c66c0() : p(nullptr) {}
    __forceinline ~EntryPtr_1409c66c0() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            ScatterTable_Clear_cae60(((Struct_1409c66c0_EntryPtr_p*)p)->unk10);
            ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p);
        }
    }
};

struct TagScope_1409c66c0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1409c66c0(unsigned tag) {
        slot = &tls_memContext;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1409c66c0() {
        *slot = old;
    }
};
}
namespace {
// Struct_1409c7330_arr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c7330_arr_2 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c7330_arr_2) == 0x14, "Struct_1409c7330_arr_2 layout");
}
namespace {
// Struct_1409c7330_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c7330_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c7330_arr) == 0xC, "Struct_1409c7330_arr layout");
}
namespace {
// Struct_1409c7330_pObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c7330_pObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c7330_pObj) == 0x10, "Struct_1409c7330_pObj layout");
}
namespace {
struct Stream_1409c7330;
struct Table_1409c7330;
struct IAllocatorFunctor;
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420bca38[];
extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417e16e8;
extern "C" bool sub_1409c8ed0(char* owner, Stream_1409c7330* stream);
extern "C" char BSTHashMap_InsertOrUpdate_ca490(char* table, unsigned* keyPtr, volatile long** valuePtr);  // 1409ca490
extern "C" bool BSTScatterTable_InsertOrAssign_ca870(Table_1409c7330* table, const unsigned int* key, volatile long* const* valueRef);  // 1409ca870
extern "C" char BSTHashMap_SetAt_caa60(char* a1, unsigned* a2, volatile long** a3);  // 1409caa60
extern "C" char sub_1409cb800(void* selfRaw, void* stream);
extern "C" bool SkyrimScript_ReadFormIDFromSave(void* a1, int* a2);  // 1409cfa00
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
// 1415a743c
namespace {

struct Stream_1409c7330 {
    void** vtbl;
    uint32_t pad08;
    uint8_t swapEndian;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct Item24 {
    uint8_t b0;
    uint32_t d4;
    uint32_t d8;
    void* p10;
};

struct SpinLock_1409c7330 {
    volatile unsigned long owner;
    volatile long count;
};

struct LockGuard1 {
    SpinLock_1409c7330* lock;
    __forceinline LockGuard1(volatile unsigned long* lk) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, lk);
    }
    __forceinline ~LockGuard1() {
        SpinLock_1409c7330* p = lock;
        if (p) {
            _mm_lfence();
            if (p->owner == GetCurrentThreadId()) {
                if (p->count == 1) {
                    p->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&p->count, 0, 1);
                } else {
                    _InterlockedDecrement(&p->count);
                }
            }
        }
    }
};

__forceinline void AcquireSpinLock_1409c7330(SpinLock_1409c7330* lock, SpinLock_1409c7330** slot) {
    *slot = lock;
    DWORD tid = GetCurrentThreadId();
    _mm_lfence();
    if (lock->owner == tid) {
        _InterlockedIncrement(&lock->count);
    } else {
        unsigned int spins = 0;
        if (_InterlockedCompareExchange(&lock->count, 1, 0) != 0) {
            _mm_pause();
            if (_InterlockedCompareExchange(&lock->count, 1, 0) != 0) {
                for (;;) {
                    ++spins;
                    DWORD sleepMs = 0;
                    for (;;) {
                        Sleep(sleepMs);
                        if (_InterlockedCompareExchange(&lock->count, 1, 0) == 0)
                            goto acquired;
                        if (spins < 0x2710)
                            break;
                        sleepMs = 1;
                    }
                }
            }
        acquired:
            _mm_lfence();
        }
        (*slot)->owner = tid;
        _mm_sfence();
    }
}

__forceinline void ReleaseSpinLock_1409c7330(SpinLock_1409c7330* lock) {
    _mm_lfence();
    DWORD tid = GetCurrentThreadId();
    if (lock->owner == tid) {
        if (lock->count == 1) {
            lock->owner = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&lock->count, 0, 1);
        } else {
            _InterlockedDecrement(&lock->count);
        }
    }
}

__forceinline bool ReadU32(Stream_1409c7330* s, uint32_t* outVal, uint32_t* tmpSlot) {
    int err = (*(int(__fastcall**)(Stream_1409c7330*, uint32_t, uint32_t*))((char*)s->vtbl + 0x20))(s, 4, tmpSlot);
    if (err == 0) {
        uint32_t v = *tmpSlot;
        *outVal = v;
        if (s->swapEndian)
            *outVal = _byteswap_ulong(v);
    }
    return err == 0;
}

}
namespace {
// Struct_1409c7bc0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c7bc0_p {
    unsigned char _pad_0[0x8];
    void* callbackArray;                        // 08  src: GUESS (low)
    unsigned char callbackTable[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409c7bc0_p) == 0x18, "Struct_1409c7bc0_p layout");
}
// 1415a743c
namespace {

struct TagScope_1409c7bc0 {
    unsigned old;
    __forceinline TagScope_1409c7bc0(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409c7bc0() {
        tls_memContext = old;
    }
};

struct SpinLock_1409c7bc0 {
    volatile unsigned long ownerThread;
    volatile long lockCount;
};

__forceinline bool TryLock(SpinLock_1409c7bc0* lock) {
    bool ok = _InterlockedCompareExchange(&lock->lockCount, 1, 0) == 0;
    _ReadWriteBarrier();
    return ok;
}

__forceinline void LockSpin(SpinLock_1409c7bc0* lock) {
    DWORD tid = GetCurrentThreadId();
    _mm_lfence();
    if (lock->ownerThread == tid) {
        _InterlockedIncrement(&lock->lockCount);
    } else {
        unsigned int spins = 0;
        if (!TryLock(lock)) {
            _mm_pause();
            if (!TryLock(lock)) {
                do {
                    ++spins;
                    Sleep(spins >= 0x2710 ? 1 : 0);
                } while (!TryLock(lock));
            }
            _mm_lfence();
        }
        lock->ownerThread = tid;
        _mm_sfence();
    }
}

__forceinline void UnlockSpin(SpinLock_1409c7bc0* lock) {
    _mm_lfence();
    if (lock->ownerThread == GetCurrentThreadId()) {
        if (lock->lockCount == 1) {
            lock->ownerThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&lock->lockCount, 0, 1);
        } else {
            _InterlockedDecrement(&lock->lockCount);
        }
    }
}

struct SpinGuard1 {
    SpinLock_1409c7bc0* lock;
    __forceinline SpinGuard1(volatile unsigned long* l) {
        ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&lock, (void*)l);
    }
    __forceinline ~SpinGuard1() {
        SpinLock_1409c7bc0* l = lock;
        if (l) {
            UnlockSpin(l);
        }
    }
};

struct SpinGuard2 {
    SpinLock_1409c7bc0* volatile lock;
    __forceinline SpinGuard2(SpinLock_1409c7bc0* l) : lock(l) {
        LockSpin(l);
    }
    __forceinline ~SpinGuard2() {
        UnlockSpin(lock);
    }
};

struct TableNode {
    uint64_t unk0;
    volatile long* ptr;
    uint64_t next;
};

}

// sub_1409c6260  name: Script::Script  // src: GUESS (confidence: high) (constructor pattern: writes vtables at offsets 0/8/0x10/0x40/0x78/0xb0, zeroes fields, registers wit)
// sub_1409c6260: object constructor. Sets global back-pointer, vtables and default fields, registers sub-objects.
void* SkyrimScript__QuestCallbackMgr::Script_1409c6260() {
    SKD_FN(1409c6260);
    Script* self /* src: GUESS (medium) (vtable written at offset 0) */ = (Script*)this;
    SkyrimScript__QuestCallbackMgr* base = (SkyrimScript__QuestCallbackMgr*)self;  // src: GUESS (medium)
    char* inner = (char*)&base->unk18;  // src: GUESS (low)
    if (inner)
        GameScript_QuestCallbackMgr_pInstance = inner - 0x18;
    else
        GameScript_QuestCallbackMgr_pInstance = 0;
    (*(void**)base) = SkyrimScript_QuestCallbackMgr_vftable;
    ((SkyrimScript__QuestCallbackMgr*)base)->__vftable_BSTEventSink = SkyrimScript_QuestCallbackMgr_vftable_BSTEventSink;
    ((SkyrimScript__QuestCallbackMgr*)base)->__vftable_BSTEventSink_10 = SkyrimScript_QuestCallbackMgr_vftable_BSTEventSink_2;
    *(unsigned long long*)&base->questStartCallbacksLock = 0;
    *(unsigned long long*)&base->unk34 = 0;
    base->unk3C = 0;
    *(void**)&base->unk40 = g_Script_ctor_c6260_data_3;
    base->unk50 = 0;
    base->questStageCallbacksLock = 0;
    *(unsigned long long*)&base->questStageCallbacks.capacity = 0;
    base->questStageCallbacks.good = 0;
    base->questStageCallbacks.sentinel = g_Script_ctor_c6260_data_2;
    base->questStageCallbacks.entries = 0;
    base->eventProcessedCallbacksLock = 0;
    *(unsigned long long*)&base->unkA4 = 0;
    base->unkAC = 0;
    *(void**)&base->unkB0 = g_Script_ctor_c6260_data;
    base->unkC0 = 0;

    // Register with the script event source holder singletons.
    Struct_1409c6260_eventHolder* eventHolder = (Struct_1409c6260_eventHolder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
    sub_14053d9b0(&eventHolder->unkAA8, base);
    Struct_1409c6260_eventHolder2* eventHolder2 = (Struct_1409c6260_eventHolder2*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
    sub_1409cb930(&eventHolder2->unkB00, &((SkyrimScript__QuestCallbackMgr*)base)->__vftable_BSTEventSink);
    HighProcessData* eventHolder3 = (HighProcessData*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
    sub_14071f010(eventHolder3, &((SkyrimScript__QuestCallbackMgr*)base)->__vftable_BSTEventSink_10);
    return self;  // src: GUESS (low)
}

// sub_1409c6800  name: SkyrimScript::QuestCallbackMgr::ProcessEvent  // src: LE_MAP (?ProcessEvent@QuestCallbackMgr@SkyrimScript@@UAE?AW4NotifyControl@BSEvent@@ABUTESQuestStageItemDoneEvent@@PAV?$BSTEventSource@UTESQuestStageItemDoneEvent@@@@@Z, matched by vtable slot 0x1 of SkyrimScript::QuestCallbackMgr)
// sub_1409c6800: guarded lookup/dispatch on (a1+0x60) with TLS state tag 0x14, refcount releases, recursive-lock guard released on exit.
BSEventNotifyControl SkyrimScript__QuestCallbackMgr::RemoveCallbackRecord(void* record /* src: GUESS (low) */) {
    SKD_FN(1409c6800);
    RecGuard guard;
    Struct_1409c6800_entry* entryOut = 0;  // src: GUESS (low)
    clib::BSTScatterTable* table = &this->questStageCallbacks;  // src: GUESS (low) [retyped table -> clib::BSTScatterTable: GUESS (confidence: medium), read off the code]
    // acquire the manager's spin lock (at +0x58) for the duration of the lookup
    BSAutoLock_BSSpinLock_ctor(guard.g, (volatile unsigned long*)&this->questStageCallbacksLock);
    bool found = SkyrimScript_QuestCallbackMgr_GetQuestStageCallbacks(table, record, (void**)&entryOut);  // src: GUESS (low)
    Struct_1409c6800_entry* entry = entryOut;  // src: GUESS (low)
    if (found && entryOut) {
        // TLS state slot is set to tag 0x14 for the duration and restored on exit
        ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
        int* tlsState = (int*)&tls[g_tls_index]->memContext;  // src: GUESS (medium)
        int savedTlsState = *tlsState;  // src: GUESS (medium)
        *tlsState = 0x14;
        unsigned int flags = *((unsigned char*)((Struct_1409c6800_record*)record)->stageItem);  // src: GUESS (low)
        int key = ((Struct_1409c6800_record*)record)->stage;  // src: GUESS (low)
        Struct_1409c6800_subEntry* subEntryOut = 0;  // src: GUESS (low)
        bool foundSub = BSTScrapHashMap_Find_cb430(&entry->stageTable, &key, (void**)&subEntryOut);  // src: GUESS (low)
        Struct_1409c6800_subEntry* subEntry = subEntryOut;  // src: GUESS (low)
        if (foundSub && subEntryOut) {
            sub_1409cb6b0(subEntryOut, flags);
            // drop the sub-entry from the table once it has no remaining records
            if (subEntry->count == 0)
                HashTable_Erase(&entry->stageTable, &key);
        }
        if (subEntry) {
            // last reference released: destroy the sub-entry
            if (_InterlockedExchangeAdd((volatile long*)subEntry, -1) == 1) {
                Struct_1409c6800_obj* obj = (Struct_1409c6800_obj*)subEntryOut;  // src: GUESS (low)
                ClearEntriesAndFree(obj->records);
                ReleaseAllEntries(obj->entries);
                ((void (*)(void*, unsigned long long))operator_delete_sized)(obj, 0x58);  // retail frees (p, size); this was sub_1415a743c() with no arguments
            }
            entry = entryOut;
        }
        // if the entry is now empty, erase the record from the table
        if (entry->capacity == entry->freeCount)
            BSTHashMap_Erase_cc6d0(table, record);
        *tlsState = savedTlsState;
    }
    // release the parent entry reference; destroy it on last release
    if (entry && _InterlockedExchangeAdd((volatile long*)entry, -1) == 1) {
        Struct_1409c6800_obj* obj = (Struct_1409c6800_obj*)entryOut;  // src: GUESS (low)
        ScatterTable_Clear_cae60(obj->stageTable);
        ((void (*)(void*, unsigned long long))operator_delete_sized)(obj, 0x38);  // retail frees (p, size); this was sub_1415a743c() with no arguments
    }
    return BSEventNotifyControl::kContinue;
}

// sub_1409c69e0  name: SkyrimScript::QuestCallbackMgr::ProcessEvent  // src: LE_MAP (?ProcessEvent@QuestCallbackMgr@SkyrimScript@@UAE?AW4NotifyControl@BSEvent@@ABUTESQuestStartStopEvent@@PAV?$BSTEventSource@UTESQuestStartStopEvent@@@@@Z, matched by vtable slot 0x1 of SkyrimScript::QuestCallbackMgr (+0x8))
// sub_1409c69e0: processes form 0x4D entry, notifies listeners, and removes it from the scatter table
BSEventNotifyControl SkyrimScript__QuestCallbackMgr::UnregisterFormEntry(TESQuestStartStopEvent* key /* src: GUESS (medium) */) {
    SKD_FN(1409c69e0);
    char* scatter /* src: GUESS (low) */ = (char*)this;
    TESForm* form = TESForm_GetFormByNumericID(*((unsigned int*)key));
    if (form && form->formType == 0x4D) {
        if (*(&key->started) == 0) {
            RefObjGuard guard;
            BSScript__IVirtualMachine* iface = GameVM_pInstance->impl;  // src: GUESS (medium)
            BSScript__IVirtualMachine* ifaceRef = nullptr;  // src: GUESS (medium)
            if (iface) {
                ifaceRef = iface;
                _InterlockedIncrement((volatile long*)&iface->_refCount);
                guard.p = iface;
            }
            BSScript__IObjectHandlePolicy* logger = (BSScript__IObjectHandlePolicy*)ifaceRef->GetObjectHandlePolicy1();  // src: GUESS (low)
            void* entryRec = (void*)logger->GetHandleForObject(0x4D, form);  // src: GUESS (low)
            SkyrimVM_UnregisterObjectHandle(GameVM_pInstance, entryRec);
            BSScript__IObjectHandlePolicy* listenerIface = (BSScript__IObjectHandlePolicy*)ifaceRef->GetObjectHandlePolicy1();  // src: GUESS (low)
            unsigned int listCount = ((TESQuest*)form)->aliases.size;  // src: GUESS (low)
            if (listCount) {
                void** listCur = (void**)((TESQuest*)form)->aliases.data;  // src: GUESS (low)
                void** listEnd = listCur + listCount;  // src: GUESS (low)
                for (; listCur != listEnd; ++listCur) {
                    if (*listCur) {
                        void* listenerRec = (void*)listenerIface->GetHandleForObject(0x8B, *listCur);  // src: GUESS (low)
                        SkyrimVM_UnregisterObjectHandle(GameVM_pInstance, listenerRec);
                    }
                }
            }
        }

        SpinLockGuard lockGuard((volatile unsigned long*)(scatter + 0x14));
        EntryPtr entry;
        if (sub_1409cb5e0(scatter + 0x20, (unsigned int*)key, (void**)&entry.p)) {
            volatile long* p = entry.p;
            if (p) {
                TagScope tag(0x14);
                SkyrimScript_QuestMgrInternal_WaitingOnQuestStartScripts_ResumeAllScripts((void*)p, form, *(&key->started) != 0, *(&key->failed) != 0);
                unsigned int slotHash;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&slotHash, *((unsigned int*)key));
                ScatterNode* table = (ScatterNode*)((Struct_1409c69e0_scatter*)scatter)->entries;
                if (table) {
                    unsigned int mask = ((Struct_1409c69e0_scatter*)scatter)->capacity - 1;
                    ScatterNode* node = &table[slotHash & mask];
                    if (node->next) {
                        ScatterNode* prev = nullptr;
                        unsigned int target = *((unsigned int*)key);
                        ScatterNode* sentinel = (ScatterNode*)((Struct_1409c69e0_scatter*)scatter)->sentinel;
                        while (node->key != target) {
                            prev = node;
                            node = node->next;
                            if (node == sentinel)
                                goto done;
                        }
                        ScatterNode* next = node->next;
                        if (next == sentinel) {
                            if (prev)
                                prev->next = sentinel;
                            node->next = nullptr;
                            ReleaseVal(node->val);
                        } else {
                            node->next = nullptr;
                            ReleaseVal(node->val);
                            if (next) {
                                *node = *next;
                            } else {
                                node->key = 0;
                                node->pad = 0;
                                node->val = nullptr;
                                node->next = nullptr;
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            next->next = nullptr;
                        }
                        ++((Struct_1409c69e0_scatter*)scatter)->freeCount;
                    }
                }
            done:;
            }
        }
    }
    return BSEventNotifyControl::kContinue;
}

// sub_1409c6d30  name: SkyrimScript::QuestCallbackMgr::ProcessEvent  // src: LE_MAP (?ProcessEvent@QuestCallbackMgr@SkyrimScript@@UAE?AW4NotifyControl@BSEvent@@ABUBGSEventProcessedEvent@@PAV?$BSTEventSource@UBGSEventProcessedEvent@@@@@Z, matched by vtable slot 0x1 of SkyrimScript::QuestCallbackMgr (+0x10))
// sub_1409c6d30: notify listeners with GFxValue bool, clear listener array, and erase entry from scatter table
BSEventNotifyControl SkyrimScript__QuestCallbackMgr::RemoveEntry(unsigned int* key /* src: GUESS (medium) */) {
    SKD_FN(1409c6d30);
    // `this` is the BSTEventSink sub-object at +0x10 (retail: SkyrimScript__QuestCallbackMgr's vtable for BSTEventSink, slot 0x1); the object is `outer`
    SkyrimScript__QuestCallbackMgr* outer = reinterpret_cast<SkyrimScript__QuestCallbackMgr*>(reinterpret_cast<char*>(this) - 0x10);
    Struct_1409c6d30_self* self /* src: GUESS (high) */ = (Struct_1409c6d30_self*)this;
    LockGuard lock((volatile unsigned long*)&self->lock);
    EntryPtr_1409c6d30 entryRef;  // src: GUESS (confidence: medium)
    if (sub_1409cb360((char*)&outer->unk98, key, (void**)&entryRef.p)) {
        Entry* entry = entryRef.p;  // src: GUESS (medium)
        if (entry) {
            TagScope_1409c6d30 tag(0x14);
            uint8_t flag = ((Struct_1409c6d30_a1*)key)->isSuccess;  // src: GUESS (medium)
            for (unsigned int i = 0; i < entry->size; ++i) {
                char* entryData = (char*)entry->data;  // src: GUESS (medium)
                BSScript__IVirtualMachine* listener = (BSScript__IVirtualMachine*)((Struct_1409c6d30_entryData_el*)entryData)[i].virtualMachine;  // src: GUESS (medium)
                GFxVal val(flag != 0);
                listener->ReturnFromLatent(*(uint32_t*)&((Struct_1409c6d30_entryData_el*)entryData)[i].stackId, &val);
            }
            Entry* entry2 = entryRef.p;  // src: GUESS (medium)
            Struct_1409c6d30_dataBase* dataBase = (Struct_1409c6d30_dataBase*)entry2->data;  // src: GUESS (medium)
            if (dataBase) {
                unsigned int count = entry2->size;  // src: GUESS (medium)
                if (count) {
                    void** slotPtr = (void**)&dataBase->virtualMachine;  // src: GUESS (medium)
                    size_t remaining = count;  // src: GUESS (medium)
                    do {
                        Struct_1409c6d30_obj* obj = (Struct_1409c6d30_obj*)*slotPtr;  // src: GUESS (medium)
                        if (obj && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1) {
                            ((PolymorphicObject*)obj)->DeletingDtor(1);
                        }
                        slotPtr += 3;
                        --remaining;
                    } while (remaining);
                }
                BSTArrayHeapAllocator_Deallocate(&entry2->data);
                entry2->size = 0;
            }
            unsigned int hash;  // src: GUESS (medium)
            BSCRC32_CRC_4Bytes(&hash, *key);
            Bucket* buckets = (Bucket*)self->buckets;  // src: GUESS (medium)
            if (buckets) {
                Bucket* bucket = &buckets[hash & (self->capacity - 1)];  // src: GUESS (medium)
                if (bucket->next) {
                    Bucket* prev = nullptr;  // src: GUESS (medium)
                    Bucket* sentinel = (Bucket*)self->sentinel;  // src: GUESS (medium)
                    while (bucket->key != *key) {
                        prev = bucket;
                        bucket = bucket->next;
                        if (bucket == sentinel)
                            goto done;
                    }
                    Bucket* nextBucket = bucket->next;  // src: GUESS (medium)
                    Bucket* sentinel2 = (Bucket*)self->sentinel;  // src: GUESS (medium)
                    if (nextBucket == sentinel2) {
                        if (prev)
                            prev->next = sentinel2;
                        bucket->next = nullptr;
                        Entry* oldEntry = bucket->val;  // src: GUESS (medium)
                        if (oldEntry && _InterlockedExchangeAdd(&oldEntry->refCount, -1) == 1) {
                            delete oldEntry;  // src: GUESS (low)
                        }
                    } else {
                        bucket->next = nullptr;
                        Entry* oldEntry2 = bucket->val;  // src: GUESS (medium)
                        if (oldEntry2 && _InterlockedExchangeAdd(&oldEntry2->refCount, -1) == 1) {
                            delete oldEntry2;  // src: GUESS (low)
                        }
                        if (nextBucket) {
                            *bucket = *nextBucket;
                        } else {
                            *(uint64_t*)bucket = 0;
                            bucket->val = nullptr;
                            bucket->next = nullptr;
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        }
                        nextBucket->next = nullptr;
                    }
                    ++self->freeCount;
                }
            }
        done:;
        }
    }
    return BSEventNotifyControl::kContinue;
}

// sub_1409cb120  name: SkyrimScript::QuestCallbackMgr::`scalar deleting destructor'  // src: LE_MAP (??_GQuestCallbackMgr@SkyrimScript@@UAEPAXI@Z, matched by vtable slot 0x0 of SkyrimScript::QuestCallbackMgr)
// sub_1409cb120: construct BSTEventSink-based quest/event listener object at a1 (vtable setup, sub-init, optional thunk on bit0 of a2)
SkyrimScript__QuestCallbackMgr* SkyrimScript__QuestCallbackMgr::Construct(char flags /* src: GUESS (low) */) {
    SKD_FN(1409cb120);
    // vtable slots of the listener object
    (*(void**)this) = SkyrimScript_QuestCallbackMgr_vftable;
    this->__vftable_BSTEventSink = SkyrimScript_QuestCallbackMgr_vftable_BSTEventSink;
    this->__vftable_BSTEventSink_10 = SkyrimScript_QuestCallbackMgr_vftable_BSTEventSink_2;
    ScriptEventSourceHolder* scriptHolder = (ScriptEventSourceHolder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high) (ScriptEventSourceHolder::GetSingleton)
    BSTEventSource_TESQuestStageItemDoneEvent_RemoveEventSink(&static_cast<BSTEventSourceT<TESQuestStageItemDoneEvent>&>(*scriptHolder), this);  // src: GUESS (low)
    ScriptEventSourceHolder* holderB = (ScriptEventSourceHolder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) (second singleton fetch)
    ListenerSet_Remove_ccaa0(&static_cast<BSTEventSourceT<TESQuestStartStopEvent>&>(*holderB), (void**)this + 1);  // src: GUESS (low)
    Opaque_1409cb120_holderC* holderC = (Opaque_1409cb120_holderC*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) (third singleton fetch)
    BSTEventSource_RemoveListener_cc910(holderC, (void**)this + 2);  // src: GUESS (low)
    // register sub-listeners embedded in the object
    SkyrimScript_QuestCallbackMgr_ClearEventProcessedCallbacks(this->eventProcessedCallbacks, (void*)EmptyFunction_cb8f0, true);  // src: GUESS (low)
    SkyrimScript_QuestCallbackMgr_ClearQuestStageCallbacks(&this->questStageCallbacks.pad08, (void*)EmptyFunction_cb910, true);  // src: GUESS (low)
    ReleaseRefCountedEntries_ca390(this->questStartCallbacks, (void*)EmptyFunction_cb920, true);  // src: GUESS (low)
    // final vtable values
    this->__vftable_BSTEventSink_10 = BSTEventSink_BGSEventProcessedEvent_vftable;
    this->__vftable_BSTEventSink = BSTEventSink_TESQuestStartStopEvent_vftable;
    (*(void**)this) = BSTEventSink_TESQuestStageItemDoneEvent_vftable;
    GameScript_QuestCallbackMgr_pInstance = 0;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0xc8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1409cb0d4  name: SkyrimScript::QuestCallbackMgr::`vector deleting destructor'  // src: LE_MAP (??_EQuestCallbackMgr@SkyrimScript@@W3AEPAXI@Z, matched by vtable slot 0x0 of SkyrimScript::QuestCallbackMgr (+0x8))
// locals: src: GUESS (confidence: high) (named from their use)
// Adjustor thunk (-8) to sub_1409cb120.
SkyrimScript__QuestCallbackMgr* SkyrimScript__QuestCallbackMgr::sub_1409cb0d4(char deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1409cb0d4);
    void** subobject = (void**)this;
    return SkyrimScript_QuestCallbackMgr_delete_cb120(subobject - 1, deleteFlags);
}

// sub_1409cb0e0  name: SkyrimScript::QuestCallbackMgr::`vector deleting destructor'  // src: LE_MAP (??_EQuestCallbackMgr@SkyrimScript@@W7AEPAXI@Z, matched by vtable slot 0x0 of SkyrimScript::QuestCallbackMgr (+0x10))
// locals: src: GUESS (confidence: high) (named from their use)
// Adjustor thunk (-0x10) to sub_1409cb120
SkyrimScript__QuestCallbackMgr* SkyrimScript__QuestCallbackMgr::sub_1409cb0e0(char deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1409cb0e0);
    Opaque_1409cb0e0_a1* subobject = (Opaque_1409cb0e0_a1*)this;
    return ((SkyrimScript__QuestCallbackMgr * (*)(void* subobject, char deleteFlags)) SkyrimScript_QuestCallbackMgr_delete_cb120)((char*)subobject - 0x10, deleteFlags);
}

// sub_1409c7060  name: SkyrimScript::QuestCallbackMgr::SaveGame  // src: LE_MAP (?SaveGame@QuestCallbackMgr@SkyrimScript@@QBE_NAAVBSStorage@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 11.7, 2.4 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409c7060: serializes three hash tables under their respective spinlocks
bool SkyrimScript__QuestCallbackMgr::SaveGame(BSMemStorage* memStorage) {
    SKD_FN(1409c7060);
    Struct_1409c7060_a1* object /* src: GUESS (low) */ = (Struct_1409c7060_a1*)this;
    bool ok;
    {
        SpinLockGuardNullable lockGuard;
        ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&lockGuard.lock, ((Struct_1409c7060_a1_2*)object)->questStartCallbacksLock);

        unsigned int count = object->unk34 - object->unk38;
        if (*(char*)&memStorage->swapBytes) {
            count = _byteswap_ulong(count);
        }

        int err;
        if ((memStorage->useStreamBuffer) && memStorage->streamBuffer) {
            err = BSStorage_PrepareStreamBuffer(memStorage, 4);
            if (!err) {
                Struct_1409c7060_buf* buf = (Struct_1409c7060_buf*)*(char**)&memStorage->streamBuffer;
                *(unsigned int*)buf->writePos = count;
                *(char**)&buf->writePos += 4;
            }
        } else {
            err = memStorage->Write(4, &count);
        }

        ok = (err == 0);
        if (!err) {
            Visitor visitor;
            visitor.flags = 0x101;
            visitor.stream = memStorage;
            sub_1409c9dc0(((Struct_1409c7060_a1_2*)object)->questStartCallbacks, &visitor);
            ok = (unsigned char)visitor.flags;
        }
    }

    {
        SpinLockGuard_1409c7060 g2((SpinLock*)((Struct_1409c7060_a1_2*)object)->questStageCallbacksLock);
        if (ok && !BSStream_WriteUInt32(memStorage, object->stageCapacity - object->stageFreeCount)) {
            Visitor visitor;
            visitor.flags = 0x101;
            visitor.stream = memStorage;
            ScatterTable_SerializeEntries(((Struct_1409c7060_a1_2*)object)->stageTable, &visitor);
            ok = (unsigned char)visitor.flags;
        } else {
            ok = false;
        }
    }

    {
        SpinLockGuard_1409c7060 g3((SpinLock*)((Struct_1409c7060_a1_2*)object)->eventProcessedCallbacksLock);
        if (ok && !BSStream_WriteUInt32(memStorage, object->unkA4 - object->unkA8)) {
            Visitor visitor;
            visitor.flags = 0x101;
            visitor.stream = memStorage;
            sub_1409c9710(((Struct_1409c7060_a1_2*)object)->eventProcessedCallbacks, &visitor);
            ok = (unsigned char)visitor.flags;
        } else {
            ok = false;
        }
    }

    return ok;
}

// sub_1409c66c0  name: SkyrimScript::QuestCallbackMgr::RemoveEventHandler  // src: GUESS (confidence: low) (locks a1+0x58, finds keyed entry, calls RemoveEntryByValue on it, erases the key when count drops to)
// sub_1409c66c0: looks up an entry by key under a lock, invokes sub_1409c8bb0, and removes the entry if empty.
void SkyrimScript__QuestCallbackMgr::RemoveEventHandler(unsigned key /* src: GUESS (medium) */, int handler /* src: GUESS (low) */, int context /* src: GUESS (low) */) {
    SKD_FN(1409c66c0);
    clib::BSTScatterTable* table = &this->questStageCallbacks;  // src: GUESS (medium) (event table at +0x60, guarded by lock at +0x58) [retyped table -> clib::BSTScatterTable: GUESS (confidence: medium), read off the code]
    LockGuard_1409c66c0 guard((volatile unsigned long*)&this->questStageCallbacksLock);  // src: GUESS (medium)
    EntryPtr_1409c66c0 ptr;  // src: GUESS (medium)
    bool found = ((bool (*)(void* a1, void* a2, void* a3))SkyrimScript_QuestCallbackMgr_GetQuestStageCallbacks)(table, &key, &ptr.p);  // src: GUESS (medium)
    volatile Struct_1409c66c0_cur* cur = (Struct_1409c66c0_cur*)ptr.p;  // src: GUESS (medium)
    if (found && cur) {
        TagScope_1409c66c0 tag(0x14);  // src: GUESS (low)
        RemoveEntryByValue((char*)cur, handler, context);
        if (*(unsigned*)&cur->capacity == *(unsigned*)&cur->freeCount)
            ((bool (*)(void* a1, void* a2))BSTHashMap_Erase_cc6d0)(table, &key);
    }
}

// sub_1409c7330  name: SkyrimScript::QuestCallbackMgr::Load  // src: GUESS (confidence: low) (reads three lock-guarded sections from a stream, filling refcounted tables at a1+0x1C/0x58/0x90; own)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409c7330: deserializes three locked table sections from a stream into refcounted entries
bool SkyrimScript__QuestCallbackMgr::Load(void* a2__p) {
    SKD_FN(1409c7330);
    Stream_1409c7330* stream = (Stream_1409c7330*)a2__p;
    uint32_t count1 = 0;
    int key1 = 0;
    bool ok;

    {
        LockGuard1 guard1((volatile unsigned long*)&this->questStartCallbacksLock);

        uint32_t tmp66;
        ok = ReadU32(stream, &count1, &tmp66);

        volatile long* ptr1 = nullptr;
        uint32_t i1 = 0;
        if (count1 > 0) {
            while (ok) {
                ok = SkyrimScript_ReadFormIDFromSave(stream, &key1);
                if (ok) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    volatile long* pNew = (volatile long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);
                    if (pNew) {
                        *pNew = 0;
                        char* arr = (char*)(pNew + 2);
                        BSTArrayHeapAllocator_ctor(arr);
                        BSTArrayBase_ctor(arr + 0x10);
                    } else {
                        pNew = nullptr;
                    }

                    volatile long* old = ptr1;
                    if (pNew != old) {
                        if (pNew)
                            _InterlockedIncrement(pNew);
                        ptr1 = pNew;
                        if (old && _InterlockedExchangeAdd(old, -1) == 1) {
                            BSTArray_dtor_cac50((void**)(old + 2));
                            ((void (*)(__int64 aw1))operator_delete_sized)((__int64)old);
                        }
                    }

                    uint32_t subCount = 0;
                    uint32_t tmp67;
                    ok = ReadU32(stream, &subCount, &tmp67);
                    uint32_t j = 0;
                    if (subCount > 0) {
                        while (ok) {
                            Item24 item;
                            item.b0 = 0;
                            *(uint64_t*)&item.d4 = 0;
                            item.p10 = nullptr;
                            ok = sub_1409cb800(&item, stream) != 0;
                            if (ok) {
                                Struct_1409c7330_arr* arr = (Struct_1409c7330_arr*)(ptr1 + 2);
                                IAllocatorFunctor func;
                                func.vtbl = &vtbl_1417e16e8;
                                func.alloc = arr;
                                unsigned idx = BSTArrayBase_AddUninitialized(&((Struct_1409c7330_arr_2*)arr)->count, &func, arr->capacity, 0x18);
                                func.vtbl = &vtbl_1417e1408;
                                if (idx != 0xFFFFFFFF) {
                                    Item24* data = *(Item24**)arr;
                                    data[idx].b0 = item.b0;
                                    data[idx].d4 = item.d4;
                                    data[idx].d8 = item.d8;
                                    Struct_1409c7330_pObj* pObj = (Struct_1409c7330_pObj*)item.p10;
                                    data[idx].p10 = pObj;
                                    if (pObj)
                                        _InterlockedIncrement((volatile long*)pObj->refCount);
                                }
                            }
                            Struct_1409c7330_pObj* pObj = (Struct_1409c7330_pObj*)item.p10;
                            if (pObj && _InterlockedExchangeAdd((volatile long*)pObj->refCount, -1) == 1) {
                                (*(void(__fastcall**)(void*, uint32_t))(*(void***)pObj))(pObj, 1);
                            }
                            if (++j >= subCount)
                                break;
                        }
                    }
                    if (ok)
                        BSTHashMap_SetAt_caa60((char*)&this->questStartCallbacks[0], (unsigned*)&key1, &ptr1);
                }
                if (++i1 >= count1)
                    break;
            }
        }
        if (ptr1 && _InterlockedExchangeAdd(ptr1, -1) == 1) {
            BSTArray_dtor_cac50((void**)(ptr1 + 2));
            ((void (*)(__int64 aw1))operator_delete_sized)((__int64)ptr1);
        }
    }

    if (ok) {
        SpinLock_1409c7330* lock2Slot;
        AcquireSpinLock_1409c7330((SpinLock_1409c7330*)&this->questStageCallbacksLock, &lock2Slot);

        uint32_t tmp68;
        ok = ReadU32(stream, &count1, &tmp68);

        volatile long* ptr2 = nullptr;
        for (uint32_t j = 0; j < count1 && ok; ++j) {
            ok = SkyrimScript_ReadFormIDFromSave(stream, &key1);
            if (ok) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                char* pNew = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);
                if (pNew) {
                    int k = key1;
                    *(uint32_t*)pNew = 0;
                    *(int*)(pNew + 4) = k;
                    *(uint64_t*)(pNew + 0x14) = 0;
                    *(uint32_t*)(pNew + 0x1C) = 0;
                    *(void**)(pNew + 0x20) = g_ScriptCache_LookupAndInvoke_data;
                    *(uint64_t*)(pNew + 0x30) = 0;
                } else {
                    pNew = nullptr;
                }

                if ((volatile long*)pNew != ptr2) {
                    volatile long* old = ptr2;
                    if (pNew)
                        _InterlockedIncrement((volatile long*)pNew);
                    ptr2 = (volatile long*)pNew;
                    if (old && _InterlockedExchangeAdd(old, -1) == 1) {
                        ((void (*)(char* a1))ScatterTable_Clear_cae60)((char*)(old + 4));
                        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)old);
                    }
                }

                ok = sub_1409c8ed0((char*)ptr2, stream);
                if (ok)
                    BSTScatterTable_InsertOrAssign_ca870((Table_1409c7330*)((char*)SCATTER_BODY(&this->questStageCallbacks)), (const unsigned int*)&key1, &ptr2);
            }
        }
        if (ptr2 && _InterlockedExchangeAdd(ptr2, -1) == 1) {
            ((void (*)(char* a1))ScatterTable_Clear_cae60)((char*)(ptr2 + 4));
            ((void (*)(__int64 aw1))operator_delete_sized)((__int64)ptr2);
        }

        ReleaseSpinLock_1409c7330(lock2Slot);

        if (ok) {
            SpinLock_1409c7330* lock3Slot;
            AcquireSpinLock_1409c7330((SpinLock_1409c7330*)&this->eventProcessedCallbacksLock, &lock3Slot);

            int key3 = 0;
            uint32_t tmp69;
            ok = ReadU32(stream, &count1, &tmp69);

            volatile long* ptr3 = nullptr;
            uint32_t entry = 0;
            if (count1 > 0) {
                while (ok) {
                    ok = SkyrimScript_ReadFormIDFromSave(stream, &key3);
                    if (ok) {
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        volatile long* pNew = (volatile long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);
                        if (pNew) {
                            *pNew = 0;
                            char* arr = (char*)(pNew + 2);
                            BSTArrayHeapAllocator_ctor(arr);
                            BSTArrayBase_ctor(arr + 0x10);
                        } else {
                            pNew = nullptr;
                        }

                        volatile long* old = ptr3;
                        if (pNew != old) {
                            if (pNew)
                                _InterlockedIncrement(pNew);
                            ptr3 = pNew;
                            if (old && _InterlockedExchangeAdd(old, -1) == 1) {
                                BSTArray_dtor_cac50((void**)(old + 2));
                                ((void (*)(__int64 aw1))operator_delete_sized)((__int64)old);
                            }
                        }

                        uint32_t subCount = 0;
                        uint32_t tmp70;
                        ok = ReadU32(stream, &subCount, &tmp70);
                        uint32_t j = 0;
                        if (subCount > 0) {
                            while (ok) {
                                Item24 item;
                                item.b0 = 0;
                                *(uint64_t*)&item.d4 = 0;
                                item.p10 = nullptr;
                                ok = sub_1409cb800(&item, stream) != 0;
                                if (ok) {
                                    Struct_1409c7330_arr* arr = (Struct_1409c7330_arr*)(ptr3 + 2);
                                    IAllocatorFunctor func;
                                    func.vtbl = &vtbl_1417e16e8;
                                    func.alloc = arr;
                                    unsigned idx = BSTArrayBase_AddUninitialized(&((Struct_1409c7330_arr_2*)arr)->count, &func, arr->capacity, 0x18);
                                    func.vtbl = &vtbl_1417e1408;
                                    if (idx != 0xFFFFFFFF) {
                                        Item24* data = *(Item24**)arr;
                                        data[idx].b0 = item.b0;
                                        data[idx].d4 = item.d4;
                                        data[idx].d8 = item.d8;
                                        Struct_1409c7330_pObj* pObj = (Struct_1409c7330_pObj*)item.p10;
                                        data[idx].p10 = pObj;
                                        if (pObj)
                                            _InterlockedIncrement((volatile long*)pObj->refCount);
                                    }
                                }
                                Struct_1409c7330_pObj* pObj = (Struct_1409c7330_pObj*)item.p10;
                                if (pObj && _InterlockedExchangeAdd((volatile long*)pObj->refCount, -1) == 1) {
                                    (*(void(__fastcall**)(void*, uint32_t))(*(void***)pObj))(pObj, 1);
                                }
                                if (++j >= subCount)
                                    break;
                            }
                        }
                        if (ok)
                            BSTHashMap_InsertOrUpdate_ca490((char*)&this->eventProcessedCallbacks[0], (unsigned*)&key3, &ptr3);
                    }
                    if (++entry >= count1)
                        break;
                }
            }
            if (ptr3 && _InterlockedExchangeAdd(ptr3, -1) == 1) {
                BSTArray_dtor_cac50((void**)(ptr3 + 2));
                ((void (*)(__int64 aw1))operator_delete_sized)((__int64)ptr3);
            }

            ReleaseSpinLock_1409c7330(lock3Slot);
        }
    }

    return ok;
}

// sub_1409c7bc0  name: SkyrimScript::QuestCallbackMgr::ClearScatterTables  // src: GUESS (confidence: medium) (three spinlock-guarded node tables cleared, refcounted entries released)
// Clears three spinlock-protected scatter tables of refcounted entries on the given object.
void SkyrimScript__QuestCallbackMgr::SkyrimScript_QuestCallbackMgr_ClearScatterTables() {
    SKD_FN(1409c7bc0);
    Struct_1409c7060* self = (Struct_1409c7060*)this;
    TagScope_1409c7bc0 tagScope(0x14);

    {
        SpinGuard1 g1((volatile unsigned long*)&self->unk1C[0]);
        TableNode* nodes = (TableNode*)self->unk50;
        uint32_t cap;
        if (nodes) {
            cap = self->unk34;
            if (cap) {
                do {
                    --cap;
                    if (nodes->next != 0) {
                        ((void (*)(void* node /* src: GUESS (low) */, void* slot /* src: GUESS (low) */))EmptyFunction_cb920)(nodes, &nodes->ptr);
                        nodes->next = 0;
                        volatile Struct_1409c7bc0_p* p = (Struct_1409c7bc0_p*)nodes->ptr;
                        if (p) {
                            if (_InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
                                ((void (*)(void* self))BSTArray_dtor_cac50)((void**)&p->callbackArray);
                                ((void (*)(void* p, unsigned long long size))operator_delete_sized)((void*)p, 0x20);
                            }
                        }
                    }
                    ++nodes;
                } while (cap);
                cap = self->unk34;
            }
        } else {
            self->unk34 = 0;
            cap = 0;
        }
        self->unk38 = cap;
        self->unk3C = cap;
    }

    {
        SpinGuard2 g2((SpinLock_1409c7bc0*)&self->unk58);
        TableNode* nodes = (TableNode*)self->unk88;
        uint32_t cap;
        if (nodes) {
            cap = self->unk6C;
            if (cap) {
                do {
                    --cap;
                    if (nodes->next != 0) {
                        ((void (*)(void* node /* src: GUESS (low) */, void* slot /* src: GUESS (low) */))EmptyFunction_cb910)(nodes, &nodes->ptr);
                        nodes->next = 0;
                        volatile Struct_1409c7bc0_p* p = (Struct_1409c7bc0_p*)nodes->ptr;
                        if (p) {
                            if (_InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
                                ((void (*)(char* entry /* src: GUESS (low) */))ScatterTable_Clear_cae60)((char*)p->callbackTable);
                                ((void (*)(void* p, unsigned long long size))operator_delete_sized)((void*)p, 0x38);
                            }
                        }
                    }
                    ++nodes;
                } while (cap);
                cap = self->unk6C;
            }
        } else {
            self->unk6C = 0;
            cap = 0;
        }
        self->unk70 = cap;
        self->unk74 = cap;
    }

    {
        SpinGuard2 g3((SpinLock_1409c7bc0*)&self->unk90);
        TableNode* nodes = (TableNode*)self->unkC0;
        uint32_t cap;
        if (nodes) {
            cap = self->unkA4;
            if (cap) {
                do {
                    --cap;
                    if (nodes->next != 0) {
                        ((void (*)(void* node /* src: GUESS (low) */, void* slot /* src: GUESS (low) */))EmptyFunction_cb8f0)(nodes, &nodes->ptr);
                        nodes->next = 0;
                        volatile Struct_1409c7bc0_p* p = (Struct_1409c7bc0_p*)nodes->ptr;
                        if (p) {
                            if (_InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
                                ((void (*)(void* self))BSTArray_dtor_cac50)((void**)&p->callbackArray);
                                ((void (*)(void* p, unsigned long long size))operator_delete_sized)((void*)p, 0x20);
                            }
                        }
                    }
                    ++nodes;
                } while (cap);
                cap = self->unkA4;
            }
        } else {
            self->unkA4 = 0;
            cap = 0;
        }
        self->unkA8 = cap;
        self->unkAC = cap;
    }
}
