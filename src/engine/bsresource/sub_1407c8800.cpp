// name: BSResource::EntryDB::GetCachedEntry  // src: GUESS (confidence: low) (locks self+0x48, probes a hashed cache by key, swaps refcounted result into *out, then falls back to)
// sub_1407c8800: lock-guarded cache lookup; swaps refcounted result into *a3 and returns success.
#include "polymorphic_object.h"
#include "types/AutoRegisterCreator.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "creator_managers.h"

namespace {
// Struct_1407c8800_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407c8800_a2 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1407c8800_out: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407c8800_out {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1407c8800_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c8800_self {
    unsigned char _pad_0[0x18];
    unsigned char entryMap[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char entryTable[0x28];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c8800_self) == 0x50, "Struct_1407c8800_self layout");
}

namespace {
// Struct_1407c8800_DAT_143252070_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c8800_DAT_143252070_el {
    unsigned char head[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1407c8800_DAT_143252070_el) == 0x18, "Struct_1407c8800_DAT_143252070_el layout");
}

// Opaque_1407c8800_resultRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c8800_resultRef;

namespace {
// Struct_1407c8800_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c8800_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int initEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1407c8800_tlsBlock) == 0x2A10, "Struct_1407c8800_tlsBlock layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTHashMap_Clear_On_9fdb0(void);  // 14179fdb0
extern "C" bool BSTHashMap_Find_c83c0(void* self, void* key, void* out);  // 1407c83c0
extern "C" void BSTScatterTable_InsertOrAssign_c7cb0(char* self, unsigned long long* key, __int64* out, void* r9);  // 1407c7cb0

extern "C" unsigned DAT_14369a278;

namespace {
struct Node {
    unsigned long long key;
    void* val;
    Node* next;
};

struct LockGuard {
    void* p;
    long long st;
    LockGuard(char* lock /* src: GUESS (medium) lock word inside the cache object */) : st(-2) {
        BSAutoLock_BSSpinLock_ctor(&p, lock);
    }
    ~LockGuard() {
        char* cache = (char*)p;  // src: GUESS (medium) lock-owner record
        if (cache) {
            _mm_lfence();
            if (((clib::BSSpinLock*)cache)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)cache)->lockCount == 1) {
                    ((clib::BSSpinLock*)cache)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)cache)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)cache)->lockCount);
                }
            }
        }
    }
};
}

extern "C" __int64 sub_1407c8800(Struct_1407c8800_self* self /* src: GUESS (medium) */,
                                 clib::BSFixedString* key /* src: GUESS (medium) */,
                                 s64* out /* src: GUESS (medium) */) {
    unsigned char ok = 1;  // src: GUESS (medium) success flag returned to caller
    {
        LockGuard g((char*)&self->lock);  // src: GUESS (low) RAII lock on the cache mutex at self+0x48
        if (!BSTHashMap_Find_c83c0(&self->entryMap, key, out)) {
            __int64 found = 0;  // src: GUESS (medium) cache hit object
            ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) per-thread slot table
            Struct_1407c8800_tlsBlock* tlsBlock = (Struct_1407c8800_tlsBlock*)tlsSlots[g_tls_index];  // src: GUESS (medium) this thread's cache state
            creator_managers::CachedEntries* cachedEntries = creator_managers::CachedEntries::GetSingleton();
            unsigned hash;  // src: GUESS (medium) hash of key
            BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key->data);
            if (((void*)cachedEntries->creators.entries)) {
                unsigned idx = hash & (cachedEntries->creators.capacity - 1);  // src: GUESS (medium) bucket index
                Node* node = (Node*)((Struct_1407c8800_DAT_143252070_el*)((void*)cachedEntries->creators.entries))[(size_t)idx].head;  // src: GUESS (medium) current chain node
                if (node->next) {
                    while (node->key != (unsigned long long)key->data) {
                        node = node->next;
                        if ((void*)node == ((void*)cachedEntries->creators.sentinel)) goto LABEL_10;
                    }
                    AutoRegisterCreator* val = (AutoRegisterCreator*)node->val;  // src: GUESS (medium) refcounted entry [retyped val -> AutoRegisterCreator: GUESS (confidence: medium), read off the code]
                    if (val)
                        found = ((__int64 (*)(void*, void*))(*(AutoRegisterCreator_vtbl**)val)->Create)(val, ((void*)cachedEntries->creators.sentinel));
                }
            }
        LABEL_10:
            __int64 oldVal = *out;  // src: GUESS (medium) previously held result
            if (found != oldVal) {
                if (found)
                    _InterlockedIncrement((volatile long*)&((Struct_1407c8800_a2*)found)->refCount[0]);
                *out = found;
                if (oldVal && _InterlockedExchangeAdd((volatile long*)&((Struct_1407c8800_out*)oldVal)->refCount[0], -1) == 1)
                    ((PolymorphicObject*)oldVal)->DeletingDtor(1);
            }
            if (*out) {
                Opaque_1407c8800_resultRef* resultRef;  // src: GUESS (low) extra output slot
                BSTScatterTable_InsertOrAssign_c7cb0((char*)&self->entryTable, (unsigned long long*)key, out, &resultRef);
            } else {
                ok = 0;
            }
        }
    }
    return ok;  // src: GUESS (low)
}
