// name: bnet_std::Functional::CopyableCallable::Move_141284c50  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
#include <new>

namespace {
// Struct_141284c50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141284c50_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141284c50_a1) == 0x10, "Struct_141284c50_a1 layout");
}
extern "C" long long* bnet_std_Functional_ctor_7f6b0(void* out, void* self, long long a3, unsigned long long a4);  // 14127f6b0
namespace {
struct Tmp {
    long long p;
    void (*d)(long long);
    ~Tmp() {
        if (d) d(p);
    }
};
}
// Moves the 16-byte handle returned by sub_14127f6b0 into *a2, clears the source, and releases the temporary's deleter.
extern "C" long long* sub_141284c50(Struct_141284c50_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, long long source /* src: GUESS (medium) */, unsigned long long roomSize /* src: GUESS (medium) */) {
    Tmp t;
    long long* v = bnet_std_Functional_ctor_7f6b0(&t, &self->callable, source, roomSize);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
