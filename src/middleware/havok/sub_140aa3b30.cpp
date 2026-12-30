// name: hkContainerTempAllocator::Allocator::bufFree  // src: HAVOK_SDK (vtable slot 0x4 of hkContainerTempAllocator::Allocator, declared by hkMemoryAllocator: void bufFree(void* p, std::int32_t numBytes))
// sub_140aa3b30: TLS lookup of thread object, then virtual dispatch slot +0x20 (obj, a2, a3).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkContainerTempAllocator__Allocator.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;

extern "C" __int64 sub_140aa3b30(hkContainerTempAllocator__Allocator* a1, __int64 buffer /* src: GUESS (high) */, unsigned int bytes /* src: GUESS (low) */) {
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->temp;
    return ((__int64 (*)(hkMemoryAllocator*, __int64, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->bufFree)(obj, buffer, bytes);
}
