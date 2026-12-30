// name: bnet::SetNetworkFlag_DA21  // src: GUESS (confidence: low) (if bnet::Library::IsRunning(a1) fails return 0x1000000000006, else XCHG-store low byte of a1 into [sub_1412fc5f0()->0x1a70 + 0xda21] and return 0)
// sub_141290db0: if sub_1412fce70(a1) fails return 0x1000000000006, else XCHG-store low byte of a1 into [sub_1412fc5f0()->0x1a70 + 0xda21] and return 0.
#include <intrin.h>

namespace {
// Struct_141290db0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141290db0_p {
    unsigned char _pad_0[0xDA21];
    unsigned char unkDA21[0x7];  // DA21  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141290db0_p) == 0xDA28, "Struct_141290db0_p layout");
}

extern "C" unsigned char bnet_Library_IsRunning(long long);  // 1412fce70
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0

extern "C" unsigned long long sub_141290db0(long long libraryHandle /* src: GUESS (medium) */) {
    char b = libraryHandle;
    if (!bnet_Library_IsRunning(libraryHandle))
        return 0x1000000000006ULL;
    Struct_141290db0_p* p = (Struct_141290db0_p*)*(long long*)((char*)bnet_GetGlobalContext() + 0x1a70);
    _InterlockedExchange8((char*)&p->unkDA21, b);
    return 0;
}
