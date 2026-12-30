// name: hkxAttributeHolder::~hkxAttributeHolder  // src: HAVOK_SDK (called from a matched function 0.850, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkxAttributeHolder::~hkxAttributeHolder(void))
// hkxAttributeHolder dtor: element dtor loop, heap free if owned, reset array, base vptr
#include "types/hkxAttributeHolder.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ca1fb0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ca1fb0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140ca1fb0_data_el) == 0x18, "Struct_140ca1fb0_data_el layout");
}
extern "C" void hkxAttributeGroup_dtor(void* elem);  // 140c47b40
extern "C" char DAT_141a15328[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140ca1fb0(hkxAttributeHolder* attrHolder /* src: GUESS (medium) */, long long a2, long long a3, long long a4) {
    *(void**)attrHolder = hkxAttributeHolder_vftable;
    int n = attrHolder->attributeGroups.size - 1;
    if (n >= 0) {
        char* p = (char*)((Struct_140ca1fb0_data_el*)attrHolder->attributeGroups.data)[n].unk00;
        do {
            hkxAttributeGroup_dtor(p);
            p -= 0x18;
            --n;
        } while (n >= 0);
    }
    int cap = attrHolder->attributeGroups.capacityAndFlags;
    attrHolder->attributeGroups.size = 0;
    if (cap >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, attrHolder->attributeGroups.data,
                                                                                                                                          0x18u * ((unsigned int)cap & 0x3FFFFFFFu));
    }
    attrHolder->attributeGroups.data = 0;
    attrHolder->attributeGroups.capacityAndFlags = 0x80000000u;
    *(void**)attrHolder = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
