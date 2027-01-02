// name: bnet_std::Functional::CopyableCallable::Move_1413affb0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Copies 16-byte result from sub_1413af930(self+8) into out, zeroes source, invokes stored callback if set.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"
#include <stdint.h>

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

extern "C" void* sub_1413affb0(bnet__CapturingCallable* self, void* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    CbGuard g;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_af930(&g, &self->capturedState, buffer, room);
    ((unsigned long long*)out)[0] = functional[0];
    ((unsigned long long*)out)[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
