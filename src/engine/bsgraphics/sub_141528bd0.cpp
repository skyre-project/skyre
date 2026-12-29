// name: BSGraphics_StreamTransferDword  // src: GUESS (confidence: low) (forwards a 4-byte transfer through a subobject's virtual at +0x10 and accumulates the byte count at )

namespace {
// Struct_141528bd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141528bd0_self {
    unsigned char _pad_0[0x298];
    void* unk298;  // 298
};
static_assert(sizeof(Struct_141528bd0_self) == 0x2A0, "Struct_141528bd0_self layout");
}

namespace {
// Struct_141528bd0_subObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141528bd0_subObj {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_141528bd0_subObj) == 0x18, "Struct_141528bd0_subObj layout");
}
extern "C" int sub_141528bd0(Struct_141528bd0_self* self /* src: GUESS (medium) */, long long request /* src: GUESS (low) */) {
    Struct_141528bd0_subObj* subObj = (Struct_141528bd0_subObj*)self->unk298;  // src: GUESS (medium)
    int size = 4;  // src: GUESS (low)
    // virtual call at +0x10 of subObj; result is added to the counter at +0x8
    int result = ((int (*)(void*, long long, int, int*, int))(subObj->unk10))(subObj, request, 4, &size, 1);  // src: GUESS (medium)
    subObj->unk08 += result;
    return result;
}
