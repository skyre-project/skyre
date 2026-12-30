// name: bnet_std::Functional::CopyableCallable::Move_1413b4640  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413b4640: move 16-byte result from sub_1413b3060 temp into *out, clear source, run temp's cleanup fn.
#include <windows.h>

namespace {
// Struct_1413b4640_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b4640_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413b4640_a1) == 0x10, "Struct_1413b4640_a1 layout");
}

extern "C" void** bnet_std_Functional_ctor_b3060(void* tmp, void* p, void* buffer, unsigned long long room);  // 1413b3060

namespace {
struct Tmp {
    void* obj;
    void (*fn)(void*);
    ~Tmp() {
        if (fn) fn(obj);
    }
};
}

extern "C" void* sub_1413b4640(Struct_1413b4640_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp t;
    void** v = bnet_std_Functional_ctor_b3060(&t, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
