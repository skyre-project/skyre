// name: bnet::Callback::~Callback_141299c70  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141299c70: release two callback slots (+0x88/+0x80 then +0x10/+0x8), zeroing each argument.

namespace {
// Struct_141299c70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141299c70_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    long long unk10;                    // 10
    unsigned char _pad_18[0x68];
    void* unk80;                        // 80
    unsigned char unk88[0x8];           // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141299c70_a1) == 0x90, "Struct_141299c70_a1 layout");
}
typedef void (*ReleaseFn)(void*);
typedef __int64 (*ResultFn)(void*);

extern "C" __int64 sub_141299c70(Struct_141299c70_a1* self) {
    try {
        ReleaseFn function = *(ReleaseFn*)&self->unk88;
        if (function)
            function(self->unk80);
        self->unk80 = 0;
        __int64 result = self->unk10;
        if (result)
            result = ((ResultFn)result)(self->unk08);
        self->unk08 = 0;
        return result;
    } catch (...) {
        throw;
    }
}
