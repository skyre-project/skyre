// name: BSScript::ScrapArray::Clear  // src: GUESS (confidence: medium) (loops over 0x20-stride elements calling per-element cleanup, frees the array via sub_140ce11f0, zero)
// sub_1414995c0: release a 0x20-stride element array at this->+8 (count at this->+0x18), reset count, tail-call sub_140ce0ca0(&count).
#include "types/VariantBufferDescriptor.h"
struct MemoryManager;
struct VariantBufferDescriptor;

namespace {
// Struct_1414995c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414995c0_self {
    unsigned char _pad_0[0x8];
    char* elements;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414995c0_self) == 0x20, "Struct_1414995c0_self layout");
}
struct ScrapArray;
extern "C" void BSScript_BoundScript_SimpleValue_DestructValue(MemoryManager* self, VariantBufferDescriptor* a2);  // 141497c50
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_1414995c0(Struct_1414995c0_self* self /* src: GUESS (medium) */, VariantBufferDescriptor* arg /* src: GUESS (low) */) {
    char* elem = self->elements;  // src: GUESS (medium) element array base at +8
    unsigned int* countPtr = (unsigned int*)&self->count;  // src: GUESS (medium) element count at +0x18
    if (elem) {
        if (*countPtr) {
            unsigned int remaining = *countPtr;  // src: GUESS (medium) loop counter
            try {
                do {
                    BSScript_BoundScript_SimpleValue_DestructValue((MemoryManager*)(elem + 8), arg);
                    BSFixedString_Release(elem);
                    elem += 0x20;
                    --remaining;
                } while (remaining);
            } catch (...) {
                throw;
            }
        }
        BSScrapArrayAllocator_Deallocate(self);
        *countPtr = 0;
    }
    BSTArrayBase_dtor_e0ca0(countPtr);
}
