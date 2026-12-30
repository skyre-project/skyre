// name: bnet_std::Functional::CopyableCallable::Copy_1413c9330  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413c9330: moves a pair out of sub_1413c8d20's result into *a2, zeroes the source, then runs the guard's callback.

namespace {
// Struct_1413c9330_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c9330_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413c9330_a1) == 0x10, "Struct_1413c9330_a1 layout");
}
extern "C" void* bnet_std_Functional_ctor_c8d20(void* out, void* in, void* buffer, unsigned long long room);  // 1413c8d20

namespace {
struct CallbackGuard {
    long long arg;
    void (*fn)(long long);
    ~CallbackGuard() {
        if (fn) fn(arg);
    }
};
}

extern "C" long long* sub_1413c9330(Struct_1413c9330_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    CallbackGuard g;
    long long* unk08 = out;
    unk08 = (long long*)self->capturedState;
    long long* functional = (long long*)bnet_std_Functional_ctor_c8d20(&g.arg, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
