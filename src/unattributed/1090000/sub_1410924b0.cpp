// name: ReadSubObjectAndAccumulateCount  // src: GUESS (confidence: low) (calls function pointer at sub-object +0x10 with 4-byte count, adds result to +8)
// Calls the function pointer at obj+0x10 (obj = this->[0x298]) and adds its result into obj->[+8].

namespace {
// Struct_1410924b0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410924b0_obj {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1410924b0_obj) == 0x18, "Struct_1410924b0_obj layout");
}

namespace {
// Struct_1410924b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410924b0_self {
    unsigned char _pad_0[0x298];
    void* unk298;  // 298
};
static_assert(sizeof(Struct_1410924b0_self) == 0x2A0, "Struct_1410924b0_self layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1410924b0(Struct_1410924b0_self* self /* src: GUESS (medium) */, __int64 a2) {
    Struct_1410924b0_obj* obj = (Struct_1410924b0_obj*)self->unk298;  // src: GUESS (medium) (sub-object loaded from +0x298)
    int size = 4;  // src: GUESS (low) (in/out count passed by pointer)
    int r = (((int (*)(char*, long long, int, int*, int))obj->unk10))((char*)obj, a2, 4, &size, 1);  // src: GUESS (low) (callee result)
    obj->unk08 += r;
    return r;
}
