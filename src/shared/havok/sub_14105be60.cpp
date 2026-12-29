// name: NiStream::ReadByte  // src: GUESS (confidence: medium) (reads one byte from the input stream at +0x298 and advances its position)

namespace {
// Struct_14105be60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105be60_self {
    unsigned char _pad_0[0x298];
    void* unk298;  // 298
};
static_assert(sizeof(Struct_14105be60_self) == 0x2A0, "Struct_14105be60_self layout");
}

namespace {
// Struct_14105be60_subObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105be60_subObj {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14105be60_subObj) == 0x18, "Struct_14105be60_subObj layout");
}
extern "C" int sub_14105be60(Struct_14105be60_self* self /* src: GUESS (medium) */, long long context /* src: GUESS (low) */) {
    Struct_14105be60_subObj* subObj = (Struct_14105be60_subObj*)self->unk298;  // src: GUESS (medium)
    int flag = 1;  // src: GUESS (low)
    int result = (((int (*)(void*, long long, int, int*, int))subObj->unk10))(subObj, context, 1, &flag, 1);  // src: GUESS (low)
    subObj->unk08 += result;
    return result;
}
