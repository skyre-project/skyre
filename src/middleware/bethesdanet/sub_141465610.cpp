// name: bnet_std::Functional::CopyableCallable::Copy_141465610  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Moves a 16-byte pair from sub_14145d200(this->+8) into *out, clears the source, then invokes the optional cleanup fn.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141465610_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465610_self {
    unsigned char _pad_0[0x8];
    void* handler;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141465610_self) == 0x10, "Struct_141465610_self layout");
}

extern "C" void* bnet_std_Functional_ctor_5d200(void* a, void* b, void* c, unsigned long long d);  // 14145d200

namespace {
struct Tmp {
    void* a;
    void (*fn)(void*);
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141465610(Struct_141465610_self* self, void** out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    try {
        Tmp t;
        void* handler = self->handler;
        void** r = (void**)bnet_std_Functional_ctor_5d200(&t, &handler, buffer, room);
        out[0] = r[0];
        out[1] = r[1];
        r[0] = 0;
        r[1] = 0;
        if (t.fn)
            t.fn(t.a);
        return out;
    } catch (...) {
        throw;
    }
}
