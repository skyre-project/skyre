// name: NiPSysBombModifier::ReadInt32Field  // src: GUESS (confidence: low) (calls the function pointer at +0x18 with size 4 and count 1, adds the result to this+8)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fa7ae0: call fn at this+0x18 (this, a2, 4, &v4, 1) and accumulate the int result into this+8

// Opaque_140fa7ae0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fa7ae0_a2;

namespace {
// Struct_140fa7ae0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa7ae0_a1 {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140fa7ae0_a1) == 0x20, "Struct_140fa7ae0_a1 layout");
}
extern "C" int sub_140fa7ae0(Struct_140fa7ae0_a1* object /* src: GUESS (low) */, Opaque_140fa7ae0_a2* buffer /* src: GUESS (low) */) {
    int componentSize = 4;
    int result = (((int (*)(char*, void*, int, int*, int))object->writeFn))((char*)object, buffer, 4, &componentSize, 1);
    object->position += result;
    return result;
}
