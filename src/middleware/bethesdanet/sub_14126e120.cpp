// name: bnet::Optional::~Optional_14126e120  // src: GUESS (confidence: medium) (if (this->byte[0xD8]) return bnet::Optional::Reset(this); else return stale rax)
// sub_14126e120: if (this->byte[0xD8]) return sub_1412725f0(this); else return stale rax.
#include <windows.h>
extern "C" long long bnet_Optional_Reset_725f0(void* p);  // 1412725f0
extern "C" long long sub_14126e120(char* self /* src: GUESS (medium) */) {
    long long r;
    try {
        if (self[0xd8])
            return bnet_Optional_Reset_725f0(self);
    } catch (...) {
        throw;
    }
    return r;
}
