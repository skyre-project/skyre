// name: IsSubobjectFlagSet  // src: GUESS (confidence: low) (adjustor adds 0x10 then tests a byte at +0x1268 of the object behind self+0x10)
// sub_141468b50 -- adjustor + getter: true when the object **(a1+0x10) exists and its byte at +0x1268 is non-zero
// (retail: `add rcx,0x10` then jumps to the leaf at 0x141485970). asm2cpp could not translate it: a leaf with no .pdata entry (not in functions_all.csv).

namespace {
// Struct_141468b50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141468b50_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_141468b50_self) == 0x18, "Struct_141468b50_self layout");
}
extern "C" bool sub_141468b50(Struct_141468b50_self* self /* src: GUESS (high) */) {
    char* obj = *(char**)self->unk10;  // src: GUESS (medium) -- object reached through self+0x10
    return obj && obj[0x1268] != 0;
}
