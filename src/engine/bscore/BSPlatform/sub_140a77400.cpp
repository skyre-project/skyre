// name: BSTArrayBase_ClearAndAssign  // src: GUESS (confidence: low) (destroys each element, frees buffer at +0x30, zeroes count at +0x40, then tail-calls a second helper)
#include "skd_ints.h"

namespace {
// Struct_140a77400_arrayField: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a77400_arrayField {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140a77400_arrayField) == 0x14, "Struct_140a77400_arrayField layout");
}
// sub_140a77400: release pointer array at this+0x30 (count at +0x40), reset count, then tail-call sub_140581c10(a2, &this->+0x30).

// Opaque_140a77400_tailArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a77400_tailArg;

namespace {
// Struct_140a77400_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a77400_self {
    unsigned char _pad_0[0x30];
    void* entries;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    unsigned int count;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140a77400_self) == 0x48, "Struct_140a77400_self layout");
}
#include "types/_nested.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char BSTArray_BSFixedString_assign(void* a, void* b);  // 140581c10

extern "C" char sub_140a77400(Struct_140a77400_self* self /* src: GUESS (medium) */, Opaque_140a77400_tailArg* tailArg /* src: GUESS (low) forwarded to sub_140581c10 */) {
    void** entries = (void**)self->entries;  // src: GUESS (medium)
    Struct_140a77400_arrayField* arrayField = (Struct_140a77400_arrayField*)&self->entries;  // src: GUESS (medium) address of the array slot
    if (entries) {
        unsigned count = self->count;  // src: GUESS (medium)
        if (count) {
            u64 remaining = count;  // src: GUESS (medium)
            do {
                BSFixedString_Release(entries);
                entries += 1;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(arrayField);
        arrayField->unk10 = 0;  // reset count after release
    }
    return BSTArray_BSFixedString_assign(tailArg, arrayField);
}
