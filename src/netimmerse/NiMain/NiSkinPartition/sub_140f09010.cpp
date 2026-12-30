// name: NiSkinPartition::ProcessSubObjectCounted  // src: GUESS (confidence: low) (forwards to sub-object at +0x2a0 via vtable slot +0x18 and accumulates result into obj+8)
// sub_140f09010: forwards (a2,a3) to the fn ptr at this->[0x2a0]+0x18 with flag=1, then adds the result to obj+8.

namespace {
struct Struct_140f09010_obj;
}

namespace {
// Struct_140f09010_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f09010_obj {
    unsigned char _pad_0[0x8];
    int currentPosition;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f09010_obj) == 0x20, "Struct_140f09010_obj layout");
}

namespace {
// Struct_140f09010_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f09010_self {
    unsigned char _pad_0[0x2A0];
    Struct_140f09010_obj* outStream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f09010_self) == 0x2A8, "Struct_140f09010_self layout");
}
extern "C" int sub_140f09010(Struct_140f09010_self* self, long long ctx /* src: GUESS (low) */, long long data /* src: GUESS (low) */) {
    Struct_140f09010_obj* obj = self->outStream;  // sub-object at self+0x2a0; layout not in shown headers  // src: GUESS (medium)
    int flag = 1;  // passed by pointer to the callee  // src: GUESS (low)
    int result = ((int (*)(char*, long long, long long, int*, int))obj->writeFn)((char*)obj, ctx, data, &flag, 1);  // src: GUESS (low)
    obj->currentPosition += result;  // accumulate the callee's result into the sub-object
    return result;
}
