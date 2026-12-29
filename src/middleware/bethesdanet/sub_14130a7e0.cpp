// name: bnet_std::Functional::CopyableCallable::Copy_14130a7e0  // src: GUESS (confidence: medium) (copies the stored function into a new callable and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Moves a 16-byte pair out of sub_141309e70's result into *a2, zeroes the source, runs the holder cleanup; returns a2.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

extern "C" void* bnet_std_Functional_ctor_09e70(void* a, void* b, void* c, void* d);  // 141309e70

namespace {
struct Holder {
    __int64 v7;
    void(__fastcall* v8)(__int64);
    ~Holder() {
        if (v8)
            v8(v7);
    }
};
}

extern "C" __int64* sub_14130a7e0(void* unusedArg /* src: GUESS (low) */, __int64* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned __int64 room /* src: GUESS (medium) */) {
    Holder h;
    void* savedOut = out;
    __int64* functional = (__int64*)bnet_std_Functional_ctor_09e70(&h, &savedOut, buffer, (void*)room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
