// SynchronizedMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SynchronizedMap.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with SynchronizedMap.cpp.
#include "polymorphic_object.h"
#include "types/SynchronizedMap.h"
#include "types/Struct_140fc3e90.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140fc59f0_ref1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc59f0_ref1 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc59f0_ref1) == 0xC, "Struct_140fc59f0_ref1 layout");
}

namespace {
// Struct_140fc59f0_ref2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc59f0_ref2 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc59f0_ref2) == 0xC, "Struct_140fc59f0_ref2 layout");
}
namespace {
// Struct_140fc59f0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fc59f0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long item;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc59f0_node) == 0x18, "Struct_140fc59f0_node layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" int sub_140fc41e0(void* p);
extern "C" void* SynchronizedMap_Initialize(void* p, unsigned int v);
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope(unsigned int* s) : slot(s), old(*s) { *s = 4; }
    ~TagScope() { *slot = old; }
};
}

// sub_140fc59f0  name: SynchronizedMap::Clear  // src: GUESS (confidence: medium) (walks bucket array at +0x18 freeing nodes, zeroes head at +0x28, optional reallocation flag)
// Clears a bucketed refcounted node list at a1, frees/reallocates the head at +0x28 (TLS-tagged scope).
long long SynchronizedMap::Clear(char reallocate /* src: GUESS (low) */) {
    SKD_FN(140fc59f0);
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned int* tagSlot = (unsigned int*)(((char**)tlsBase)[tlsIndex] + 0x768);  // src: GUESS (medium)
    TagScope tag(tagSlot);
    long long result = 0;
    unsigned int* head = (unsigned int*)this->threadSlots;  // src: GUESS (medium)
    if (head) {
        unsigned int headFlags = *head;  // src: GUESS (low)
        sub_140fc41e0(head);
        operator_delete_sized(head, 0x18);
        this->threadSlots = 0;
        this->entryCount = 0;
        unsigned int bucketIndex = 0;  // src: GUESS (medium)
        if (this->unk10) {
            Struct_140fc59f0_node* node = 0;  // src: GUESS (medium)
            unsigned long long nextNode = 0;  // src: GUESS (medium)
            do {
                unsigned long long bucketOffset = 8ULL * bucketIndex;  // src: GUESS (low)
                node = (Struct_140fc59f0_node*)(*(unsigned long long*)((char*)this->buckets + bucketOffset) & ~1ULL);
                *(unsigned long long*)((char*)this->buckets + bucketOffset) = 0;
                if (node) {
                    do {
                        nextNode = node->next & ~1ULL;
                        node->next = 0;
                        Struct_140fc59f0_ref1* ref1 = (Struct_140fc59f0_ref1*)node->item;  // src: GUESS (low)
                        if (ref1) {
                            node->item = 0;
                            if (_InterlockedExchangeAdd((volatile long*)&ref1->refCount, -1) == 1)
                                ((PolymorphicObject*)ref1)->DeletingDtor(1);
                        }
                        ((void (*)(void*, void*))(*(const SynchronizedMap_vtbl**)this)->ReleaseItem)(this, (void*)node->key);  // class: GUESS (confidence: medium) (read, not recorded)
                        Struct_140fc59f0_ref2* ref2 = (Struct_140fc59f0_ref2*)node->item;  // src: GUESS (low)
                        if (ref2 && _InterlockedExchangeAdd((volatile long*)&ref2->refCount, -1) == 1)
                            ((PolymorphicObject*)ref2)->DeletingDtor(1);
                        operator_delete_sized(node, 0x18);
                        node = (Struct_140fc59f0_node*)nextNode;
                    } while (nextNode);
                }
                ++bucketIndex;
            } while (bucketIndex < this->unk10);
        }
        if (!reallocate) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_140fc3e90* mmAlloc = (Struct_140fc3e90*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
            Struct_140fc3e90* newHead = 0;  // src: GUESS (medium)
            if (mmAlloc) {
                newHead = (Struct_140fc3e90*)SynchronizedMap_Initialize(mmAlloc, headFlags);
            }
            *(void**)&this->threadSlots = newHead;
            result = (long long)newHead;
        }
    }
    return result;
}
