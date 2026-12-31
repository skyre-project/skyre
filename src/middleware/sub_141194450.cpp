// name: GHeapAllocEngine::SetLimit  // src: GUESS (confidence: high) (Align size (arg2) up to a multiple of GHeapAllocEngine::calcDynaSize(this), store at this+0x740, return it)
// Align size (arg2) up to a multiple of sub_141195170(this), store at this+0x740, return it.
#include "types/GHeapAllocEngine.h"
extern "C" unsigned long long GHeapAllocEngine_calcDynaSize(GHeapAllocEngine* self);  // 141195170

extern "C" unsigned long long sub_141194450(GHeapAllocEngine* self, unsigned long long lim /* src: GUESS (medium) */) {
    unsigned long long v = GHeapAllocEngine_calcDynaSize(self);
    unsigned long long r = v + lim - 1;
    r -= r % v;
    self->Limit = r;
    return r;
}
