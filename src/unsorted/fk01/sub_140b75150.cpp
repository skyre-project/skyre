// name: hkpStiffSpringConstraintData::getRuntimeInfo  // src: LE_MAP (?getRuntimeInfo@hkpStiffSpringConstraintData@@UBEXVhkBool@@AAURuntimeInfo@hkpConstraintData@@@Z, matched by vtable slot 0xc of hkpStiffSpringConstraintData)
// Sets a pair of 32-bit fields at a3 to (8, 1) if a2 is true, or clears the 64-bit value to 0.
#include <stdint.h>
struct Opaque_140b75150_a1;

extern "C" void sub_140b75150(Opaque_140b75150_a1* self, bool wantRuntime, uint32_t* infoOut) {
    (void)self;
    if (wantRuntime) {
        infoOut[1] = 1;
        infoOut[0] = 8;
    } else {
        *(uint64_t*)infoOut = 0;
    }
}
