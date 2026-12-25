// name: bnet::Sha256State::Clear  // src: GUESS (confidence: low) (clears the 0x1A0-byte state)
#include <string.h>
// sub_14133df10: memset(a1, 0, 0x1A0) and return a1
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

extern "C" void* sub_14133df10(void* a1) {
    crt_memset(a1, 0, 0x1A0);
    return a1;
}
