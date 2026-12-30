// name: ProcessChildInt32Field  // src: GUESS (confidence: low) (forwards a 4-byte by-pointer value to child vtable slot 0x18 and accumulates the result at child+8)
// Calls obj->fn(obj, a2, 4, &v, 1) where obj = a1->[0x2A0]; obj->[8] += result; returns result.

namespace {
// Struct_140fb4660_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb4660_self {
    unsigned char _pad_0[0x2A0];
    void* stream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb4660_self) == 0x2A8, "Struct_140fb4660_self layout");
}

namespace {
// Struct_140fb4660_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fb4660_child {
    unsigned char _pad_0[0x8];
    int totalBytes;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* transferFunc;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb4660_child) == 0x20, "Struct_140fb4660_child layout");
}
extern "C" int sub_140fb4660(Struct_140fb4660_self* self /* src: GUESS (medium) */, long long arg /* src: GUESS (low) */) {
    Struct_140fb4660_child* child = (Struct_140fb4660_child*)self->stream;  // src: GUESS (medium) sub-object at +0x2A0
    int value = 4;  // src: GUESS (low) in/out argument passed by pointer
    int result = (((int (*)(void*, long long, int, int*, int))child->transferFunc))(child, arg, 4, &value, 1);  // src: GUESS (medium) result of virtual call
    child->totalBytes += result;
    return result;
}
