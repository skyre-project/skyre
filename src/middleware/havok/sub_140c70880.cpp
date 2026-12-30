// name: SeenObjects::~SeenObjects  // src: GUESS (confidence: medium) (destroys the class name map and three arrays, then the map of handles; hkXmlTagfileWriter::save uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears three growable arrays on a1 (destroying elements, freeing buffers via vtable slot 4), then tail-calls sub_140c70e70.
#include "types/hkMemoryAllocator.h"
#include "types/Struct_140c70880.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c70880_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c70880_a1 {
    unsigned char _pad_0[0x48];
    unsigned char nameMap[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c70880_a1) == 0x50, "Struct_140c70880_a1 layout");
}

extern "C" char DAT_1420bce08[];
extern "C" void hkCachedHashMap_dtor_b55b0(char* a);  // 140ab55b0
extern "C" void hkDataClass_dtor();  // 140c5b3e0
extern "C" void hkRefPtr_Release(char* a);  // 140c5aa10
extern "C" void hkMapBase_hkDataObject_Handle_int_HandleOps_clearAndDeallocate(Struct_140c70880* a, void* b);  // 140c70e70

namespace {
__forceinline void free_buf(void* p, unsigned n) {
    ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, p, n);
}
}

extern "C" void sub_140c70880(Struct_140c70880* self) {
    int remaining;
    char* p;
    int unk44;
    int remainingObjects;
    int unk34;
    int unk1C;

    hkCachedHashMap_dtor_b55b0((char*)((Struct_140c70880_a1*)self)->nameMap);
    remaining = self->unk40 - 1;
    if (remaining >= 0) {
        p = (char*)&((unsigned long long*)self->unk38)[remaining];
        do {
            ((void (*)(char*))hkDataClass_dtor)(p);
            p -= 8;
            --remaining;
        } while (remaining >= 0);
    }
    unk44 = self->unk44;
    self->unk40 = 0;
    if (unk44 >= 0)
        free_buf(self->unk38, 8 * (unk44 & 0x3fffffff));
    self->unk38 = 0;
    self->unk44 = 0x80000000;

    remainingObjects = self->unk30 - 1;
    if (remainingObjects >= 0) {
        p = (char*)&((unsigned long long*)self->unk28)[remainingObjects];
        do {
            hkRefPtr_Release(p);
            p -= 8;
            --remainingObjects;
        } while (remainingObjects >= 0);
    }
    unk34 = self->unk34;
    self->unk30 = 0;
    if (unk34 >= 0)
        free_buf(self->unk28, 8 * (unk34 & 0x3fffffff));
    self->unk28 = 0;
    self->unk34 = 0x80000000;

    unk1C = self->unk1C;
    self->unk18 = 0;
    if (unk1C >= 0)
        free_buf(self->unk10, 16 * (unk1C & 0x3fffffff));
    self->unk10 = 0;
    self->unk1C = 0x80000000;

    hkMapBase_hkDataObject_Handle_int_HandleOps_clearAndDeallocate(self, hkContainerHeapAllocator_s_alloc);
}
