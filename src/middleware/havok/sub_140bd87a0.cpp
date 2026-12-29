// name: hkArray::~hkArray_140bd87a0  // src: GUESS (confidence: high) (sets the size to 0 and frees the block through the container heap allocator unless it is not its own)
// sub_140bd87a0: clear object's handle/flag fields; if count>=0, release buffer via vtable slot 4 first.
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_ResetGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ResetGuard_p {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
}

namespace {
// Struct_140bd87a0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkArray at the same offsets
struct Struct_140bd87a0_p {
    void* data;                        // 00
    unsigned int size;                 // 08
    int capacityAndFlags;                          // 0C
};
static_assert(sizeof(Struct_140bd87a0_p) == 0x10, "Struct_140bd87a0_p layout");
}

extern "C" char DAT_1420bce08[];

namespace {
struct ResetGuard {
    char* p;
    __forceinline ~ResetGuard() {
        *(unsigned long long*)p = 0;
        *(unsigned*)&((Struct_ResetGuard_p*)p)->unk0C = 0x80000000u;
    }
};
}

extern "C" __int64 sub_140bd87a0(Struct_140bd87a0_p* a1) {
    Struct_140bd87a0_p* p = a1;
    p->size = 0;
    ResetGuard g = {(char*)p};
    int v = p->capacityAndFlags;
    if (v < 0) {
        return 0;
    }
    return ((__int64 (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, p->data, 8 * v);
}
