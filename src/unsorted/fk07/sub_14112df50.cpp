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

extern "C" long long hkpMoppDefaultAssembler_addProperty(void* a1, int a2, int a3);  // 14112e540

extern "C" void sub_14112df50(Struct_14112c2d0* ctx /* src: GUESS (low) */, u64* dataPtr /* src: GUESS (low) */, Struct_14112df50_a3* entryInfo /* src: GUESS (low) */, uint32_t* stateWords /* src: GUESS (low) */) {  // src: GUESS (confidence: low) (read off the code: stateWords -> uint32_t*)
    if (*dataPtr) {
        if (stateWords[17] == 0 && entryInfo->unk44 != 0) {
            hkpMoppDefaultAssembler_addProperty(ctx, 0, stateWords[16]);
        }
    } else {
        if (stateWords[17] == 0) {
            uint32_t v = stateWords[16];
            if (v != 0) {
                hkpMoppDefaultAssembler_addProperty(ctx, 0, v);
            }
        }
    }
}
