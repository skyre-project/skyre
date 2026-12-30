// name: hkContainerHeapAllocator::Allocator::blockFree  // src: HAVOK_SDK (vtable slot 0x2 of hkContainerHeapAllocator::Allocator, declared by hkMemoryAllocator: void blockFree(void* p, std::int32_t numBytes))
// sub_140aa3c10: TLS-current-thread object at +0x58; tail-dispatch vfunc+0x10 with (obj, a2, a3)
#include "types/hkContainerHeapAllocator__Allocator.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;

extern "C" __int64 sub_140aa3c10(hkContainerHeapAllocator__Allocator* a1, __int64 freedBlock /* src: GUESS (high) */, unsigned int bytes /* src: GUESS (high) */) {
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tv->heap;
    return ((__int64 (*)(hkMemoryAllocator*, __int64, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->blockFree)(obj, freedBlock, bytes);
}
