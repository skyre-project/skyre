// name: BSGrabIKNote::UpdateChildController  // src: GUESS (confidence: low) (forwards arg through child vtable slot +0x10 with fixed count 4, accumulates result into child+8)
// sub_140f8b720: forwards a2 through obj->fn(+0x10) with v4=4 and adds the result into obj->+8.

namespace {
// Struct_140f8b720_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8b720_self {
    unsigned char _pad_0[0x298];
    void* stream;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140f8b720_self) == 0x2A0, "Struct_140f8b720_self layout");
}

namespace {
// Struct_140f8b720_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f8b720_child {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFunc;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f8b720_child) == 0x18, "Struct_140f8b720_child layout");
}
extern "C" int sub_140f8b720(Struct_140f8b720_self* self /* src: GUESS (medium) */, long long arg /* src: GUESS (low) */) {
    Struct_140f8b720_child* child = (Struct_140f8b720_child*)self->stream;  // src: GUESS (medium)
    int count = 4;  // src: GUESS (low)
    int result = (((int (*)(void*, long long, int, int*, int))child->readFunc))(child, arg, 4, &count, 1);  // src: GUESS (medium)
    child->position += result;
    return result;
}
