// name: BSTArray<RaceSexMenu::RaceAndSliderSet,BSTArrayHeapAllocator>::~BSTArray  // src: LE_MAP (matched by reading the code, confidence: high: destroys 0x28-byte elements with an inner array; destructor of RaceSexMenu's two racesBySex arrays; LE map name)
// Destroys a BSTArray of 0x28-byte elements, each containing an inner BSTArray at +0x08
#include "types/_nested.h"
#include <stdint.h>

namespace {
// Struct_140972740_elems: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140972740_elems {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140972740_elems) == 0x10, "Struct_140972740_elems layout");
}

namespace {
// Struct_140972740_elem: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140972740_elem {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x14];
};
static_assert(sizeof(Struct_140972740_elem) == 0x28, "Struct_140972740_elem layout");
}

extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

namespace {
struct BaseGuard {
    void** p;
    __forceinline BaseGuard(void** a) : p(a) {}
    __forceinline ~BaseGuard() { BSTArrayHeapAllocator_dtor(); }
};

struct ElemGuard {
    char* p;
    __forceinline ElemGuard(char* a) : p(a) {}
    __forceinline ~ElemGuard() { BSTArrayHeapAllocator_dtor(); }
};
}

extern "C" void sub_140972740(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        unsigned int* countPtr = &arr->size;  // src: GUESS (medium) count lives at +0x10
        Struct_140972740_elems* elems = (Struct_140972740_elems*)arr->data;  // src: GUESS (medium) element buffer pointer
        if (elems) {
            unsigned int n = *countPtr;  // src: GUESS (medium) element count
            if (n) {
                Struct_140972740_elem* elem = (Struct_140972740_elem*)&elems->entries;  // src: GUESS (medium) first element's inner array
                size_t remaining = n;  // src: GUESS (high) loop counter
                do {
                    if (*(void**)elem) {
                        BSTArrayHeapAllocator_Deallocate(elem);
                        elem->unk10 = 0;
                    }
                    BSTArrayBase_dtor_e0ca0();
                    ((void (*)(void*))BSTArrayHeapAllocator_dtor)(elem);
                    ++elem;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(arr);
            *countPtr = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(countPtr);
        ((void (*)(void*))BSTArrayHeapAllocator_dtor)(arr);
    } catch (...) {
        throw;
    }
}
