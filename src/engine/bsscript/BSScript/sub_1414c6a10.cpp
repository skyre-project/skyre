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

extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" long long sub_1414c7a60(void* self);

extern "C" void* sub_1414c6a10(Struct_1414c6a10_self* self /* src: GUESS (high) */) {
    char* data = self->unk08;  // src: GUESS (high) (scrap array element base at +0x8)
    unsigned int* countPtr = (unsigned int*)&self->unk18;  // src: GUESS (medium) (count field at +0x18)
    try {
        if (data) {
            if (*countPtr) {
                size_t remaining = (unsigned int)*countPtr;  // src: GUESS (medium) (loop counter)
                do {
                    sub_1414c7a60(data);
                    data += 0x10;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(self);
            *countPtr = 0;
        }
    } catch (...) {
        throw;
    }
    return ((void* (*)(void*))BSTArrayBase_dtor_e0ca0)(countPtr);
}
