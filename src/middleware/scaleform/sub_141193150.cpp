// name: GSysAllocGranulator::GetBase  // src: SCALEFORM_SDK (slot 9 of GSysAllocGranulator's vtable 141ab7960 in the GFx 3.3.94 library)
// sub_141193150: SysAllocWrapper -- forward to the system allocator vfunc 0x48 (tail call).
#include "types/GSysAllocGranulator.h"
extern "C" long long sub_141193150(GSysAllocGranulator* self, unsigned long long address /* src: GUESS (low) */, unsigned long long addrSize /* src: GUESS (low) */, unsigned long long addrExtra /* src: GUESS (low) */) {
    char* sys = *(char**)self->granulator;
    return (*(long long (**)(char*, unsigned long long, unsigned long long, unsigned long long))(*(char**)sys + 0x48))(sys, address, addrSize, addrExtra);
}
