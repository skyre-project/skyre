// name: hkpWorld_DispatchAndAccumulateCount  // src: GUESS (confidence: low) (loads sub-object at +0x298, indirect call at +0x10, result added to +8)
// Calls the function pointer at obj+0x10 with (obj, a2, 1, &one, 1), adds the result to obj+8 and returns it.

// Opaque_14105bee0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14105bee0_data;

namespace {
// Struct_14105bee0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105bee0_self {
    unsigned char _pad_0[0x298];
    void* inStream;  // 298  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105bee0_self) == 0x2A0, "Struct_14105bee0_self layout");
}

namespace {
// Struct_14105bee0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105bee0_obj {
    unsigned char _pad_0[0x8];
    int currentPosition;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105bee0_obj) == 0x18, "Struct_14105bee0_obj layout");
}
typedef int (*Fn_t)(void*, void*, int, int*, int);

extern "C" int sub_14105bee0(Struct_14105bee0_self* self /* src: GUESS (medium) */, Opaque_14105bee0_data* data /* src: GUESS (low) */) {
    Struct_14105bee0_obj* obj = (Struct_14105bee0_obj*)self->inStream;
    int one = 1;
    int result = (((Fn_t)obj->readFn))(obj, data, 1, &one, 1);  // src: GUESS (high)
    obj->currentPosition += result;
    return result;
}
