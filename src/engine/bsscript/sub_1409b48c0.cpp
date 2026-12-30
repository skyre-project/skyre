// name: BSScript::Object::SetLockedPairEntry  // src: GUESS (confidence: low) (locks self+0xD8, allocates a refcounted 0x18-byte node, swaps it into the pair slot, releases the ol)
// sub_1409b48c0: TLS-tagged locked update of a refcounted pair node at a1+0xD8; returns previous TLS tag word.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409b48c0_node: a record only this function uses (the 0x18-byte refcounted node it allocates); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1409b48c0_node {
    int refCount;  // 00  refcount  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b48c0_node) == 0x18, "Struct_1409b48c0_node layout");
// Struct_1409b48c0_lock: a record only this function uses (the lock word pair at self+0xD8); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1409b48c0_lock {
    unsigned int ownerThread;                 // 00  owner thread id  src: GUESS (medium)
    int lockCount;                          // 04  recursion count  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b48c0_lock) == 0x8, "Struct_1409b48c0_lock layout");
// Struct_1409b48c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b48c0_self {
    unsigned char _pad_0[0xD8];
    Struct_1409b48c0_lock lock;  // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b48c0_self) == 0xE0, "Struct_1409b48c0_self layout");
// Struct_1409b48c0_pair: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b48c0_pair {
    unsigned char _pad_0[0x8];
    Struct_1409b48c0_node* fragment;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b48c0_pair) == 0x10, "Struct_1409b48c0_pair layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long SkyrimScript_FragmentSystem_GetOrCreatePackageFragments(void* self, int key, void* out);  // 1409b5ed0
extern "C" void BSTSmartPointerIntrusiveRefCount_Release_b9000(void* p);  // 1409b9000

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    __forceinline TagScope(unsigned* q) : p(q), old(*q) { *q = 0x18; }
    __forceinline ~TagScope() { *p = old; }
};
}

extern "C" unsigned int sub_1409b48c0(Struct_1409b48c0_self* self /* src: GUESS (high) */,
                                      unsigned flags /* src: GUESS (low) */,
                                      void* const* srcA /* src: GUESS (low) */,
                                      void* const* srcB /* src: GUESS (low) */) {
    unsigned* tlsSlot = (unsigned*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope tag(tlsSlot);
    Struct_1409b48c0_lock* lockWord = &self->lock;  // src: GUESS (medium)
    BSRecursiveLock_Lock(lockWord, 0);
    void* slots[3];  // src: GUESS (medium)
    slots[0] = 0;
    SkyrimScript_FragmentSystem_GetOrCreatePackageFragments(self, flags, &slots[0]);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1409b48c0_node* node = (Struct_1409b48c0_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
    Struct_1409b48c0_node* entry = node;  // src: GUESS (medium)
    slots[2] = node;
    if (node) {
        node->refCount = 0;
        BSFixedString_ctor_b1040(node->unk08, (void*)srcA);
        BSFixedString_ctor_b1040(node->unk10, (void*)srcB);  // the entry stores the node itself (entry stays node)
    } else {
        entry = nullptr;
    }
    Struct_1409b48c0_pair* pair = (Struct_1409b48c0_pair*)slots[0];  // src: GUESS (medium)
    Struct_1409b48c0_node* oldNode = pair->fragment;  // src: GUESS (medium)
    if (entry != oldNode) {
        if (entry)
            _InterlockedIncrement((volatile long*)entry);
        pair->fragment = entry;
        if (oldNode) {
            if (_InterlockedExchangeAdd((volatile long*)oldNode, -1) == 1) {
                BSFixedString_Release(oldNode->unk10);
                BSFixedString_Release(oldNode->unk08);
                operator_delete_sized(oldNode, 0x18);
            }
        }
    }
    BSTSmartPointerIntrusiveRefCount_Release_b9000(slots[0]);
    if (lockWord) {
        _mm_lfence();
        if (lockWord->ownerThread == GetCurrentThreadId()) {
            if (lockWord->lockCount == 1) {
                lockWord->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockWord->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockWord->lockCount);
            }
        }
    }
    return tag.old;
}
