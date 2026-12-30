// name: hkpMoppCodeGenerator::addCommand24  // src: HAVOK_SDK (called from a matched function 0.897; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpMoppCodeGenerator::addCommand24(int,int))
// sub_14112eb20: push 4 bytes (a3 low..high, then a2) into a reverse-filled buffer, flushing via sub_14112b220 when full.
#include "types/hkpMoppCodeGenerator.h"
#include <windows.h>

extern "C" long long hkpMoppCodeGenerator_resize(void* self);  // 14112b220

namespace {
__forceinline void put8(char* p, char v) {
    long long idx = *(int*)&((hkpMoppCodeGenerator*)p)->codeSize;
    char* buf = *(char**)&((hkpMoppCodeGenerator*)p)->codeBuffer;
    long long lim = *(int*)&((hkpMoppCodeGenerator*)p)->bufferSize;
    buf[lim - idx - 1] = v;
    ++*(int*)&((hkpMoppCodeGenerator*)p)->codeSize;
    if (*(int*)&((hkpMoppCodeGenerator*)p)->codeSize >= *(int*)&((hkpMoppCodeGenerator*)p)->bufferSize)
        hkpMoppCodeGenerator_resize(p);
}
}

extern "C" long long sub_14112eb20(hkpMoppCodeGenerator* p, char code /* src: GUESS (low) */, int operand /* src: GUESS (medium) */) {
    put8((char*)p, operand);
    put8((char*)p, operand >> 8);
    put8((char*)p, operand >> 16);
    put8((char*)p, code);
    long long result = (unsigned int)p->codeSize;
    if ((int)result >= p->bufferSize)
        return hkpMoppCodeGenerator_resize(p);
    return result;
}
