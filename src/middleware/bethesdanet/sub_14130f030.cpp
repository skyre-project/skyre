// name: bnet_std::Functional::CopyableCallable::Move_14130f030  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_14130f030: call sub_14130bdb0, move its 16-byte result into *out, clear the source, run the optional cleanup callback.
#include <windows.h>

namespace {
// Struct_14130f030_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130f030_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14130f030_self) == 0x10, "Struct_14130f030_self layout");
}

namespace {
struct Holder {
    __int64 val;
    void (*fn)(__int64);
    ~Holder() {
        if (fn) fn(val);
    }
};
}

extern "C" unsigned long long* bnet_std_Functional_ctor_0bdb0(void* scratch, char* src, void* buffer, unsigned long long room);  // 14130bdb0

extern "C" unsigned long long* sub_14130f030(Struct_14130f030_self* self, unsigned long long* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Holder h;
    unsigned long long* v = bnet_std_Functional_ctor_0bdb0(&h, (char*)&self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
