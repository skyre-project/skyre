// name: InsertNestedMapEntry  // src: GUESS (confidence: low) (three-level keyed insert keyA, keyB, keyC under spinlock at table+0x30, ref-counted nodes)
// sub_1409b2b40: inserts a pair of ref-counted entries into a nested two-level map under a spinlock
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409b2b40_Ptr1_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1409b2b40_Ptr1_p {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
static_assert(sizeof(Struct_1409b2b40_Ptr1_p) == 0x18, "Struct_1409b2b40_Ptr1_p layout");
}

namespace {
// Struct_1409b2b40_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b2b40_table {
    unsigned char _pad_0[0x8];
    unsigned char outerMap[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int lock;                 // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b2b40_table) == 0x34, "Struct_1409b2b40_table layout");
}

namespace {
// Struct_1409b2b40_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b2b40_p {
    unsigned char _pad_0[0x8];
    unsigned char innerMap[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char insertMap[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409b2b40_p) == 0x18, "Struct_1409b2b40_p layout");
}

namespace {
// Struct_1409b2b40_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b2b40_p_2 {
    unsigned char _pad_0[0x10];
    unsigned char leafMap[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b2b40_p_2) == 0x18, "Struct_1409b2b40_p_2 layout");
}

namespace {
// Struct_1409b2b40_old1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b2b40_old1 {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char entryTable[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b2b40_old1) == 0x18, "Struct_1409b2b40_old1 layout");
}

namespace {
// Struct_1409b2b40_old2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b2b40_old2 {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char entryTable[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b2b40_old2) == 0x18, "Struct_1409b2b40_old2 layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420bc9f8[];
extern "C" char DAT_1420bc9fc[];

extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" char BSScatterTable_Insert_b64f0(char* a1, unsigned* a2, volatile long** a3, void* a4);  // 1409b64f0
extern "C" char BSTHashMap_Insert_b6a90(char* a1, unsigned* a2, volatile long** a3, void* a4);  // 1409b6a90
extern "C" char BSTHashMap_Insert_b6c80(char* a1, unsigned* a2, volatile long** a3, void* a4);  // 1409b6c80
extern "C" void ClearSharedEntryArray(char* arr);  // 1409b7100
extern "C" void ReleaseEntryArray_b7200(char* self);  // 1409b7200
extern "C" unsigned char BSTHashMapBase_GetAt_b7860(char* self, unsigned* key, long** outRef);  // 1409b7860
extern "C" unsigned char BSTHashMap_Lookup_b7930(char* map, unsigned* key, volatile signed __int32** outRef);  // 1409b7930
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c

namespace {

struct SpinLockGuard {
    unsigned* lock;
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

struct LeafItem {
    void* ptr;
    __forceinline LeafItem(void* const* src) {
        BSFixedString_ctor_b1040(&ptr, src);
    }
    __forceinline ~LeafItem() {
        BSFixedString_Release(&ptr);
    }
};

struct LeafNode {
    volatile long refCount;
    unsigned pad4;
    LeafItem item1;
    LeafItem item2;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }

    __forceinline LeafNode(void* const* a5, void* const* a6)
        : refCount(0), item1(a5), item2(a6) {}
};

struct SubNode2 {
    volatile long refCount;
    unsigned pad4;
    uint64_t f8;
    uint64_t f10;
    uint64_t f18;
    void* f20;
    uint64_t f28;
    uint64_t f30;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }

    __forceinline SubNode2() : refCount(0), pad4(0), f8(0), f10(0), f18(0), f28(0) {
        refCount = 0;
        *(uint64_t*)&((uint32_t*)&f10)[1] = 0;
        ((uint32_t*)&this->f18)[1] = 0;
        f20 = g_InsertNestedMapEntry_data_2;
        f30 = 0;
    }
};

struct SubNode1 {
    volatile long refCount;
    unsigned pad4;
    uint64_t f8;
    uint64_t f10;
    uint64_t f18;
    void* f20;
    uint64_t f28;
    uint64_t f30;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }

    __forceinline SubNode1() : refCount(0), pad4(0), f8(0), f10(0), f18(0), f28(0) {
        refCount = 0;
        *(uint64_t*)&((uint32_t*)&f10)[1] = 0;
        ((uint32_t*)&this->f18)[1] = 0;
        f20 = g_InsertNestedMapEntry_data;
        f30 = 0;
    }
};

struct Ptr1 {
    volatile long* p;
    __forceinline Ptr1() : p(nullptr) {}
    __forceinline ~Ptr1() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            ReleaseEntryArray_b7200((char*)((Struct_1409b2b40_Ptr1_p*)p)->unk10);
            operator_delete_sized((void*)p, 0x38);
        }
    }
};

struct Ptr2 {
    volatile long* p;
    __forceinline Ptr2() : p(nullptr) {}
    __forceinline ~Ptr2() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            ClearSharedEntryArray((char*)((Struct_1409b2b40_Ptr1_p*)p)->unk10);
            operator_delete_sized((void*)p, 0x38);
        }
    }
};

