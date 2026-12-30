// name: hkaPose::setPoseModelSpace  // src: HAVOK_SDK (declared in hkaPose.h; copies 0x30-byte transforms into the model pose and marks every bone's local transform as dirty (flag 1))
// sub_140a9f180: fetch count from *(this->ptr+0x30), call sub_140aa5f70 with 0x30*count, fill int array with 1s, set word flag +0x38.
#include "types/Struct_140a9f120.h"

namespace {
// Struct_140a9f180_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a9f180_unk00 {
    unsigned char _pad_0[0x30];
    int boneCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a9f180_unk00) == 0x34, "Struct_140a9f180_unk00 layout");
}
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140a9f180(Struct_140a9f120* self, void** source /* src: GUESS (medium) */) {
    long long count = ((Struct_140a9f180_unk00*)self->unk00)->boneCount;
    hkString_memCpy((char*)self->unk18, *(char**)source, (char*)(size_t)(unsigned)(0x30 * count));
    long long result = 0;
    if ((int)count > 0) {
        do {
            ((unsigned*)self->unk28)[result++] = 1;
        } while (result < count);
    }
    self->unk38 = 1;
    return result;
}
