// name: BSSystemInfo::BSSystemInfo  // src: GUESS (confidence: low) (fills self with CPU count and QPC frequency, returns self; constructor-like)
// Stores processor count (dword) and QPC frequency (float) into a 8-byte record; returns it.
#include <windows.h>

namespace {
// Struct_140eadac0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eadac0_self {
    unsigned int unk00;                 // 00
    float unk04;                        // 04
};
static_assert(sizeof(Struct_140eadac0_self) == 0x8, "Struct_140eadac0_self layout");
}

extern "C" void* sub_140eadac0(Struct_140eadac0_self* self) {
    SYSTEM_INFO sysInfo;  // src: GUESS (high)
    LARGE_INTEGER freq;  // src: GUESS (high)
    GetSystemInfo(&sysInfo);
    self->unk00 = sysInfo.dwNumberOfProcessors;
    QueryPerformanceFrequency(&freq);
    // QPC frequency is stored as a float in the second dword slot
    self->unk04 = (float)freq.QuadPart;
    return self;
}
