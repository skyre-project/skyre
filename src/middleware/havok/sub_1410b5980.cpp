// name: hkArray<void*>::~hkArray_1410b5980  // src: GUESS (confidence: high) (sets the size to 0 and frees capacity * 8 bytes unless the block is not its own)
// Releases a buffer at a1 via the global allocator vtable (+0x20), then nulls the pointer and sets the 0x80000000 flag.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410b5980_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b5980_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_1410b5980_a1) == 0x10, "Struct_1410b5980_a1 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" void sub_1410b5980(Struct_1410b5980_a1* a1) {
    try {
        a1->unk08 = 0;
        int v = a1->unk0C;
        if (v < 0) {
            a1->unk00 = 0;
            a1->unk0C = 0x80000000;
        } else {
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->unk00, (unsigned)(8 * (v & 0x3fffffff)));
            a1->unk00 = 0;
            a1->unk0C = 0x80000000;
        }
    } catch (...) {
        throw;
    }
}
