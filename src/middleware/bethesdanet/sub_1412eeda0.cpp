// name: bnet_std::Functional::CopyableCallable::Copy_1412eeda0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412eeda0: move 16-byte result of sub_1412ee010 into *a2, zero the source, then run the guard's fn-ptr cleanup.

namespace {
// Struct_1412eeda0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412eeda0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1412eeda0_a1) == 0x10, "Struct_1412eeda0_a1 layout");
}
extern "C" void* bnet_std_Functional_ctor_ee010(void* out, void* in_ptr, void* buffer, unsigned long long room);  // 1412ee010

namespace {
struct MoveGuard {
    long long v7;
    void (*v8)(long long);
    ~MoveGuard() {
        if (v8) v8(v7);
    }
};
}

extern "C" unsigned long long* sub_1412eeda0(Struct_1412eeda0_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    void* in = self->unk08;
    MoveGuard g;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_ee010(&g, &in, buffer, room);
    *out = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
