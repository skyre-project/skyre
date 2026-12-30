// name: BSScript::Internal::TwoLevelTable::Insert  // src: GUESS (confidence: low) (two-level locked hash insert keyed by tableKey then subKey, creating outer node on miss)
// Inserts an entry (valueA, valueB) keyed by (tableKey, subKey) into a two-level locked hash table at self+0xE0.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1409b51f0_InnerPtr_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1409b51f0_InnerPtr_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
    unsigned char unk10[0x8];           // 10
};
static_assert(sizeof(Struct_1409b51f0_InnerPtr_p) == 0x18, "Struct_1409b51f0_InnerPtr_p layout");
}

namespace {
// Struct_1409b51f0_OuterPtr_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409b51f0_OuterPtr_p {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
static_assert(sizeof(Struct_1409b51f0_OuterPtr_p) == 0x18, "Struct_1409b51f0_OuterPtr_p layout");
}

namespace {
// Struct_1409b51f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b51f0_self {
    unsigned char _pad_0[0xE0];
    unsigned char outerMap[0x8];           // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char outerTable[0x28];          // E8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char lock[0x8];          // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b51f0_self) == 0x118, "Struct_1409b51f0_self layout");
}

namespace {
// Struct_1409b51f0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b51f0_p {
    unsigned char _pad_0[0x10];
    unsigned char innerMap[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b51f0_p) == 0x18, "Struct_1409b51f0_p layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420bc9fc[];

extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" char BSScatterTable_Insert_b64f0(char* map, unsigned* key, volatile long** valuePtr);  // 1409b64f0
extern "C" char BSTScatterTable_Insert_b68a0(char* a1, int* a2, volatile long** a3, void* a4);  // 1409b68a0
extern "C" void ClearSharedEntryArray(char* arr);  // 1409b7100
extern "C" unsigned char BSTHashMap_Lookup_b7790(char* self, int* key, volatile long** out);  // 1409b7790
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" float BSFixedString_Release(void* self);  // 140eb1100
extern "C" void operator_delete_sized(void* ptr, unsigned long long size) noexcept;  // 1415a743c

namespace {

__forceinline void* MMAlloc(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct SpinLockGuard {
    volatile unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};

struct MemberField {
    void* val;
    __forceinline MemberField(void* const* src) {
        BSFixedString_ctor_b1040(&val, src);
    }
    __forceinline ~MemberField() {
        BSFixedString_Release(&val);
    }
};

struct InnerNode {
    volatile long refCount;
    int pad04;
    MemberField f08;
    MemberField f10;

    static void* operator new(size_t sz) {
        return MMAlloc(sz);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }

    __forceinline InnerNode(void* const* a4, void* const* a5)
        : refCount(0), f08(a4), f10(a5) {}
};

struct OuterNode {
    volatile long refCount;
    int pad04;
    uint64_t f08;
    uint64_t f10;
    uint64_t f18;
    void* sentinel;
    uint64_t f28;
    uint64_t f30;

    static void* operator new(size_t sz) {
        return MMAlloc(sz);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }

    __forceinline OuterNode() {
        *(uint64_t*)&refCount = 0;
        f08 = 0;
        f10 = 0;
        f18 = 0;
        f28 = 0;
        refCount = 0;
        *(uint64_t*)&((uint32_t*)&f10)[1] = 0;
        ((uint32_t*)&this->f18)[1] = 0;
        sentinel = g_InsertNestedMapEntry_data_2;
        f30 = 0;
    }
};

struct OuterPtr {
    OuterNode* p;
    __forceinline OuterPtr() : p(nullptr) {}
    __forceinline ~OuterPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ClearSharedEntryArray((char*)((Struct_1409b51f0_OuterPtr_p*)p)->unk10);
            operator_delete_sized(p, 0x38);
        }
    }
};

struct InnerPtr {
    InnerNode* p;
    __forceinline InnerPtr(InnerNode* node) : p(node) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
    }
    __forceinline ~InnerPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            BSFixedString_Release((char*)((Struct_1409b51f0_InnerPtr_p*)p)->unk10);
            BSFixedString_Release((char*)((Struct_1409b51f0_InnerPtr_p*)p)->unk08);
            operator_delete_sized(p, 0x18);
        }
    }
};

}  // namespace

extern "C" void sub_1409b51f0(Struct_1409b51f0_self* self, int tableKey /* src: GUESS (medium) */, unsigned subKey /* src: GUESS (medium) */, void* const* valueA /* src: GUESS (medium) */, void* const* valueB /* src: GUESS (medium) */) {
    unsigned* tlsSlot = &core1_tlsAllocTag;  // src: GUESS (high) thread-local tag slot
    unsigned oldTag1 = *tlsSlot;  // src: GUESS (high) saved tag to restore on exit
    *tlsSlot = 0x18;

    {
        SpinLockGuard lockGuard((unsigned*)&self->lock);  // src: GUESS (high) RAII lock on self+0x110
        OuterPtr outer;  // src: GUESS (high) owning ref to outer node
        int key = tableKey;  // src: GUESS (medium) lookup key copy

        if (!BSTHashMap_Lookup_b7790((char*)&self->outerMap, &key, (volatile long**)&outer.p) || !outer.p) {
            unsigned oldTag2 = *tlsSlot;  // src: GUESS (high) saved tag for the inner allocation
            *tlsSlot = 0x18;

            OuterNode* created = new OuterNode();  // src: GUESS (medium) freshly allocated outer node
            if (created) {
                _InterlockedIncrement(&created->refCount);
            }

            OuterNode* prev = outer.p;  // src: GUESS (medium) previously stored outer node
            if (created != prev) {
                if (created) {
                    _InterlockedIncrement(&created->refCount);
                }
                outer.p = created;
                if (prev && _InterlockedExchangeAdd(&prev->refCount, -1) == 1) {
                    ClearSharedEntryArray((char*)&prev->f10);  // src: GUESS (confidence: medium) (read off the code: member OuterNode)
                    operator_delete_sized(prev, 0x38);
                }
            }
            if (created && _InterlockedExchangeAdd(&created->refCount, -1) == 1) {
                ClearSharedEntryArray((char*)&created->f10);  // src: GUESS (confidence: medium) (read off the code: member none)
                operator_delete_sized(created, 0x38);
            }

            char dummy;  // src: GUESS (low) unused out-parameter
            BSTScatterTable_Insert_b68a0((char*)&self->outerTable, &key, (volatile long**)&outer.p, &dummy);
            *tlsSlot = oldTag2;
        }

        InnerPtr inner(new InnerNode(valueA, valueB));  // src: GUESS (high) owning ref to new inner node
        BSScatterTable_Insert_b64f0((char*)((Struct_1409b51f0_p*)outer.p)->innerMap, &subKey, (volatile long**)&inner.p);
    }

    *tlsSlot = oldTag1;
}
