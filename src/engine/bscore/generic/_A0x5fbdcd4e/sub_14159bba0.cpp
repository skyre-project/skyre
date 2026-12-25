// name: ZLibCompression::GetCompressBound  // src: GUESS (confidence: medium) (RTTI: vtable slot 1 of ZLibCompression; returns sub_1415b9330 of the size)
// sub_14159bba0: forwards edx to sub_1415b9330 and returns its result zero-extended to 64 bits.
#include "types/_A0x5fbdcd4e__ZLibCompression.h"
extern "C" unsigned int sub_1415b9330(void* a);

extern "C" unsigned long long sub_14159bba0(_A0x5fbdcd4e__ZLibCompression* self /* src: GUESS (low) */, unsigned int index /* src: GUESS (low) */) {
    // a1 is never read; only the 32-bit value is forwarded
    return (unsigned int)sub_1415b9330((char*)(unsigned long long)index);
}
