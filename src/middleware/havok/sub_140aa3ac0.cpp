// name: hkContainerTempAllocator::Allocator::blockFree  // src: HAVOK_SDK (vtable slot 0x2 of hkContainerTempAllocator::Allocator, declared by hkMemoryAllocator: void blockFree(void* p, std::int32_t numBytes))
// sub_140aa3ac0: TLS-looked-up object at +0x50, tail-dispatch vtable slot +0x10 with (obj, a2, a3).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkContainerTempAllocator__Allocator.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_140aa3ac0(hkContainerTempAllocator__Allocator* a1, void* freedBlock /* src: GUESS (high) */, unsigned int bytes /* src: GUESS (high) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->temp;
    return ((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->blockFree)(obj, freedBlock, bytes);
}
