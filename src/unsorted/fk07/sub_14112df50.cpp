// name: DispatchPendingStateChange  // src: GUESS (confidence: low) (branches on a flag at *a2 and two state words at +0x40/+0x44, then calls sub_14112e540 with a zero f)
// sub_14112df50: conditional dispatch to sub_14112e540 based on state flags at +0x40/+0x44
#include <stdint.h>
#include "types/Struct_14112c2d0.h"
#include "skd_ints.h"

namespace {
// Struct_14112df50_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14112df50_a3 {
    unsigned char _pad_0[0x44];
    unsigned int unk44;  // 44
};
static_assert(sizeof(Struct_14112df50_a3) == 0x48, "Struct_14112df50_a3 layout");
}

extern "C" long long sub_14112e540(void* a1, int a2, int a3);

extern "C" void sub_14112df50(Struct_14112c2d0* a1, u64* a2, Struct_14112df50_a3* a3, uint32_t* a4) {  // src: GUESS (confidence: low) (read off the code: a4 -> uint32_t*)
    if (*a2) {
        if (a4[17] == 0 && a3->unk44 != 0) {
            sub_14112e540(a1, 0, a4[16]);
        }
    } else {
        if (a4[17] == 0) {
            uint32_t v = a4[16];
            if (v != 0) {
                sub_14112e540(a1, 0, v);
            }
        }
    }
}
