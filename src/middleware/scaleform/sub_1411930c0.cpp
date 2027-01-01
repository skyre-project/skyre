// name: GSysAllocGranulator::AllocSysDirect  // src: SCALEFORM_SDK (slot 7 of GSysAllocGranulator's vtable 141ab7960 in the GFx 3.3.94 library)
// sub_1411930c0: SysAllocWrapper::AllocSegment -- clamp the request (3rd arg) to [+0x20 min, +0x28 max] with a 0x1000 floor for the extra, report the segment size (*a4) and granted size (*a5), add the segment to the footprint (+0x30) and forward to the system allocator vfunc 0x20.
#include "types/GSysAllocGranulator.h"
extern "C" long long sub_1411930c0(GSysAllocGranulator* self, unsigned long long baseSize /* src: GUESS (low) */, unsigned long long req,
                                   unsigned long long* outSize, unsigned long long* outGranted) {
    unsigned long long hi = self->unk28;
    unsigned long long extra = req >= 0x1000 ? req : 0x1000;
    unsigned long long r = req < self->unk20 ? self->unk20 : req;
    unsigned long long g = r <= hi ? r : hi;
    unsigned long long seg = g >= extra ? baseSize : baseSize + extra;
    *outSize = seg;
    *outGranted = g;
    self->directAllocSize += seg;
    char* sys = *(char**)self->granulator;
    return (*(long long (**)(char*, unsigned long long, unsigned long long, unsigned long long,
                             unsigned long long*))(*(char**)sys + 0x20))(sys, seg, g, g, outGranted);
}
