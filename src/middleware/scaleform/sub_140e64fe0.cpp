// name: GFxMeshSet::AddStrokes  // src: GUESS (confidence: low) (makes a cached stroke of 0x158 bytes from a shape's lines and adds it to the arrays)
// sub_140e64fe0: append element to internal containers and update state byte
#include "types/GFxMeshSet.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e64fe0_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e64fe0_a0_el {
    unsigned char unk00[0x158];  // 00
};
}

namespace {
// Struct_140e64fe0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e64fe0_a1 {
    unsigned char _pad_0[0x80];
    unsigned char subShapes[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e64fe0_a1) == 0x88, "Struct_140e64fe0_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GArrayDataBase_GFxCachedStroke_Reserve(void** self, void* pheapAddr, unsigned long long newCapacity);  // 140e67b90
extern "C" void GArrayDataBase_GFxMeshSet_MeshSubShape_Reserve_67c30(void** container, void* a2, unsigned long long a3);  // 140e67c30
extern "C" void GFxTexture9Grid_ctor(void* self, const void* other);  // 140e63be0

namespace {
struct ArrayHeader {
    char* data;
    uint64_t size;
    uint64_t capacity;
};

struct Entry20 {
    uint64_t a;
    uint64_t b;
    uint32_t idx;
};
}  // namespace

extern "C" unsigned int sub_140e64fe0(GFxMeshSet* meshSet /* src: GUESS (medium) */, const void* other /* src: GUESS (medium) */) {
    ArrayHeader* arr = (ArrayHeader*)meshSet->pTexture9Grids;
    if (!arr) {
        int tag = 2;
        GMemoryHeap* heap = GMemory_pGlobalHeap;
        ArrayHeader* mem = (ArrayHeader*)heap->vtbl->AllocAutoHeap_E(heap, meshSet, 0x18, &tag);
        if (mem) {
            mem->data = nullptr;
            mem->size = 0;
            mem->capacity = 0;
            arr = mem;
        } else {
            arr = nullptr;
        }
        meshSet->pTexture9Grids = arr;
    }

    uint64_t oldSize = arr->size;
    uint32_t savedIdx = arr->size;
    uint64_t cap = arr->capacity;
    uint64_t zero0 = 0;
    uint64_t zero1 = 0;
    uint64_t newSize = oldSize + 1;
    if (newSize < oldSize) {
        if (newSize < (cap >> 1)) {
            GArrayDataBase_GFxCachedStroke_Reserve((void**)arr, arr, newSize);
        }
    } else if (newSize >= cap) {
        GArrayDataBase_GFxCachedStroke_Reserve((void**)arr, arr, newSize + (newSize >> 2));
    }

    char* base = arr->data - 0x158;
    arr->size = newSize;
    GFxTexture9Grid_ctor((char*)&((Struct_140e64fe0_a0_el*)base)[newSize], other);

    ArrayHeader* arr2 = (ArrayHeader*)((Struct_140e64fe0_a1*)meshSet)->subShapes;
    uint64_t oldSize2 = arr2->size;
    uint64_t cap2 = arr2->capacity;
    uint64_t newSize2 = oldSize2 + 1;
    if (newSize2 < oldSize2) {
        if (newSize2 < (cap2 >> 1)) {
            GArrayDataBase_GFxMeshSet_MeshSubShape_Reserve_67c30((void**)arr2, arr2, newSize2);
        }
    } else if (newSize2 >= cap2) {
        GArrayDataBase_GFxMeshSet_MeshSubShape_Reserve_67c30((void**)arr2, arr2, newSize2 + (newSize2 >> 2));
    }

    Entry20* data2 = (Entry20*)arr2->data;
    arr2->size = newSize2;
    Entry20* dst = &data2[newSize2 - 1];
    dst->a = zero0;
    dst->b = zero1;
    dst->idx = savedIdx;

    bool res = (meshSet->EdgeAADisabled == 0);
    meshSet->EdgeAA = res;
    return (bool)(res);
}
