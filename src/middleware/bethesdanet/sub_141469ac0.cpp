// name: bnet_std::Functional::CopyableCallable::Move_141469ac0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141469ac0: move 16-byte pair out of sub_14145d600 result into a2, zero source, run optional cleanup fn.

namespace {
// Struct_141469ac0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141469ac0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141469ac0_a1) == 0x10, "Struct_141469ac0_a1 layout");
}
namespace {
struct CleanupGuard {
    void* ctx;
    void (*fn)(void*);
    ~CleanupGuard() {
        if (fn) fn(ctx);
    }
};
}

extern "C" void* bnet_std_Functional_ctor_5d600(void* out, void* src, void**, unsigned long long);  // 14145d600

extern "C" void** sub_141469ac0(Struct_141469ac0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    CleanupGuard g;
    void** functional = (void**)bnet_std_Functional_ctor_5d600(&g, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
