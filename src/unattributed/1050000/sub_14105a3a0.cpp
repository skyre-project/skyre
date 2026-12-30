// name: ProcessElementArray  // src: GUESS (confidence: low) (loops over pointer array at +0x28 with count +0x38, dispatches virtual slot +0x150 per element)
// sub_14105a3a0: for each element of this->array(+0x28, count +0x38), call virtual slot +0x150.

namespace {
// Struct_14105a3a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105a3a0_self {
    unsigned char _pad_0[0x28];
    void* entries;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned int count;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14105a3a0_self) == 0x40, "Struct_14105a3a0_self layout");
}
extern "C" void sub_14105a3a0(Struct_14105a3a0_self* self) {
    for (unsigned index = 0; index < self->count; ++index) {  // src: GUESS (high)
        char* element = ((char**)(self->entries))[index];  // src: GUESS (medium)
        (*(void (**)(void*))(*(char**)element + 0x150))(element);
    }
}
