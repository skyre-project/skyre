// Array1A0: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Array1A0.h
#include "types/Array1A0.h"
#include <stdint.h>
struct BSSaveDataSystemUtility__Entry;
// Opaque_14062bc50_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14062bc50_self;
extern "C" void BSSaveDataSystemUtility_Entry_dtor(BSSaveDataSystemUtility__Entry* self);
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
extern "C" void BSTArrayHeapAllocator_dtor(void* self);
// 140ce0f30
namespace {
struct BaseAlloc {
    void* buf;
    void* unk8;
    __forceinline ~BaseAlloc() { BSTArrayHeapAllocator_dtor(this); }
};

struct BaseSize {
    unsigned int size;
    unsigned int pad;
    __forceinline ~BaseSize() { BSTArrayBase_dtor_e0ca0(this); }
};

struct Array1A0_14062bc50 : BaseAlloc, BaseSize {
    __forceinline ~Array1A0_14062bc50() {
        char* elem = (char*)buf;  // src: GUESS (medium) (walks the 0x1A0-byte element array)
        if (elem) {
            unsigned int count = size;  // src: GUESS (medium) (element count from the header)
            if (count) {
                unsigned long long remaining = count;  // src: GUESS (medium) (loop counter)
                do {
                    BSSaveDataSystemUtility_Entry_dtor((BSSaveDataSystemUtility__Entry*)elem);
                    elem += 0x1A0;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(&buf);
            size = 0;
        }
    }
};
}

// sub_14062bc50  name: Array1A0::~Array1A0  // src: GUESS (confidence: medium) (out-of-line call to the inline destructor)
void Array1A0::Destruct_14062bc50() {
    SKD_FN(14062bc50);
    Opaque_14062bc50_self* self = (Opaque_14062bc50_self*)this;
    ((Array1A0_14062bc50*)self)->Array1A0_14062bc50::~Array1A0_14062bc50();
}
