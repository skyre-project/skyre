// name: bnet_std::Functional::CopyableCallable::Copy_14130e250  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Calls sub_14130bcb0 with a guard, moves the 16-byte result into *a2, zeroes the source, and runs the guard's callback.

namespace {
// Struct_14130e250_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130e250_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_14130e250_a1) == 0x10, "Struct_14130e250_a1 layout");
}
extern "C" unsigned long long* bnet_std_Functional_ctor_0bcb0(void* g, void* p, void* buffer, unsigned long long);  // 14130bcb0

namespace {
struct Guard {
    void* obj;
    void (*fn)(void*);
    ~Guard() {
        if (fn) fn(obj);
    }
};
}

extern "C" unsigned long long* sub_14130e250(Struct_14130e250_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned __int64 room /* src: GUESS (medium) */) {
    Guard g;
    void* t = self->unk08;
    unsigned long long* v = bnet_std_Functional_ctor_0bcb0(&g, &t, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
