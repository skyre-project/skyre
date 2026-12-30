// name: GHeapAllocEngine::ReleaseCachedMem  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.942, 2 matched callees agree; declared void GHeapAllocEngine::ReleaseCachedMem(void))
// sub_1411943e0: conditional release of two child objects at +0x730/+0x738, then clear both slots.
#include "types/Struct_1411a5ba0.h"
#include "types/Struct_141193f40.h"
#include "types/Struct_141193720.h"
extern "C" void sub_1411a6da0(char* a, char* b);
extern "C" void GHeapAllocEngine_freeSegment(Struct_141193720* a, Struct_141193f40* b);  // 1411952e0
extern "C" void GHeapAllocEngine_freeSegmentTiny(char* a, Struct_1411a5ba0* b);  // 141195520

extern "C" long long sub_1411943e0(Struct_141193720* self) {
    Struct_141193f40* unk730 = self->cachedSegment;
    if (unk730 && !unk730->useCount) {
        sub_1411a6da0((char*)&self->bitSetShift, (char*)unk730);
        GHeapAllocEngine_freeSegment(self, self->cachedSegment);
    }
    Struct_1411a5ba0* seg = (Struct_1411a5ba0*)self->unk738;
    if (seg && !seg->unk20)
        GHeapAllocEngine_freeSegmentTiny((char*)self, seg);
    self->cachedSegment = 0;
    self->unk738 = 0;
    return 0;
}