struct Ptr3 {
    LeafNode* p;
    __forceinline Ptr3(LeafNode* n) : p(n) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
    }
    __forceinline ~Ptr3() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            BSFixedString_Release(&p->item2.ptr);
            BSFixedString_Release(&p->item1.ptr);
            operator_delete_sized(p, 0x18);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1409b2b40(
    Struct_1409b2b40_table* table /* src: GUESS (medium) */,
    unsigned keyA /* src: GUESS (medium) */,
    unsigned keyB /* src: GUESS (medium) */,
    unsigned keyC /* src: GUESS (medium) */,
    void* const* srcA /* src: GUESS (medium) */,
    void* const* srcB /* src: GUESS (medium) */) {
    unsigned* tlsSlot = &core1_tlsAllocTag;  // src: GUESS (medium) saved TLS alloc tag
    unsigned oldTag1 = *tlsSlot;  // src: GUESS (medium) previous tag, restored on exit
    *tlsSlot = 0x18;

    {
        SpinLockGuard lockGuard((unsigned*)&table->lock);  // src: GUESS (medium) guards the map at +0x30
        Ptr1 levelOneRef;
        unsigned key1 = keyA;  // src: GUESS (medium) first-level key

        if (!BSTHashMapBase_GetAt_b7860((char*)table, &key1, (long**)&levelOneRef.p) || !levelOneRef.p) {
            unsigned oldTag2 = *tlsSlot;  // src: GUESS (medium) nested tag save
            *tlsSlot = 0x18;

            SubNode1* freshNodeA = new SubNode1();  // src: GUESS (medium) new first-level node
            if (freshNodeA) {
                _InterlockedIncrement(&freshNodeA->refCount);
            }

            volatile Struct_1409b2b40_old1* old1 = (Struct_1409b2b40_old1*)levelOneRef.p;  // src: GUESS (medium) previous first-level entry
            if ((volatile long*)freshNodeA != &old1->refCount) {
                if (freshNodeA) {
                    _InterlockedIncrement(&freshNodeA->refCount);
                }
                levelOneRef.p = (volatile long*)freshNodeA;
                if (old1 && _InterlockedExchangeAdd(&old1->refCount, -1) == 1) {
                    ReleaseEntryArray_b7200((char*)&old1->entryTable);
                    operator_delete_sized((void*)old1, 0x38);
                }
            }
            if (freshNodeA && _InterlockedExchangeAdd(&freshNodeA->refCount, -1) == 1) {
                ReleaseEntryArray_b7200((char*)&freshNodeA->f10);  // src: GUESS (confidence: medium) (read off the code: member SubNode1)
                operator_delete_sized(freshNodeA, 0x38);
            }

            u64 dummy1;  // src: GUESS (low) out-param, value unused
            BSTHashMap_Insert_b6a90((char*)&table->outerMap, &key1, &levelOneRef.p, &dummy1);
            *tlsSlot = oldTag2;
        }

        Ptr2 levelTwoRef;
        if (!BSTHashMap_Lookup_b7930((char*)((Struct_1409b2b40_p*)levelOneRef.p)->innerMap, &keyB, (volatile signed __int32**)&levelTwoRef.p) || !levelTwoRef.p) {
            SubNode2* freshNodeB = new SubNode2();  // src: GUESS (medium) new second-level node
            if (freshNodeB) {
                _InterlockedIncrement(&freshNodeB->refCount);
            }

            volatile Struct_1409b2b40_old2* old2 = (Struct_1409b2b40_old2*)levelTwoRef.p;  // src: GUESS (medium) previous second-level entry
            if ((volatile long*)freshNodeB != &old2->refCount) {
                if (freshNodeB) {
                    _InterlockedIncrement(&freshNodeB->refCount);
                }
                levelTwoRef.p = (volatile long*)freshNodeB;
                if (old2 && _InterlockedExchangeAdd(&old2->refCount, -1) == 1) {
                    ClearSharedEntryArray((char*)&old2->entryTable);
                    operator_delete_sized((void*)old2, 0x38);
                }
            }
            if (freshNodeB && _InterlockedExchangeAdd(&freshNodeB->refCount, -1) == 1) {
                ClearSharedEntryArray((char*)&freshNodeB->f10);  // src: GUESS (confidence: medium) (read off the code: member none)
                operator_delete_sized(freshNodeB, 0x38);
            }

            u64 dummy2;  // src: GUESS (low) out-param, value unused
            BSTHashMap_Insert_b6c80((char*)((Struct_1409b2b40_p*)levelOneRef.p)->insertMap, &keyB, &levelTwoRef.p, &dummy2);
        }

        LeafNode* leaf = new LeafNode(srcA, srcB);  // src: GUESS (medium) new leaf entry
        Ptr3 leafRef(leaf);
        u64 dummy3;  // src: GUESS (low) out-param, value unused
        BSScatterTable_Insert_b64f0((char*)((Struct_1409b2b40_p_2*)levelTwoRef.p)->leafMap, &keyC, (volatile long**)&leafRef.p, &dummy3);
    }

    *tlsSlot = oldTag1;
}
