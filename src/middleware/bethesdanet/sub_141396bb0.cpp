// name: bnet_std::Functional::CopyableCallable::Move_141396bb0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141396bb0: call sub_14138c280 into a temp, move its 16-byte result to *out, zero the source, run the temp's cleanup fn.

namespace {
// Struct_141396bb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141396bb0_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141396bb0_self) == 0x10, "Struct_141396bb0_self layout");
}
extern "C" void* bnet_std_Functional_ctor_8c280(void* tmp, void* src, void* buffer, void* room);  // 14138c280

namespace {
struct Tmp {
    void* obj;
    void (*fn)(void*);
    ~Tmp() {
        if (fn) fn(obj);
    }
};
}

extern "C" void* sub_141396bb0(Struct_141396bb0_self* self, void* out, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Tmp t;
    void** functional = (void**)bnet_std_Functional_ctor_8c280(&t, &self->capturedState, buffer, room);
    ((void**)out)[0] = functional[0];
    ((void**)out)[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
