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
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140c46940_a1) == 0x10, "Struct_140c46940_a1 layout");
}

extern "C" unsigned int DAT_14325a844;

extern "C" void sub_140c46940(Struct_140c46940_a1* self) {
    Struct_140c46940_a1* a1 = self;
    if (a1->unk0C & 0x80000000u)
        return;
    int ebx = a1->unk08;
    if (ebx <= 0)
        return;
    char* src = (char*)a1->unk00;
    int v4 = (ebx + 3) >> 2;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    char* dst = (char*)obj->blockAlloc(0x10 * v4);
    long long v7 = v4;
    if (v4 > 0) {
        char* v8 = dst;
        ptrdiff_t v9 = src - dst;
        do {
            *(__m128*)v8 = *(__m128*)(v8 + v9);
            v8 += 0x10;
            --v7;
        } while (v7);
    }
    a1->unk0C |= 0x80000000u;
    a1->unk00 = dst;
}
