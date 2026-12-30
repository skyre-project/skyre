// name: BSScript::Internal::ClearElementsAndFreeList  // src: GUESS (confidence: low) (releases element array at +0x30 and free-list at +0x18, then zeroes count; teardown shape only)
// Teardown of a container object: releases element array at +0x30, owner node at +0x10, free-list at +0x18.
#include "types/Struct_1414c2930.h"
#include "types/Struct_1414c6ff0.h"
#include <stddef.h>

namespace {
// Struct_1414c6ff0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c6ff0_owner {
    unsigned long long entries[6];      // 00  six entry keys, 8 bytes each; src: SHAPE
    Struct_1414c2930* children[7];      // 30  src: SHAPE (child slots; children[0] is also the free-list link)
    unsigned int entryCount;            // 68  src: GUESS (low) (element count, loop bound)
};
static_assert(sizeof(Struct_1414c6ff0_owner) == 0x70, "Struct_1414c6ff0_owner layout");
}

extern "C" void BSTBTree_FreeSubtree_c2930(void* self, void* p, void* out, bool flag) throw(...);  // 1414c2930
extern "C" void BSScript_Object_ReleaseHeld(void* pp /* src: GUESS (low) (callee arg) */) noexcept;  // 140383b70
extern "C" void ScrapHeapAllocator_Dtor(void* self) noexcept;  // 140ce3f60
extern "C" void DeallocateFromScrapHeap(void*, void*) throw(...);  // 140ce3f90: src: GUESS (low) (only the call shape is known)

namespace {
// the no-op functor of the teardown: empty, passed by address
struct NoOpFunctor_1414c6ff0 {
};
}

namespace {
// the tree as its destructor sees it: the body, then the scrap heap allocator base
struct TreeAllocator_1414c6ff0 {
    ~TreeAllocator_1414c6ff0() { ScrapHeapAllocator_Dtor(this); }
};
struct TreeRelease_1414c6ff0 : TreeAllocator_1414c6ff0 {
    ~TreeRelease_1414c6ff0() noexcept(false) {
    Struct_1414c6ff0* self = (Struct_1414c6ff0*)this;
    NoOpFunctor_1414c6ff0 functor;
    Struct_1414c6ff0_owner* owner = (Struct_1414c6ff0_owner*)self->unk10;  // src: GUESS (medium) (node at +0x10 per header comment)
    if (owner) {
        unsigned int left = owner->entryCount;  // src: GUESS (low) (element count, loop bound)
        if (left) {
            unsigned long long* entry = owner->entries;  // src: GUESS (medium) (entry keys at +0x00)
            Struct_1414c2930** child = owner->children;  // src: GUESS (medium) (child slots at +0x30)
            do {
                // the child subtree is cleared before the entry in front of it is destroyed
                BSTBTree_FreeSubtree_c2930(self, child, &functor, true);
                BSScript_Object_ReleaseHeld(entry);
                ++entry;
                ++child;
                --left;
            } while (left != 0);
            BSTBTree_FreeSubtree_c2930(self, child, &functor, true);
        }
        DeallocateFromScrapHeap(self, owner);
        self->unk0C -= 6;
    }
    self->unk10 = 0;
    Struct_1414c2930* node = self->freeHead;  // src: GUESS (medium) (free-list head at +0x18)
    while (node) {
        Struct_1414c2930* cur = node;  // src: GUESS (medium) (current free-list entry)
        node = node->next;
        DeallocateFromScrapHeap(self, cur);
    }
    self->unk08 = 0;
    }
};
}

// body: MUDCRAB (bsscript/BSTBTreePolicy_14c6ff0.cpp)
extern "C" void sub_1414c6ff0(Struct_1414c6ff0* self /* src: GUESS (medium) (container teardown, see header comment) */) noexcept {
    ((TreeRelease_1414c6ff0*)self)->~TreeRelease_1414c6ff0();
}
