// name: hkArray<hkxEnvironment::Variable, hkContainerHeapAllocator>::~hkArray<hkxEnvironment::Variable, hkContainerHeapAllocator>  // src: HAVOK_SDK (between matched neighbours of the same object 0.757; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkArray<hkxEnvironment::Variable,hkContainerHeapAllocator>::~hkArray<hkxEnvironment::Variable,hkContainerHeapAllocator>(void))
// sub_140ca2950: hkArray-style clear (destroy elements in reverse, free buffer via allocator, reset header, set hkBaseObject vptr)
#include "types/hkxEnvironment.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ca2950_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ca2950_data_el {
    unsigned char name[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140ca2950_data_el) == 0x10, "Struct_140ca2950_data_el layout");
}
extern "C" void hkStringPtr_dtor(void*);  // 140aa77d0
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140ca2950(hkxEnvironment* self) {
    int i = self->variables.size - 1;
    if (i >= 0) {
        char* e = (char*)((Struct_140ca2950_data_el*)self->variables.data)[(long long)i].name;
        do {
            hkStringPtr_dtor(e + 8);
            hkStringPtr_dtor(e);
            e -= 0x10;
            --i;
        } while (i >= 0);
    }
    int cap = self->variables.capacityAndFlags;
    self->variables.size = 0;
    if (cap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->variables.data, (unsigned int)(cap & 0x3fffffff) << 4);
    }
    self->variables.data = 0;
    self->variables.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
