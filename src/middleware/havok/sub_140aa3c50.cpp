// name: hkContainerHeapAllocator::Allocator::bufAlloc  // src: HAVOK_SDK (vtable slot 0x3 of hkContainerHeapAllocator::Allocator, declared by hkMemoryAllocator: void* bufAlloc(void* reqNumBytesInOut))
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

// Fetch TLS-held context, forward a2 to its object's vtable slot +0x18 (tail call).
extern "C" __int64 sub_140aa3c50(hkContainerHeapAllocator__Allocator* a1, void* reqNumBytesInOut /* name src: FO4_PDB */) {
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = v->heap;
    return (__int64)o->bufAlloc(reqNumBytesInOut);
}
