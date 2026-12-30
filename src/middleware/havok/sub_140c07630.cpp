// name: hkAgentNnMachine_AllocateEntry  // src: HAVOK_SDK (matching code (stage callgraph, score 0.920))
// sub_140c07630 -- bump allocator over 0x3c0-byte blocks; step is byte[2]*0x50
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c07630_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c07630_self {
    unsigned short off;  // 00  src: GUESS (low)
    unsigned char _pad_2[0x6];
    void* blocks;                        // 08  src: GUESS (medium)
    int blockCount;                          // 10  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c07630_self) == 0x18, "Struct_140c07630_self layout");
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" void hkArrayUtil_reserveMore(void*, void*, int);  // 140aa3780
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1420bce08[];

extern "C" char* sub_140c07630(Struct_140c07630_self* self) {
    unsigned short off = self->off;
    if (off < 0x3c0) {
        char* base = ((char**)self->blocks)[(long long)(self->blockCount - 1)];
        self->off = (unsigned short)(unsigned char)((char*)self)[2] * 0x50 + off;
        return base + off;
    }
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void** mgr = (void**)tls->heap;
    char* blk = (char*)((hkMemoryAllocator*)mgr)->blockAlloc(0x3c0);
    if ((unsigned int)self->blockCount == (self->capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &self->blocks, 8);
    ((char**)self->blocks)[(long long)self->blockCount] = blk;
    self->blockCount += 1;
    self->off = (unsigned short)(unsigned char)((char*)self)[2] * 0x50;
    return blk;
}
