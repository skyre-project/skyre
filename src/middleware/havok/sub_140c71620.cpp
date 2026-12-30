// name: hkMapBase<hkDataObject_Handle,int,`anonymous namespace'::HandleOps>::remove  // src: FO4_PDB (order: between 140c71320 and 140c718b0; position, no other candidate close, 1 direct neighbour paired; FO4 size 91, here 62)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c71620: copy 16-byte key, call sub_140c70ec0, range-check against [this+0xC], then call sub_140c71660 and return 0 (1 if out of range).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140c71620_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c71620_a1 {
    unsigned char _pad_0[0xC];
    int hashMask;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c71620_a1) == 0x10, "Struct_140c71620_a1 layout");
}

extern "C" long long hkMapBase_hkDataObject_Handle_int_findKey_70ec0(void* self, void* key);  // 140c70ec0
extern "C" void hkMapBase_hkDataObject_Handle_int_remove_Slot(void* self, long long index);  // 140c71660

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140c71620(Struct_140c71620_a1* self /* src: GUESS (medium) */, __m128i* keyIn /* src: GUESS (medium) */) {
    __m128i keyCopy = *keyIn;
    long long iterator = hkMapBase_hkDataObject_Handle_int_findKey_70ec0(self, &keyCopy);
    if ((int)iterator > self->hashMask)
        return 1;
    hkMapBase_hkDataObject_Handle_int_remove_Slot(self, iterator);
    return 0;
}
