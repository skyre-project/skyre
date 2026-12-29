#include "types/GFxLoadProcess.h"
// name: GFx_FileAttributesLoader_ReadVersion  // src: GUESS (confidence: low) (reads a 16-bit number into the field at +0xC0 of the object at +0x38)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e0cc40: calls sub_140d4faa0(self), stores the zero-extended u16 result at (*(self+0x38))+0xC0, returns *(self+0x38).

// GFxLoadProcess in sub_140e0cc40: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140e0cc40_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0cc40_result {
    unsigned char _pad_0[0xC0];
    unsigned int unkC0;  // C0
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_140e0cc40_result) == 0xC8, "Struct_140e0cc40_result layout");
}
extern "C" unsigned short GFxLoadProcess_ReadU16(char* self);  // 140d4faa0

extern "C" void* sub_140e0cc40(GFxLoadProcess* loadProcess /* src: GUESS (medium) */) {
    unsigned int unkC0 = GFxLoadProcess_ReadU16((char*)loadProcess);
    Struct_140e0cc40_result* result = (Struct_140e0cc40_result*)loadProcess->pLoadData;
    result->unkC0 = unkC0;
    return result;
}
