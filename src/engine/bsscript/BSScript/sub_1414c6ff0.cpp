// name: BSScript::Internal::ClearElementsAndFreeList  // src: GUESS (confidence: low) (releases element array at +0x30 and free-list at +0x18, then zeroes count; teardown shape only)
// Teardown of a container object: releases element array at +0x30, owner node at +0x10, free-list at +0x18.
#include "types/Struct_1414c2930.h"
#include "types/Struct_1414c6ff0.h"
#include <stddef.h>

namespace {
// Struct_1414c6ff0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c6ff0_owner {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x38];          // 30  src: SHAPE (embedded object: address only)
    int unk68;                          // 68
};
static_assert(sizeof(Struct_1414c6ff0_owner) == 0x6C, "Struct_1414c6ff0_owner layout");
}

extern "C" long long sub_1414c2930(void* self, void* p, void* out, bool flag);
extern "C" void BSScript_Object_ReleaseHeld(void* pp /* src: GUESS (low) (callee arg) */) noexcept;  // 140383b70
extern "C" void ScrapHeapAllocator_Dtor();  // 140ce3f60
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90: src: GUESS (low) (only the call shape is known)

namespace {
struct Scratch {
    char v;
    Scratch() : v(0) {}
    ~Scratch() {}
};
typedef void (*Fn2)(char*, char*);
}

extern "C" void sub_1414c6ff0(Struct_1414c6ff0* self /* src: GUESS (medium) (container teardown, see header comment) */) {
    Scratch g;  // src: GUESS (low) (stack scratch byte passed by address)
    Struct_1414c6ff0_owner* owner = (Struct_1414c6ff0_owner*)self->unk10;  // src: GUESS (medium) (node at +0x10 per header comment)
    if (owner) {
        int count = owner->unk68;  // src: GUESS (low) (element count, loop bound)
        if (count) {
            unsigned long long* elem = (unsigned long long*)&owner->unk30;  // src: GUESS (medium) (element array at +0x30)
            do {
                sub_1414c2930(self, elem, &g.v, true);
                BSScript_Object_ReleaseHeld((char*)elem - 0x30);
                ++elem;
                --count;
            } while (count);
            sub_1414c2930(self, elem, &g.v, true);
        }
        DeallocateFromScrapHeap(self, owner);
        self->unk0C -= 6;
    }
    self->unk10 = 0;
    Struct_1414c2930* node = self->unk18;  // src: GUESS (medium) (free-list head at +0x18)
    while (node) {
        Struct_1414c2930* cur = node;  // src: GUESS (medium) (current free-list entry)
        node = node->unk30;
        DeallocateFromScrapHeap(self, cur);
    }
    self->unk08 = 0;
    ScrapHeapAllocator_Dtor();
}
