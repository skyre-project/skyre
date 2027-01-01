// name: GSysAllocGranulator::GetFootprint  // src: SCALEFORM_SDK (slot 11 of GSysAllocGranulator's vtable 141ab7960 in the GFx 3.3.94 library)
// sub_141193160: SysAllocWrapper::GetFootprint -- the wrapped allocator's +0x90 plus our +0x30.
#include "types/Struct_141193160.h"
#include "types/GSysAllocGranulator.h"
extern "C" unsigned long long sub_141193160(GSysAllocGranulator* self) {
    Struct_141193160* w = (Struct_141193160*)self->granulator;
    return w->unk90 + self->directAllocSize;
}
