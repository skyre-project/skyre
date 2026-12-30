// name: hkMemoryResourceHandle::~hkMemoryResourceHandle  // src: HAVOK_SDK (between matched neighbours of the same object 0.885, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkMemoryResourceHandle::~hkMemoryResourceHandle(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b32bd0: hkMemoryResourceHandle destructor body (element array teardown, buffer free, base vtable restore).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryResourceHandle.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b32bd0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b32bd0_data_el {
    unsigned char memberName[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140b32bd0_data_el) == 0x10, "Struct_140b32bd0_data_el layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" char DAT_1419e6650[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140b32bd0(hkMemoryResourceHandle* self) {
    *(char**)self = hkMemoryResourceHandle_vftable;
    int remaining = self->references.size - 1;
    if (remaining >= 0) {
        char* unk00 = (char*)((Struct_140b32bd0_data_el*)self->references.data)[(long long)remaining].memberName;
        do {
            hkStringPtr_dtor(unk00 + 8);
            hkStringPtr_dtor(unk00);
            unk00 -= 0x10;
            --remaining;
        } while (remaining >= 0);
    }
    unsigned capacityAndFlags = self->references.capacityAndFlags;
    self->references.size = 0;
    if ((int)capacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->references.data, (capacityAndFlags & 0x3fffffff) << 4);
    }
    self->references.data = 0;
    self->references.capacityAndFlags = 0x80000000;
    hkStringPtr_dtor(&self->name);
    clib::hkVariantOf* p = self->variant;
    if (p)
        hkReferencedObject_RemoveReference((RefObj*)p);
    self->variant = 0;
    *(char**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
