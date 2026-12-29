// name: hkStringBuf::slice  // src: HAVOK_SDK (called from a matched function 0.754; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkStringBuf::slice(int,int))
// sub_140aae290: grow buffer to hold index a3, set size=a3+1, write NUL at data[a3]; returns data pointer
#include "types/hkStringBuf.h"
#include "global_names.h"  // global names
struct ArrData;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkMemUtil_MemMove(char* dst, char* src, int bytes);  // 140aaaa10: memmove(dst, src, bytes): retail hands r8 on to the copy
extern "C" char DAT_1420bce00[];

extern "C" char* sub_140aae290(hkStringBuf* a1, int start /* src: GUESS (medium) */, int length /* src: GUESS (medium) */) {
    long long rsi = length;
    if (start) {
        char* p = (char*)a1->string.data;
        ((void (*)(char*, char*, int))&hkMemUtil_MemMove)(p, p + (long long)start, length);
    }
    int edi = length + 1;
    int eax = (int)a1->string.capacityAndFlags & 0x3FFFFFFF;
    if (eax < edi) {
        int v7 = 2 * eax;
        int r8 = edi;
        if (edi < v7)
            r8 = v7;
        hkArrayUtil_reserve((void***)hkContainerTempAllocator_s_alloc, (ArrData*)a1, r8, 1);
    }
    a1->string.size = edi;
    char* result = (char*)a1->string.data;
    result[rsi] = 0;
    return result;
}
