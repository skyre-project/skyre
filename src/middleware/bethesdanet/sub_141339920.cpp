// name: bnet_std::Functional::CopyableCallable::Copy_141339920  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_141339920_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141339920_a1 {
    unsigned char _pad_0[0x8];
    long long target;                    // 08  src: GUESS (medium)
    void* controlBlock;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141339920_a1) == 0x18, "Struct_141339920_a1 layout");
}
// Copies a ref-counted handle pair out via sub_1413329f0, then releases temporaries (two-count dtor/free).
extern "C" void* bnet_std_Functional_ctor_329f0(void*, void*, void*, unsigned __int64);  // 1413329f0

extern "C" void* sub_141339920(Struct_141339920_a1* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, void* callbackArg /* src: GUESS (medium) */, unsigned __int64 room /* src: GUESS (medium) */) {
    volatile long* unk10 = (volatile long*)self->controlBlock;
    if (unk10) {
        _InterlockedIncrement(unk10 + 2);
        unk10 = (volatile long*)self->controlBlock;
    }
    struct {
        long long v9;
        volatile long* v10;
    } p;
    struct {
        long long v11;
        void (*v12)(long long);
    } o;
    p.v9 = self->target;
    p.v10 = unk10;
    long long* functional = (long long*)bnet_std_Functional_ctor_329f0(&o.v11, &p.v9, callbackArg, room);
    long long* d = (long long*)out;
    d[0] = functional[0];
    d[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    if (o.v12)
        o.v12(o.v11);
    o.v11 = 0;
    if (p.v10) {
        if (_InterlockedExchangeAdd(p.v10 + 2, -1) == 1) {
            volatile long* controlBlock = p.v10;
            (*(void (**)(volatile long*))(*(char**)controlBlock))(controlBlock);
            if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)p.v10 + 8))(p.v10);
        }
    }
    return out;
}
