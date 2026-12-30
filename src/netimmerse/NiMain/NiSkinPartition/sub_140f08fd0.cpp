// name: NiSkinPartition_ForwardVirtualAccumulate  // src: GUESS (confidence: low) (loads owner+0x298 sub-object, calls its vtable slot +0x10 with flag=1, adds result into obj+8)
// sub_140f08fd0: forwards a call through obj->fn(+0x10) with a local int=1 and accumulates the result into obj->+8.

// Opaque_140f08fd0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f08fd0_ctx;

// Opaque_140f08fd0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f08fd0_extra;

namespace {
// Struct_140f08fd0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f08fd0_owner {
    unsigned char _pad_0[0x298];
    void* inStream;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140f08fd0_owner) == 0x2A0, "Struct_140f08fd0_owner layout");
}

namespace {
// Struct_140f08fd0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f08fd0_obj {
    unsigned char _pad_0[0x8];
    int currentPosition;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f08fd0_obj) == 0x18, "Struct_140f08fd0_obj layout");
}
extern "C" int sub_140f08fd0(Struct_140f08fd0_owner* owner /* src: GUESS (low) */, Opaque_140f08fd0_ctx* ctx /* src: GUESS (low) */, Opaque_140f08fd0_extra* extra /* src: GUESS (low) */) {
    Struct_140f08fd0_obj* obj = (Struct_140f08fd0_obj*)owner->inStream;  // src: GUESS (low) sub-object at owner+0x298, class unknown
    int flag = 1;  // src: GUESS (low) passed by pointer as an out/flag argument
    int result = ((int (*)(void*, void*, void*, int*, int))(obj->readFn))(obj, ctx, extra, &flag, 1);  // src: GUESS (medium)
    obj->currentPosition += result;
    return result;
}
