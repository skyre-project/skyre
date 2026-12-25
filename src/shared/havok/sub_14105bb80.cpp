// name: Havok_ProcessAndAccumulateCount  // src: GUESS (confidence: low) (calls function pointer at self+0x10 with an out-flag, adds the result to the counter at self+8, retu)

// Opaque_14105bb80_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14105bb80_ctx;

// Opaque_14105bb80_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14105bb80_data;

namespace {
// Struct_14105bb80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105bb80_self {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14105bb80_self) == 0x18, "Struct_14105bb80_self layout");
}
extern "C" int sub_14105bb80(Struct_14105bb80_self* self /* src: GUESS (medium) */, Opaque_14105bb80_ctx* ctx /* src: GUESS (low) */, Opaque_14105bb80_data* data /* src: GUESS (low) */) {
    int flag = 1;  // src: GUESS (low) passed by address as an out/in flag
    int delta = (((int (*)(void*, void*, void*, int*, int))self->unk10))(self, ctx, data, &flag, 1);  // src: GUESS (medium) value added to the counter at +8
    self->unk08 += delta;
    return delta;  // src: GUESS (low)
}
