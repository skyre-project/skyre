// name: hkMemoryResourceHandle_getVtable  // src: EXE (hkTypeInfo record 1432611d0 "hkMemoryResourceHandle": its vtable comes from this function)
// sub_140b2f410: calls sub_140b32ba0(&local, 0) and returns local[0].
#include <windows.h>
#include "types/hkMemoryResourceHandle.h"

extern "C" hkMemoryResourceHandle* hkMemoryResourceHandle_ctor_32ba0(void* out, int flag);  // 140b32ba0

extern "C" long long sub_140b2f410(void) {
    unsigned long long v1[7];
    hkMemoryResourceHandle_ctor_32ba0(v1, 0);
    return (long long)v1[0];
}
