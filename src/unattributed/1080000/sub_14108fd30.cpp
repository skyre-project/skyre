// name: ApplyCallbackAndAccumulate  // src: GUESS (confidence: low) (calls function pointer at this+0x18 with an in/out flag, adds result into this+0x8)
// Calls the callback at this+0x18 with (this,a2,a3,&flag=1,1) and accumulates the result into this+8.

namespace {
// Struct_14108fd30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108fd30_self {
    unsigned char _pad_0[0x8];
    int totalBytes;  // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
    void* writeFunc;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14108fd30_self) == 0x20, "Struct_14108fd30_self layout");
}
extern "C" int sub_14108fd30(Struct_14108fd30_self* self /* src: GUESS (high) */, __int64 arg2 /* src: GUESS (low) */, __int64 arg3 /* src: GUESS (low) */) {
    int flag = 1;  // src: GUESS (medium) passed by pointer to the callback as an in/out flag
    int callbackResult = (((int (*)(void*, long long, long long, int*, int))self->writeFunc))(self, arg2, arg3, &flag, 1);  // src: GUESS (high)
    self->totalBytes += callbackResult;  // running total kept at +0x8
    return callbackResult;  // src: GUESS (low)
}
