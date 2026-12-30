// name: bnet_std::Functional::CopyableCallable::Move_141387f50  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Moves a 16-byte pair out of sub_141386340(this+8) into *out, clears the source, runs the temp's cleanup fn if set.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141387f50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141387f50_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141387f50_self) == 0x10, "Struct_141387f50_self layout");
}

extern "C" void** bnet_std_Functional_ctor_86340(void* tmp, void* src, void* buffer, unsigned long long room);  // 141386340

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141387f50(Struct_141387f50_self* self, unsigned long long* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    try {
        struct Tmp {
            void* obj;
            void (*fn)(void*);
        } t;
        unsigned long long* resultPair = (unsigned long long*)bnet_std_Functional_ctor_86340(&t, &self->capturedState, buffer, room);
        out[0] = resultPair[0];
        out[1] = resultPair[1];
        resultPair[0] = 0;
        resultPair[1] = 0;
        if (t.fn)
            t.fn(t.obj);
        return out;
    } catch (...) {
        throw;
    }
}
