// name: bhkCharRigidBodyController::ClearRefCountedArray  // src: GUESS (confidence: low) (releases refcounted entries at self+0x8 in a loop, frees the array, zeroes count at self+0x18)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_14109c050_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109c050_self {
    unsigned char _pad_0[0x8];
    unsigned long long arrData;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14109c050_self) == 0x20, "Struct_14109c050_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14109c050(Struct_14109c050_self* self /* src: GUESS (low) */) {
    try {
        unsigned long long arrData = self->arrData;  // src: GUESS (medium) array data pointer
        unsigned int* countPtr = (unsigned int*)&self->count;  // src: GUESS (medium) element count
        if (arrData) {
            if (*countPtr) {
                unsigned long long remaining = *countPtr;  // src: GUESS (medium) loop counter
                do {
                    if (*(unsigned long long*)arrData) {
                        // release one refcounted entry; the last reference destroys it
                        char* refObj = *(char**)arrData + 0x10;  // src: GUESS (low) refcounted object
                        if (_InterlockedExchangeAdd((volatile long*)(*(char**)arrData + 0x18), -1) == 1)
                            ((NiRefObject*)refObj)->DeleteThis();
                    }
                    arrData += 8;
                    --remaining;
                } while (remaining);
            }
            // BSScrapArray::Clear: frees the entry buffer
            BSScrapArrayAllocator_Deallocate(self);
            *countPtr = 0;
        }
    } catch (...) {
        throw;
    }
    BSTArrayBase_dtor_e0ca0();
}
