// name: hkThreadMemory::blockFreeBatch  // src: HAVOK_SDK (vtable slot 0x7 of hkThreadMemory, declared by hkMemoryAllocator: void blockFreeBatch(void* ptrsIn, std::int32_t numPtrs, std::int32_t blockSize))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410e1030: if flag > 0x2000 tail-call self[1]->vf[0x38]; else call self->vf[0x10](arr[i], flag) for i in [0,count)
#include "types/hkMemoryAllocator.h"
extern "C" long long sub_1410e1030(void** self, void** arr, int count, int flag) {
    long long result;
    if (flag > 0x2000) {
        hkMemoryAllocator* o = (hkMemoryAllocator*)self[1];
        return ((long long (*)(void*, void**, int, int))(*(hkMemoryAllocator_vtbl**)o)->blockFreeBatch)(o, arr, count, flag);
    }
    long long ptrIndex = 0;
    for (long long i = count; ptrIndex < i;
         result = (*(long long (**)(void*, void*, unsigned))(*(char**)self + 0x10))(
             self, arr[ptrIndex++], flag)) {
        ;
    }
    return result;
}
