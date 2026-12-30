// BGSIdleCollection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSIdleCollection.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSIdleCollection.cpp.
#include "types/BGSIdleCollection.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <new>
#include "global_names.h"  // global names
extern "C" char vtbl_1417df548[];
extern "C" char vtbl_1417f7ee8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct BaseFormComponent {
    void* vtbl;
    __forceinline ~BaseFormComponent() {
        vtbl = vtbl_1417df548;
    }
};

struct BGSIdleCollection_1401d7620 : BaseFormComponent {
    char pad8;
    char count;
    char padA[6];
    void* idles;

    __forceinline ~BGSIdleCollection_1401d7620() {
        vtbl = vtbl_1417f7ee8;
        unsigned* tagPtr = &core1_tlsAllocTag;
        unsigned oldTag = *tagPtr;
        *tagPtr = 0x65;
        void* idleArray = idles;  // src: GUESS (high)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::Deallocate
        MemoryManager_Instance_cbuffer.Deallocate(idleArray, false);
        count = 0;
        idles = nullptr;
        *tagPtr = oldTag;
    }
};
}
struct MemoryManager;
namespace {
// Struct_1401d7e60_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d7e60_self {
    unsigned char _pad_0[0x9];
    unsigned char idleCount;  // 09  src: GUESS (low) (field of BGSIdleCollection)
};
static_assert(sizeof(Struct_1401d7e60_self) == 0xA, "Struct_1401d7e60_self layout");
}
// Opaque_1401d7e60_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d7e60_elem;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct PtrElem {
    void* val;
    static void* operator new[](size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
};

__forceinline void* MMAlloc(unsigned long long sz) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

__forceinline void MMFree(void* p) noexcept {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}
}

// sub_1401d7620  name: BGSIdleCollection::~BGSIdleCollection  // src: GUESS (confidence: high) (destructor body, vtable reset)
// Destructor for BGSIdleCollection: frees the idle array and resets vtable to BaseFormComponent.
void BGSIdleCollection::Destruct() {
    SKD_FN(1401d7620);
    BGSIdleCollection_1401d7620* self = (BGSIdleCollection_1401d7620*)this;
    self->BGSIdleCollection_1401d7620::~BGSIdleCollection_1401d7620();
}

// sub_1401d7e60  name: BGSIdleCollection::InsertIdleAtIndex  // src: FO4_PDB (?InsertIdleAtIndex@BGSIdleCollection@@QEAAXPEAVTESIdleForm@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 13.1)
// Inserts a pointer element a2 at index a3 into BGSIdleCollection's array under TLS tag 0x65.
void BGSIdleCollection::InsertIdleAtIndex(void* elem__p, unsigned int index /* src: GUESS (high) */) {
    SKD_FN(1401d7e60);
    MemoryManager* self = (MemoryManager*)this;
    Opaque_1401d7e60_elem* elem /* src: GUESS (high) */ = (Opaque_1401d7e60_elem*)elem__p;
    TagScope scope(0x65);  // src: GUESS (medium)
    if (elem) {
        unsigned char count = ((Struct_1401d7e60_self*)self)->idleCount;  // src: GUESS (medium)
        if (!count) {
            // first element: allocate a one-entry array
            ((Struct_1401d7e60_self*)self)->idleCount = 1;
            void** firstArray = (void**)MMAlloc(8);  // src: GUESS (medium)
            self->allowOtherContextAllocs = firstArray;
            *firstArray = elem;
        } else {
            unsigned char newCount = count + 1;  // src: GUESS (medium)
            size_t elemCount = newCount;  // src: GUESS (medium)
            ((Struct_1401d7e60_self*)self)->idleCount = newCount;
            unsigned int maxIndex = (unsigned int)elemCount - 1;  // src: GUESS (medium)
            if (index > maxIndex) {
                index = maxIndex;
            }
            void** newArray = (void**)new PtrElem[elemCount];  // src: GUESS (medium)
            int insertAt = index;  // src: GUESS (medium)
            if (insertAt > 0) {
                memcpy(newArray, self->allowOtherContextAllocs, (size_t)insertAt * 8);
            }
            newArray[insertAt] = elem;
            int tailCount = (int)((Struct_1401d7e60_self*)self)->idleCount - insertAt - 1;  // src: GUESS (low)
            if (tailCount > 0) {
                memcpy(&newArray[(unsigned int)(insertAt + 1)], (const char*)(self->allowOtherContextAllocs) + (size_t)insertAt * 8, (size_t)tailCount * 8);
            }
            MMFree(self->allowOtherContextAllocs);
            self->allowOtherContextAllocs = newArray;
        }
    }
}
