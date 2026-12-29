// name: BSScrapArray::Clear  // src: GUESS (confidence: medium) (destroys each 16-byte element, resets arena via sub_140ce11f0, zeroes count at +0x18)
// sub_1414c6a10: cloned from sub_1403eb1e0 (same instruction shape; address references re-pointed by shapeclone.py)
// Clears a scrap array: destroys each 16-byte element at a1->data, resets the arena, zeroes a1->count, then tail-calls sub_140ce0ca0.
// sub_1414c7a60 is BSScript::Internal::CallFrame::ReleaseOwnedRefs (per-element destructor).
#include <stddef.h>

namespace {
// Struct_1414c6a10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c6a10_self {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414c6a10_self) == 0x20, "Struct_1414c6a10_self layout");
}

struct ScrapArray;

extern "C" void BSTArrayBase_dtor_e0ca0(void*) throw(...);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr) throw(...);  // 140ce11f0
extern "C" void BSScript_Internal_SuspendedStack_dtor(void* self) throw(...);  // 1414c7a60

namespace {
// one 0x10-byte element of the scrap array; its destructor is sub_1414c7a60
struct ScrapElement_1414c6a10 {
    unsigned char bytes[0x10];
    ~ScrapElement_1414c6a10() { BSScript_Internal_SuspendedStack_dtor(this); }
};
// the count part of the array, destroyed after the elements are gone
struct ScrapCount_1414c6a10 {
    unsigned int size;
    ~ScrapCount_1414c6a10() noexcept(false) { BSTArrayBase_dtor_e0ca0(this); }
};
// gives the element block back to the scrap heap when its scope ends
struct ScrapRelease_1414c6a10 {
    void* array;
    ~ScrapRelease_1414c6a10() { BSScrapArrayAllocator_Deallocate(array); }
};
struct ScrapArrayOf_1414c6a10 {
    void* allocator;
    ScrapElement_1414c6a10* data;
    unsigned long long capacity;
    ScrapCount_1414c6a10 count;
    ~ScrapArrayOf_1414c6a10() noexcept(false) {
        if (data) {
            ScrapElement_1414c6a10* element = data;
            if (count.size) {
                size_t left = count.size;
                do {
                    element->~ScrapElement_1414c6a10();
                    ++element;
                } while (--left);
            }
            { ScrapRelease_1414c6a10 release{this}; }
            count.size = 0;
        }
    }
};
}

// body: MUDCRAB (leaves/BSScrapArrayDtor.cpp)
extern "C" void sub_1414c6a10(Struct_1414c6a10_self* self /* src: GUESS (medium) */) {
    ((ScrapArrayOf_1414c6a10*)self)->~ScrapArrayOf_1414c6a10();
}
