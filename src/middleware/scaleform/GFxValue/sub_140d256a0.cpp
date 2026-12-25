// name: GASRefCountCollector::ForceCollect  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.865; declared void GASRefCountCollector::ForceCollect(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Saves this->+0x10, calls sub_140cf3f60(this, &tmp), then updates +0x74/+0x70/+0x68 (min-style clamp) and returns the callee result.
#include "skd_ints.h"
// Opaque_140d256a0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d256a0_a1;
extern "C" char GRefCountCollector_Collect(void* self, void* out);  // 140cf3f60

extern "C" char sub_140d256a0(Opaque_140d256a0_a1* self) {
    unsigned int* p = (unsigned int*)self;
    unsigned int rootCount = p[4];
    s64 pstat = 0;
    char result = GRefCountCollector_Collect(self, &pstat);
    unsigned int peakRootCount = rootCount;
    p[0x1D] = rootCount;
    if (rootCount < p[0x1C])
        peakRootCount = p[0x1C];
    p[0x1C] = peakRootCount;
    p[0x1A] = 0;
    return result;
}
