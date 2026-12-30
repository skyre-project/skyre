// name: bnet::TwoOptionalFlags::Reset_141277ec0  // src: GUESS (confidence: medium) (if non-null, clear byte flags at +0x18 and +0x8 (conditionally, only when set))
// sub_141277ec0: if non-null, clear byte flags at +0x18 and +0x8 (conditionally, only when set).
#include <windows.h>

namespace {
struct FlagGuard {
    char* p;
    ~FlagGuard() {}
};
}

extern "C" void sub_141277ec0(char* flagHolder /* src: GUESS (medium) */) {
    if (flagHolder) {
        FlagGuard g = {flagHolder};
        if (g.p[0x18])
            g.p[0x18] = 0;
        if (g.p[0x8])
            g.p[0x8] = 0;
    }
}
