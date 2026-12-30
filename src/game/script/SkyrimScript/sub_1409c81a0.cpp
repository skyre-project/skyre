// name: SkyrimScript_LookupOrCreateEntry  // src: GUESS (confidence: low) (guarded table lookup at self+0x98, creates refcounted entry if missing, then dispatches callback)
// Guarded lookup/insert of a refcounted entry in a1's tables, then optional callback dispatch.
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409c81a0_callback: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c81a0_callback {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c81a0_callback) == 0xC, "Struct_1409c81a0_callback layout");
}

namespace {
// Struct_1409c81a0_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c81a0_payload {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409c81a0_payload) == 0x18, "Struct_1409c81a0_payload layout");
}

namespace {
// Struct_1409c81a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c81a0_self {
    unsigned char _pad_0[0x90];
    unsigned char lock[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char callbackTable[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char callbackTableBody[0x8];           // A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409c81a0_self) == 0xA8, "Struct_1409c81a0_self layout");
}

namespace {
// Struct_1409c81a0_doomed: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c81a0_doomed {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char events[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c81a0_doomed) == 0x10, "Struct_1409c81a0_doomed layout");
}

namespace {
// Struct_1409c81a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c81a0_entry {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char events[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c81a0_entry) == 0x10, "Struct_1409c81a0_entry layout");
}

namespace {
// Struct_1409c81a0_newEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c81a0_newEntry {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char events[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c81a0_newEntry) == 0x10, "Struct_1409c81a0_newEntry layout");
}

namespace {
// Struct_1409c81a0_oldEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c81a0_oldEntry {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char events[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c81a0_oldEntry) == 0x10, "Struct_1409c81a0_oldEntry layout");
}

namespace {
// Struct_1409c81a0_fresh: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c81a0_fresh {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char events[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c81a0_fresh) == 0x10, "Struct_1409c81a0_fresh layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;

extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" unsigned ScriptEventQueue_PushEntry(void* array, void* record);  // 1409cb240
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" bool sub_1409cb360(char* table, unsigned* keyPtr, void** outRef);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void BSTHashMap_InsertOrUpdate_ca490(char* self, unsigned* key, void** out, void** out2);  // 1409ca490
extern "C" void BSTArray_dtor_cac50(void* p);  // 1409cac50

namespace {
__forceinline void free_obj(volatile void* p) {
    ((void (*)(void*))operator_delete_sized)((void*)p);
}

struct RecGuard {
    void* obj;
    unsigned long long state;
    void* extra;
    __forceinline RecGuard(char* lock) : state(0xFFFFFFFFFFFFFFFEull) {
        BSAutoLock_BSSpinLock_ctor((void**)this, (volatile unsigned long*)lock);
    }
    __forceinline ~RecGuard() {
        void* v13 = obj;
        if (v13) {
            _mm_lfence();
            if (*(unsigned int*)v13 == GetCurrentThreadId()) {
                if (*(volatile long*)((char*)v13 + 4) == 1) {
                    *(volatile unsigned int*)v13 = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)((char*)v13 + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)((char*)v13 + 4));
                }
            }
        }
    }
};
}

extern "C" unsigned int sub_1409c81a0(Struct_1409c81a0_self* self /* src: GUESS (medium) */,
                                      int key /* src: GUESS (medium) */,
                                      int tag /* src: GUESS (low) */,
                                      Struct_1409c81a0_callback* callback /* src: GUESS (low) */) {
    unsigned int prevState;  // src: GUESS (medium)
    unsigned int* threadState;  // src: GUESS (medium)
    volatile Struct_1409c81a0_fresh* fresh;  // src: GUESS (medium)
    volatile Struct_1409c81a0_newEntry* newEntry;  // src: GUESS (medium)
    volatile Struct_1409c81a0_oldEntry* oldEntry;  // src: GUESS (medium)
    volatile Struct_1409c81a0_doomed* doomed;  // src: GUESS (medium)
    volatile Struct_1409c81a0_entry* entry;  // src: GUESS (medium)
    volatile long* allocSlot;  // src: GUESS (medium)
    unsigned int lookupKey;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x48..0x54 {v18 +0x0, v19 +0x4, v20 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v18[0x8 + 0x18];  // recneighbour: + v21 at +0x10 (sub_1409cb240 reads 0x18 bytes)
    using slf_v18_t0 = unsigned char[4];
    slf_v18_t0& recBuf /* src: GUESS (low) */ = *reinterpret_cast<slf_v18_t0*>(slf_v18 + 0x8 + 0x0);
    static_assert(sizeof(slf_v18_t0) <= 0x4, "splitlocal_fix: v18 overruns its retail slot");
    using slf_v18_t1 = int;
    slf_v18_t1& recFlags /* src: GUESS (low) */ = *reinterpret_cast<slf_v18_t1*>(slf_v18 + 0x8 + 0x4);
    static_assert(sizeof(slf_v18_t1) <= 0x4, "splitlocal_fix: v19 overruns its retail slot");
    using slf_v18_t2 = int;
    slf_v18_t2& recTag /* src: GUESS (low) */ = *reinterpret_cast<slf_v18_t2*>(slf_v18 + 0x8 + 0x8);
    static_assert(sizeof(slf_v18_t2) <= 0x4, "splitlocal_fix: v20 overruns its retail slot");
    // recneighbour: v21 [rsp+0x58] = record +0x10 (retail; the callee sub_1409cb240 reads the ref-counted pointer there); was a stand-alone local
    char*& recCallback /* src: GUESS (low) */ = *reinterpret_cast<char**>(slf_v18 + 0x8 + 0x10);

    lookupKey = key;
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
    threadState = &tls[g_tls_index]->memContext;
    prevState = *threadState;
    *threadState = 0x14;
    {
        RecGuard guard((char*)&self->lock);
        entry = nullptr;
        if (sub_1409cb360((char*)&self->callbackTable, &lookupKey, (void**)&entry) && entry)
            goto LABEL_20;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        fresh = (Struct_1409c81a0_fresh*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);
        newEntry = (Struct_1409c81a0_newEntry*)&fresh->refCount;
        allocSlot = &fresh->refCount;
        if (fresh) {
            fresh->refCount = 0;
            Struct_1409c81a0_payload* payload = (Struct_1409c81a0_payload*)&fresh->events;  // src: GUESS (low)
            guard.extra = payload;
            BSTArrayHeapAllocator_ctor((char*)payload);  // src: GUESS (low)
            BSTArrayBase_ctor((char*)&payload->count);  // src: GUESS (low)
        } else {
            newEntry = nullptr;
        }
        if (newEntry)
            _InterlockedIncrement(&newEntry->refCount);
        oldEntry = (Struct_1409c81a0_oldEntry*)&entry->refCount;
        if (&newEntry->refCount != &oldEntry->refCount) {
            if (newEntry)
                _InterlockedIncrement(&newEntry->refCount);
            entry = (Struct_1409c81a0_entry*)&newEntry->refCount;
            if (oldEntry && _InterlockedExchangeAdd(&oldEntry->refCount, -1) == 1) {
                BSTArray_dtor_cac50((char*)&oldEntry->events);
                free_obj(&oldEntry->refCount);
            }
        }
        if (newEntry && _InterlockedExchangeAdd(&newEntry->refCount, -1) == 1) {
            BSTArray_dtor_cac50((char*)&newEntry->events);
            free_obj(&newEntry->refCount);
        }
        BSTHashMap_InsertOrUpdate_ca490((char*)&self->callbackTableBody, &lookupKey, (void**)&entry, (void**)&allocSlot);
        if (entry) {
        LABEL_20:
            recBuf[0] = 0;
            recFlags = 0;
            recTag = tag;
            recCallback = (char*)callback;
            if (callback)
                _InterlockedIncrement((volatile long*)&callback->refCount);
            ScriptEventQueue_PushEntry((char*)&entry->events, recBuf);
            if (recCallback && _InterlockedExchangeAdd((volatile long*)(recCallback + 8), -1) == 1)
                ((PolymorphicObject*)recCallback)->DeletingDtor(1);
        }
        if (entry && _InterlockedExchangeAdd(&entry->refCount, -1) == 1) {
            doomed = (Struct_1409c81a0_doomed*)&entry->refCount;
            BSTArray_dtor_cac50((char*)&doomed->events);
            free_obj(&doomed->refCount);
        }
    }
    *threadState = prevState;
    return prevState;  // src: GUESS (low)
}
