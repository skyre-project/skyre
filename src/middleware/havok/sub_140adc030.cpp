// name: hkbGenerator::UpdateSync  // src: COMMONLIB (vtable slot 0x19: virtual void UpdateSync(const hkbContext& a_context))
// sub_140adc030: initializes fields at +0x48 and +0x40 of the 3rd param and returns 0
#include "types/hkbGenerator.h"
#include <stdint.h>

namespace {
// Struct_140adc030_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140adc030_a3 {
    unsigned char _pad_0[0x40];
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
};
static_assert(sizeof(Struct_140adc030_a3) == 0x50, "Struct_140adc030_a3 layout");
}

extern "C" uint64_t sub_140adc030(hkbGenerator* a1, void* a2, Struct_140adc030_a3* result /* src: GUESS (high) */) {
    result->unk48 = 0x3F800000ULL;
    result->unk40 = 0;
    return 0;
}
