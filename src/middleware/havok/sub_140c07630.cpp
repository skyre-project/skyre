// name: hkAgentNnMachine_AllocateEntry  // src: HAVOK_SDK (matching code (stage callgraph, score 0.920))
// sub_140c07630 -- bump allocator over 0x3c0-byte blocks; step is byte[2]*0x50
#include "types/hkMemoryAllocator.h"
#include "types/hkpAgentNnTrack.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" void hkArrayUtil_reserveMore(void*, void*, int);  // 140aa3780
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1420bce08[];

extern "C" char* sub_140c07630(hkpAgentNnTrack* self) {
    unsigned short off = self->bytesUsedInLastSector;
    if (off < 0x3c0) {
        char* base = ((char**)self->sectors.data)[(long long)(self->sectors.size - 1)];
        self->bytesUsedInLastSector = (unsigned short)(unsigned char)((char*)self)[2] * 0x50 + off;
        return base + off;
    }
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void** mgr = (void**)tls->heap;
    char* blk = (char*)((hkMemoryAllocator*)mgr)->blockAlloc(0x3c0);
    if ((unsigned int)self->sectors.size == (self->sectors.capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &self->sectors.data, 8);
    ((char**)self->sectors.data)[(long long)self->sectors.size] = blk;
    self->sectors.size += 1;
    self->bytesUsedInLastSector = (unsigned short)(unsigned char)((char*)self)[2] * 0x50;
    return blk;
}
