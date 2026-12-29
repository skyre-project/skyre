// name: hkArray::~hkArray_140bd86c0  // src: GUESS (confidence: high) (sets the size to 0 and frees the block through the container heap allocator unless it is not its own)
// Resets a dynamic buffer {ptr, count, capacity|flag}; frees ptr via global allocator vtbl+0x20 when capacity is non-negative.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_BufReset_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BufReset_p {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
}

namespace {
// Struct_140bd86c0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is hkArray, field names from there)
struct Struct_140bd86c0_self {
    void* data;                        // 00
    int size;                          // 08
    int capacityAndFlags;                          // 0C
};
static_assert(sizeof(Struct_140bd86c0_self) == 0x10, "Struct_140bd86c0_self layout");
}

extern "C" char DAT_1420bce08[];

namespace {
struct BufReset {
    char* p;
    __forceinline ~BufReset() {
        *(void**)p = 0;
        *(unsigned*)&((Struct_BufReset_p*)p)->unk0C = 0x80000000u;
    }
};
}

extern "C" long long sub_140bd86c0(Struct_140bd86c0_self* self) {
    BufReset g = {(char*)self};
    self->size = 0;
    int v = self->capacityAndFlags;
    if (v < 0) {
        return 0;
    }
    unsigned n = (unsigned)(v & 0x3fffffff) << 3;
    return ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->data, n);
}
