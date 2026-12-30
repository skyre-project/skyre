// name: bnet_std::Functional::CopyableCallable::Copy_141432f00  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141432f00: move-out a 16-byte result from sub_141431500 and run the temp's stored deleter.
#include <windows.h>

namespace {
// Struct_141432f00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141432f00_self {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141432f00_self) == 0x10, "Struct_141432f00_self layout");
}
namespace {
struct Tmp {
    __int64 p;
    void (*f)(__int64);
    ~Tmp() {
        if (f) f(p);
    }
};
}
extern "C" void* bnet_std_Functional_ctor_31500(void* tmp, void* src, void* buffer, unsigned long long room);  // 141431500
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_141432f00(Struct_141432f00_self* self, void** out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    void* copy = self->capturedState;
    Tmp t;
    void** r = (void**)bnet_std_Functional_ctor_31500(&t, &copy, buffer, room);
    out[0] = r[0];
    out[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    return out;
}
