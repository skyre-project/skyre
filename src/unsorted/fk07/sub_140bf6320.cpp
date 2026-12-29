// name: hkaDefaultAnimationControl::getSkeletonMapper  // src: FO4_PDB (?getSkeletonMapper@hkaDefaultAnimationControl@@UEBAPEBVhkaSkeletonMapper@@XZ, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 7.3 above the next one)
// sub_140bf6320: returns *(void**)(*(char**)(a1 + 0xB8) + 0x10) if *(void**)(a1 + 0xB8) is non-null, else 0.
#include <stdint.h>
#include "types/hkaDefaultAnimationControl.h"

namespace {
struct Struct_140bf6320_p;
}


namespace {
// Struct_140bf6320_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf6320_p {
    unsigned char _pad_0[0x10];
    Struct_140bf6320_p* unk10;  // 10
};
static_assert(sizeof(Struct_140bf6320_p) == 0x18, "Struct_140bf6320_p layout");
}

extern "C" void* sub_140bf6320(hkaDefaultAnimationControl* ownerState /* src: GUESS (low) */) {
    Struct_140bf6320_p* p = (Struct_140bf6320_p*)ownerState->mapper;
    if (p)
        return p->unk10;
    return 0;
}
