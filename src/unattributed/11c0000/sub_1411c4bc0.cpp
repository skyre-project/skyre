// name: ReleaseRefCountedSlot  // src: GUESS (confidence: medium) (decrements refcount at +0x70 via interlocked add, frees 0x78-byte object on last release)
#include "types/Struct_141202c70.h"
#include <intrin.h>
#include "skd_ints.h"

// sub_1411c4bc0: refcount release of *a1 (dec at +0x70); on last ref call sub_141202c70 then free(obj, 0x78)
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long BSPathingLOSMap_dtor(void*);  // 141202c70

extern "C" long long sub_1411c4bc0(s64* objSlot /* src: GUESS (medium) */) {
    Struct_141202c70* obj = (Struct_141202c70*)(*objSlot);  // src: GUESS (medium)
    long refCountBefore = 0;  // src: GUESS (high)
    if (obj) {
        refCountBefore = _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);
        if (refCountBefore == 1) {
            BSPathingLOSMap_dtor(obj);
            return ((long long (*)(void*, unsigned))operator_delete_sized)(obj, 0x78);
        }
    }
    return refCountBefore;  // src: GUESS (low)
}
