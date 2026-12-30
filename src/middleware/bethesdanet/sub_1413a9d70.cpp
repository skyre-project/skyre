// name: bnet_std::Functional::CopyableCallable::Copy_1413a9d70  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
#include <windows.h>

namespace {
// Struct_1413a9d70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a9d70_self {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413a9d70_self) == 0x10, "Struct_1413a9d70_self layout");
}

namespace {
struct Holder {
    void* p;
    void (*fn)(void*);
    ~Holder() {
        if (fn) fn(p);
    }
};
}

extern "C" void* bnet_std_Functional_ctor_a6ed0(void* ret, void** key, void**, unsigned __int64);  // 1413a6ed0

extern "C" void* sub_1413a9d70(Struct_1413a9d70_self* self, void** out, void** buffer /* src: GUESS (medium) */, unsigned __int64 room /* src: GUESS (medium) */) {
    Holder h;
    void* key = self->capturedState;
    void** r = (void**)bnet_std_Functional_ctor_a6ed0(&h, &key, buffer, room);
    out[0] = r[0];
    out[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    return out;
}
