// name: hkaDefaultAnimationControl::getSkeletonMapper  // src: FO4_PDB (?getSkeletonMapper@hkaDefaultAnimationControl@@UEBAPEBVhkaSkeletonMapper@@XZ, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 7.3 above the next one)
// sub_140bf6320: returns *(void**)(*(char**)(a1 + 0xB8) + 0x10) if *(void**)(a1 + 0xB8) is non-null, else 0.
#include <stdint.h>
#include "types/hkaDefaultAnimationControl.h"
#include "types/hkaDefaultAnimationControlMapperData.h"


extern "C" void* sub_140bf6320(hkaDefaultAnimationControl* ownerState /* src: GUESS (low) */) {
    hkaDefaultAnimationControlMapperData* p = ownerState->mapper;
    if (p)
        return p->mapper;
    return 0;
}
