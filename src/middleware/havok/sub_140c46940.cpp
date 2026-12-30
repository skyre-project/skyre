// name: hkVectorN::unalias  // src: HAVOK_SDK (declared in hkVectorN.h; copies the elements of a block that is not its own into one that is)
// Copy a non-owned 16-byte-aligned buffer into a TLS-allocator block; mark owned (bit 31 of +0xC) and repoint.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c46940_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c46940_a1 {
    void* elements;                        // 00  src: GUESS (medium)
    int size;                          // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c46940_a1) == 0x10, "Struct_140c46940_a1 layout");
}

extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c46940(Struct_140c46940_a1* self) {
    Struct_140c46940_a1* vec = self;
    if (vec->capacityAndFlags & 0x80000000u)
        return;
    int ebx = vec->size;
    if (ebx <= 0)
        return;
    char* src = (char*)vec->elements;
    int quadCount = (ebx + 3) >> 2;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    char* dst = (char*)obj->blockAlloc(0x10 * quadCount);
    long long quadRemain = quadCount;
    if (quadCount > 0) {
        char* dstCursor = dst;
        ptrdiff_t v9 = src - dst;
        do {
            *(__m128*)dstCursor = *(__m128*)(dstCursor + v9);
            dstCursor += 0x10;
            --quadRemain;
        } while (quadRemain);
    }
    vec->capacityAndFlags |= 0x80000000u;
    vec->elements = dst;
}
