// name: ForwardToSubobjectAccumulate  // src: GUESS (confidence: low) (forwards to subobject vtable slot +0x10 with count 4, adds result into subobject +8)
// sub_140edc6c0: forwards a2 to obj->fn(+0x10) with count 4, accumulates result into obj->+8

namespace {
// Struct_140edc6c0_subobject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140edc6c0_subobject {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* readFunc;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140edc6c0_subobject) == 0x18, "Struct_140edc6c0_subobject layout");
}

// Opaque_140edc6c0_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140edc6c0_input;

namespace {
// Struct_140edc6c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140edc6c0_self {
    unsigned char _pad_0[0x298];
    void* subobject;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140edc6c0_self) == 0x2A0, "Struct_140edc6c0_self layout");
}
extern "C" int sub_140edc6c0(Struct_140edc6c0_self* self /* src: GUESS (medium) */, Opaque_140edc6c0_input* input /* src: GUESS (low) */) {
    Struct_140edc6c0_subobject* subobject = (Struct_140edc6c0_subobject*)self->subobject;  // src: GUESS (medium) (subobject at +0x298, vtbl-like call target at +0x10)
    int count = 4;  // src: GUESS (medium) (passed by pointer as the count argument)
    int result = (((int (*)(char*, void*, int, int*, int))subobject->readFunc))((char*)subobject, input, 4, &count, 1);  // src: GUESS (medium)
    subobject->position += result;  // accumulate into subobject
    return result;
}
