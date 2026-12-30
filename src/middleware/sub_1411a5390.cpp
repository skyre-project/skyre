// name: SysAllocWrapper::ForwardAt98  // src: GUESS (confidence: medium) (thunk called from sub_1411932b0, which passes the wrapped object at +8)
// sub_1411a5390: a tail-call thunk. It hands the member at +0x98 of the object to sub_1411b16a0 with the second
// argument and the fourth argument; the third argument is not used.

namespace {
// the part of the object this function uses; src: SHAPE (unk<offset>)
struct Struct_1411a5390_owner {
    unsigned char _pad_0[0x98];
    unsigned char liteAllocator[0x8];  // 98  the embedded object sub_1411b16a0 works on  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a5390_owner) == 0xA0, "Struct_1411a5390_owner layout");
}

extern "C" long long GHeapAllocLite_VisitMem(void* self, long long value, int flags);  // 1411b16a0

extern "C" long long sub_1411a5390(Struct_1411a5390_owner* owner /* src: GUESS (high) */,
                                   void* value /* src: GUESS (medium) (passed on unchanged) */,
                                   unsigned long long unused /* src: GUESS (high) (never read) */,
                                   unsigned flags /* src: GUESS (medium) (passed on as the callee's third argument) */) {
    (void)unused;
    return GHeapAllocLite_VisitMem(owner->liteAllocator, (long long)value, (int)flags);
}
