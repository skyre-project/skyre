// name: hkContainerTempAllocator::Allocator::bufAlloc  // src: HAVOK_SDK (vtable slot 0x3 of hkContainerTempAllocator::Allocator, declared by hkMemoryAllocator: void* bufAlloc(void* reqNumBytesInOut))
#include "types/hkMemoryRouter.h"
#include "types/hkContainerTempAllocator__Allocator.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_140aa3b00(hkContainerTempAllocator__Allocator* a1, long long reqNumBytesInOut /* name src: FO4_PDB */) {
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->temp;
    return (long long)obj->bufAlloc((void*)reqNumBytesInOut);
}
