// name: GSysAllocGranulator::FreeSysDirect  // src: SCALEFORM_SDK (slot 8 of GSysAllocGranulator's vtable 141ab7960 in the GFx 3.3.94 library)
// sub_141193130: SysAllocWrapper -- Free: footprint (+0x30) -= size (3rd arg), then the system allocator vfunc 0x28.
#include "types/GSysAllocGranulator.h"
extern "C" long long sub_141193130(GSysAllocGranulator* self, unsigned long long ptr, unsigned long long size, unsigned long long alignment) {
    self->directAllocSize -= size;
    char* sys = *(char**)self->granulator;
    return (*(long long (**)(char*, unsigned long long, unsigned long long, unsigned long long))(*(char**)sys + 0x28))(sys, ptr, size, alignment);
}
