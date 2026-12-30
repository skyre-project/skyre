// name: BSAnimNotes::ReadSizedRecord  // src: GUESS (confidence: low) (forwards a 4-byte size via sub-object vtable +0x10 and accumulates the returned count into a counter)
// sub_140f8adf0: forwards a4-byte call through obj->fn(+0x10), accumulates result into obj->+8, returns it.

namespace {
// Struct_140f8adf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8adf0_self {
    unsigned char _pad_0[0x298];
    void* stream;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140f8adf0_self) == 0x2A0, "Struct_140f8adf0_self layout");
}

namespace {
// Struct_140f8adf0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f8adf0_target {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFunc;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f8adf0_target) == 0x18, "Struct_140f8adf0_target layout");
}
extern "C" int sub_140f8adf0(Struct_140f8adf0_self* self /* src: GUESS (low) */, long long payload /* src: GUESS (low) */) {
    Struct_140f8adf0_target* target = (Struct_140f8adf0_target*)self->stream;  // src: GUESS (low) (sub-object at +0x298, no header)
    int sizeArg = 4;  // src: GUESS (medium) (passed by address as the 4-byte size)
    int result = (((int (*)(void*, long long, int, int*, int))target->readFunc))(target, payload, 4, &sizeArg, 1);  // src: GUESS (medium) (returned count)
    target->position += result;
    return result;
}
