// name: bnet_std::Functional::CopyableCallable::Copy_1412fb690  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1412fb690: move-out a 16-byte pair from sub_1412f82d0 into a2, then run the temp's stored cleanup fn if set

namespace {
// Struct_1412fb690_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fb690_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1412fb690_a1) == 0x10, "Struct_1412fb690_a1 layout");
}
extern "C" void* bnet_std_Functional_ctor_f82d0(void*, void**, void*, unsigned long long);  // 1412f82d0

namespace {
struct Hold {
    long long v;
    void (*fn)(long long);
    ~Hold() {
        if (fn) fn(v);
    }
};
}

extern "C" void* sub_1412fb690(Struct_1412fb690_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Hold h;
    void* unk08 = self->unk08;
    long long* r = (long long*)bnet_std_Functional_ctor_f82d0(&h, &unk08, buffer, room);
    out[0] = r[0];
    out[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    return out;
}
