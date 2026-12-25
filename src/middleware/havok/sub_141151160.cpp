// name: hkArray::`scalar deleting destructor'_141151160  // src: GUESS (confidence: medium) (sets the size to 0, frees the block unless it is not its own and, with bit 0 of the flags, the array itself)
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141151160_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141151160_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_141151160_a1) == 0x10, "Struct_141151160_a1 layout");
}

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;

// Resets a 16-byte-element array header; frees or re-allocates via the TLS/allocator path per a2 flags.
extern "C" void* sub_141151160(Struct_141151160_a1* a1, char a2) {
    int n = a1->unk0C;
    a1->unk08 = 0;
    if (n >= 0) {
        unsigned int cnt = ((unsigned int)n & 0x3fffffff) << 4;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->unk00, cnt);
    }
    a1->unk00 = 0;
    a1->unk0C = 0x80000000;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* o = v->heap;
            o->blockFree(a1, 0x10);
            return a1;
        }
        ((void (*)(void*, int))crt_global_delete)(a1, 0x10);
    }
    return a1;
}
