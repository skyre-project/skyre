// name: bnet_std::Functional::CopyableCallable::Copy_1412bcbb0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412bcbb0: move 16-byte record from sub_1412bb570 result into *a2, zero source, invoke optional cleanup fn.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
struct Slot {
    unsigned long long f0;
    void (*f1)(unsigned long long);
};
}

extern "C" unsigned long long* bnet_std_Functional_ctor_bb570(Slot* s, void** pp, void* buffer, unsigned long long room);  // 1412bb570

extern "C" unsigned long long* sub_1412bcbb0(__int64 unusedArg /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Slot s;
    void* savedOut = out;
    try {
        unsigned long long* functional = bnet_std_Functional_ctor_bb570(&s, &savedOut, buffer, room);
        out[0] = functional[0];
        out[1] = functional[1];
        functional[0] = 0;
        functional[1] = 0;
        if (s.f1)
            s.f1(s.f0);
        return out;
    } catch (...) {
        throw;
    }
}
