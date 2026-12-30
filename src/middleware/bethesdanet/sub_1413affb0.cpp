// name: bnet_std::Functional::CopyableCallable::Move_1413affb0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Copies 16-byte result from sub_1413af930(self+8) into out, zeroes source, invokes stored callback if set.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1413affb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413affb0_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413affb0_self) == 0x10, "Struct_1413affb0_self layout");
}

extern "C" void* bnet_std_Functional_ctor_af930(void* out, void* self8, void* a3, unsigned long long storageSize);  // 1413af930

namespace {
struct CbGuard {
    void* obj;
    void (*fn)(void*);
    ~CbGuard() {
        if (fn) fn(obj);
    }
};
}

extern "C" void* sub_1413affb0(Struct_1413affb0_self* self, void* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    CbGuard g;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_af930(&g, &self->capturedState, buffer, room);
    ((unsigned long long*)out)[0] = functional[0];
    ((unsigned long long*)out)[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
