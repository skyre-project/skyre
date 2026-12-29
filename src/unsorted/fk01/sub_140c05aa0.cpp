// name: hkAgentNnMachine_AppendTrack  // src: GUESS (confidence: high) (moves all agent entries of one narrowphase or midphase track to another; used when simulation islands merge)
// sub_140c05aa0: moves chunked elements between containers and shrinks/transfers backing pointer array
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140c05aa0_blk: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c05aa0_blk;

// Opaque_140c05aa0_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c05aa0_item;

extern "C" void* DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;

extern "C" void hkArrayUtil_reduce(void* al, void* arr, int es, void* buf, unsigned int cap);  // 140aa3820
extern "C" void* hkAgentNnMachine_CopyAndRelinkAgentEntry(void* a, void* b);  // 140c06f60
extern "C" void hkArrayBase_hkpAgentNnSector_insertAt(void* a, void* b, void* c, void* d, unsigned int e);  // 140c07540

namespace {
struct Container {
    uint16_t offset;
    uint8_t step;
    uint8_t pad3[5];
    char** chunks;
    int32_t count;
    int32_t capFlags;
    char inlineBuf[8];
};
}  // namespace

extern "C" void sub_140c05aa0(Container* dst, Container* src) {
    while (dst->offset != 0x3C0 && src->count != 0) {
        Opaque_140c05aa0_item* item = (Opaque_140c05aa0_item*)&((unsigned char(*)[0x50])(src->chunks[src->count - 1] + (uint32_t)src->offset))[-(long long)(uint32_t)src->step];
        hkAgentNnMachine_CopyAndRelinkAgentEntry(dst, item);

        src->offset += (uint16_t)(0xFFB0u * (uint32_t)src->step);
        if (src->offset == 0) {
            int32_t idx = src->count - 1;
            Opaque_140c05aa0_blk* blk = (Opaque_140c05aa0_blk*)src->chunks[idx];
            src->count = idx;

            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* alloc = tls->heap;
            ((void (*)(void*, void*, unsigned long long))(*(const hkMemoryAllocator_vtbl**)alloc)->blockFree)(alloc, blk, 0x3C0);
            src->offset = 0x3C0;
        }

        int32_t cap = src->capFlags;
        if (cap >= 0) {
            uint32_t v = src->count + 3;
            v |= v >> 16;
            v |= v >> 8;
            v |= v >> 4;
            v |= v >> 2;
            v |= v >> 1;
            int32_t nextPow2 = v + 1;
            if (nextPow2 < 1) {
                hkArrayUtil_reduce(&hkContainerHeapAllocator_s_alloc, &src->chunks, 8, src->inlineBuf, 1);
            } else if (nextPow2 < (cap & 0x3FFFFFFF)) {
                hkArrayUtil_reduce(&hkContainerHeapAllocator_s_alloc, &src->chunks, 8, nullptr, nextPow2);
            }
        }
    }

    uint32_t rem = src->count;
    if (rem != 0) {
        hkArrayBase_hkpAgentNnSector_insertAt(
            &dst->chunks,
            &hkContainerHeapAllocator_s_alloc,
            (void*)(uintptr_t)(uint32_t)dst->count,
            src->chunks,
            rem);
        dst->offset = src->offset;
        src->count = 0;
        src->offset = 0x3C0;
    }
}
