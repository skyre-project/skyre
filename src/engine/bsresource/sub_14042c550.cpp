// name: BSTArray<FffTriStatMorphS,BSTArrayHeapAllocator>::Clear  // src: FO4_PDB (?Clear@?$BSTArray@UFffTriStatMorphS@@VBSTArrayHeapAllocator@@@@QEAAX_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 14.7, 3.2 above the next one)
// sub_14042c550 -- tear down an array of 0x30-byte elements (sub-array at +0x18 each), optionally free the storage, zero the count
#include "types/_nested.h"

namespace {
// Struct_14042c550_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042c550_elem {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_14042c550_elem) == 0x14, "Struct_14042c550_elem layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void*) throw(...);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*) throw(...);  // 140ce0f30
extern "C" void BSFixedString_Release(void*) throw(...);  // 140eb1100
namespace {
// the sub-array at +0x18 of an element: released when this object leaves scope, before the element's name is released
struct SubArrayScope_14042c550 {
    Struct_14042c550_elem* elem;
    explicit SubArrayScope_14042c550(Struct_14042c550_elem* e) : elem(e) {}
    ~SubArrayScope_14042c550() {
        if (*(long long*)elem != 0) {
            BSTArrayHeapAllocator_Deallocate(elem);
            elem->unk10 = 0;  // src: GUESS (low) reset sub-array count after release
        }
        BSTArrayBase_dtor_e0ca0(&elem->unk10);
        BSTArrayHeapAllocator_dtor(elem);
    }
};
}
// body: MUDCRAB (bscore/NamedEntry42c4a0.cpp)
extern "C" void sub_14042c550(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned char freeStorage /* src: GUESS (medium) */) {
    long long elemBase = (long long)array->data;  // src: GUESS (medium) first element of the storage
    if (elemBase != 0) {
        if (array->size != 0) {
            Struct_14042c550_elem* elem = (Struct_14042c550_elem*)(elemBase + 0x18);  // src: GUESS (medium) sub-array of the current element
            unsigned long long remaining = array->size;  // src: GUESS (medium) elements left to destroy
            do {
                {
                    SubArrayScope_14042c550 sub(elem);
                }
                BSFixedString_Release((void*)elemBase);
                elemBase = elemBase + 0x30;
                elem = (Struct_14042c550_elem*)((long long*)elem + 6);
                remaining = remaining - 1;
            } while (remaining != 0);
        }
        if (freeStorage) BSTArrayHeapAllocator_Deallocate(array);  // frees the storage buffer only when the caller asks
        array->size = 0;  // src: GUESS (medium) element count reset to zero
    }
}
