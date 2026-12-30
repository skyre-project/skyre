// name: GFxExporterInfoImpl::~GFxExporterInfoImpl  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.857; declared GFxExporterInfoImpl::~GFxExporterInfoImpl(void))
#include "types/GFxExporterInfoImpl.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d7c140_obj2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7c140_obj2 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7c140_obj2) == 0xC, "Struct_140d7c140_obj2 layout");
}

namespace {
// Struct_140d7c140_obj3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7c140_obj3 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7c140_obj3) == 0xC, "Struct_140d7c140_obj3 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d7c140(GFxExporterInfoImpl* exporterInfo /* src: GUESS (high) */) {
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *(void**)&exporterInfo->CodeOffsets);
    Struct_140d7c140_obj2* obj2 = (Struct_140d7c140_obj2*)((uintptr_t)*(void**)&exporterInfo->SWFName & ~(uintptr_t)3);
    long long result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj2->refCount, -1);
    if ((int)result == 1)
        result = ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, obj2);
    Struct_140d7c140_obj3* obj3 = (Struct_140d7c140_obj3*)((uintptr_t)*(void**)&exporterInfo->Prefix & ~(uintptr_t)3);
    if (_InterlockedExchangeAdd((volatile long*)&obj3->refCount, -1) == 1)
        return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, obj3);
    return result;
}
