// name: BSScrapArray::~BSScrapArray  // src: GUESS (confidence: medium) (releases the play idle result of each 16 byte entry, frees the scrap block, destroys the array base)
// sub_1406ba500: drain entries at a1->+8 (16-byte stride, count at +0x18), reset via sub_140ce11f0, then tail-call sub_140ce0ca0(&count).
#include "polymorphic_object.h"
#include "types/IMovementPlayIdleResult.h"

namespace {
// Struct_1406ba500_entryArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ba500_entryArray {
    unsigned char _pad_0[0x8];
    unsigned char playIdleResult[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ba500_entryArray) == 0x10, "Struct_1406ba500_entryArray layout");
}

namespace {
// Struct_1406ba500_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ba500_container {
    unsigned char _pad_0[0x8];
    char* entryArray;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char entryCount[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ba500_container) == 0x20, "Struct_1406ba500_container layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void* sub_1406ba500(Struct_1406ba500_container* container /* src: GUESS (low) */) {
    Struct_1406ba500_entryArray* entryArray = (Struct_1406ba500_entryArray*)container->entryArray;  // src: GUESS (medium)
    unsigned int* countPtr = (unsigned int*)&container->entryCount;  // src: GUESS (medium)
    if (entryArray) {
        if (*countPtr) {
            // Entries are 16 bytes apart; each non-null object is released if its refcount-style check fails.
            char* entrySlot = (char*)&entryArray->playIdleResult;  // src: GUESS (medium)
            unsigned int remaining = *countPtr;  // src: GUESS (high)
            do {
                IMovementPlayIdleResult* entryObj = (IMovementPlayIdleResult*)*(char**)entrySlot;  // src: GUESS (medium)
                if (entryObj && !entryObj->SelectIdleResultDecRef())
                    ((PolymorphicObject*)entryObj)->DeletingDtor(1);
                entrySlot += 0x10;
                --remaining;
            } while (remaining);
        }
        BSScrapArrayAllocator_Deallocate(container);
        *countPtr = 0;
    }
    return ((void* (*)(void*))BSTArrayBase_dtor_e0ca0)(countPtr);
}
