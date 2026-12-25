// name: CopyRectIntoObject  // src: GUESS (confidence: low) (no caller or RTTI seen; the function copies four 32-bit values from a rectangle into the object's rectangle field at +0x0C)
// sub_1415e76a0: copies four 32-bit values (a rectangle) from the source array into self at offset 0x0C..0x1B.

namespace {
// Struct_1415e76a0_object: the part of the object this function writes; src: SHAPE (unk<offset>)
struct Struct_1415e76a0_object {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C  // src: GUESS (confidence: low) (rectangle value 0, copied from source[0])
    unsigned int unk10;                 // 10  // src: GUESS (confidence: low) (rectangle value 1, copied from source[1])
    unsigned int unk14;                 // 14  // src: GUESS (confidence: low) (rectangle value 2, copied from source[2])
    unsigned int unk18;                 // 18  // src: GUESS (confidence: low) (rectangle value 3, copied from source[3])
};
static_assert(sizeof(Struct_1415e76a0_object) == 0x1C, "Struct_1415e76a0_object layout");
}

extern "C" void sub_1415e76a0(Struct_1415e76a0_object* object /* src: GUESS (high) */, const unsigned int* source /* src: GUESS (high) */) {
    const unsigned int value0 = source[0];
    const unsigned int value1 = source[1];
    const unsigned int value2 = source[2];
    const unsigned int value3 = source[3];
    object->unk0C = value0;
    object->unk10 = value1;
    object->unk14 = value2;
    object->unk18 = value3;
}
