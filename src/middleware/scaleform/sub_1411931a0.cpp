// name: GSysAllocGranulator::GetSize  // src: SCALEFORM_SDK (slot 10 of GSysAllocGranulator's vtable 141ab7960 in the GFx 3.3.94 library)
// sub_1411931a0: SysAllocWrapper -- forward to the system allocator vfunc 0x50 (tail call).
#include "types/GVClass_141ab7960.h"
extern "C" long long sub_1411931a0(GVClass_141ab7960* self, unsigned long long a2, unsigned long long a3, unsigned long long a4) {
    char* sys = *(char**)self->unk08;
    return (*(long long (**)(char*, unsigned long long, unsigned long long, unsigned long long))(*(char**)sys + 0x50))(sys, a2, a3, a4);
}
