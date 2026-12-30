// name: BSScrapArray::~BSScrapArray  // src: GUESS (confidence: medium) (releases the BSPathingSolution of each 16 byte entry, frees the scrap block, destroys the array base)
#include "types/MovementControllerAI.h"
#include <intrin.h>

namespace {
// Struct_1406ba450_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ba450_entries {
    unsigned char _pad_0[0x8];
    unsigned char pathingSolution[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ba450_entries) == 0x10, "Struct_1406ba450_entries layout");
}

namespace {
// Struct_1406ba450_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ba450_self {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char entryCount[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ba450_self) == 0x20, "Struct_1406ba450_self layout");
}
// Release refcounted entries of a 16-byte-stride array at self+8 (count at self+0x18), then tail-call sub_140ce0ca0.
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" __int64 sub_1406ba450(Struct_1406ba450_self* self /* src: GUESS (medium) */) {
    Struct_1406ba450_entries* entries = (Struct_1406ba450_entries*)self->entries;  // src: GUESS (medium)
    unsigned* countPtr = (unsigned*)&self->entryCount;  // src: GUESS (medium)
    if (entries) {
        if (*countPtr) {
            char** entry = (char**)&entries->pathingSolution;  // src: GUESS (medium)
            unsigned long long remaining = *countPtr;  // src: GUESS (medium)
            do {
                MovementControllerAI* refObj = (MovementControllerAI*)(*entry);  // src: GUESS (medium) // refcounted object; drop one ref
                if (refObj && _InterlockedExchangeAdd((volatile long*)refObj, -1) == 1) {
                    BSPathingSolution_dtor(refObj);
                    operator_delete_sized(refObj, 0xb0);
                }
                entry += 2;
                --remaining;
            } while (remaining);
        }
        BSScrapArrayAllocator_Deallocate(self);
        *countPtr = 0;
    }
    return ((__int64 (*)(unsigned*))BSTArrayBase_dtor_e0ca0)(countPtr);
}
