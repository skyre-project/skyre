// name: hkContainerHeapAllocator::Allocator::bufFree  // src: HAVOK_SDK (vtable slot 0x4 of hkContainerHeapAllocator::Allocator, declared by hkMemoryAllocator: void bufFree(void* p, std::int32_t numBytes))
// sub_140aa3c80: TLS lookup, then tail-dispatch to vtable slot +0x20 of the object at Value[0xB].
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkContainerHeapAllocator__Allocator.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

extern "C" __int64 sub_140aa3c80(hkContainerHeapAllocator__Allocator* a1, void* buffer /* src: GUESS (high) */, unsigned int bytes /* src: GUESS (high) */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    return ((__int64 (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->bufFree)(obj, buffer, bytes);
}
