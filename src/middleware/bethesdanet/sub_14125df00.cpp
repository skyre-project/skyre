// name: BSPlatform::BSUserContent::ClearNumbers210  // src: GUESS (confidence: medium) (frees the array at +0x210 and sets its size to 0)

namespace {
// Struct_14125df00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125df00_a1 {
    unsigned char _pad_0[0x210];
    unsigned char unk210[0x8];  // 210  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14125df00_a1) == 0x218, "Struct_14125df00_a1 layout");
}

namespace {
// Struct_14125df00_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125df00_v1 {
    void* entries;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14125df00_v1) == 0x18, "Struct_14125df00_v1 layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14125df00(Struct_14125df00_a1* self /* src: GUESS (medium) */) {
    Struct_14125df00_v1* innerArray = (Struct_14125df00_v1*)&self->unk210;
    if (innerArray->entries) {
        BSTArrayHeapAllocator_Deallocate((void**)innerArray);
        innerArray->entryCount = 0;
    }
}
