// name: GThread::GetCPUCount  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000; declared int GThread::GetCPUCount(void))
// sub_140e14380: returns dwNumberOfProcessors from GetSystemInfo.
#include <stdint.h>

namespace {
// Struct_140e14380_si: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e14380_si {
    unsigned char _pad_0[0x20];
    unsigned int unk20;  // 20
};
static_assert(sizeof(Struct_140e14380_si) == 0x24, "Struct_140e14380_si layout");
}

extern "C" __declspec(dllimport) void GetSystemInfo(void* lpSystemInfo);

extern "C" unsigned int sub_140e14380() {
    char si[0x24];
    GetSystemInfo(si);
    return ((Struct_140e14380_si*)si)->unk20;
}
