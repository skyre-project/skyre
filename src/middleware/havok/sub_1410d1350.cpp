// name: hkbBehaviorInfo::~hkbBehaviorInfo_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbBehaviorInfo::~hkbBehaviorInfo; releases its counted members, frees its arrays, destroys its strings and sets the vtable back)
// sub_1410d1350: hkBaseObject teardown; frees element array (0x18-byte entries), releases the +0x18 object, resets vptr.
#include "types/hkMemoryAllocator.h"
#include "types/hkbBehaviorInfo.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_hkbBehaviorInfo_idToNamePairs_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkbBehaviorInfo_idToNamePairs_data_el {
    unsigned char unk00[0x18];  // 00
};
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_1410d1350(hkbBehaviorInfo* self /* src: GUESS (medium) */) {
    char* data = (char*)self->idToNamePairs.data;
    int i = self->idToNamePairs.size - 1;
    if (i >= 0) {
        char* e = (char*)ARRAY_ELEMENT(Struct_hkbBehaviorInfo_idToNamePairs_data_el, data, i);
        do {
            hkStringPtr_dtor(e + 8);
            hkStringPtr_dtor(e);
            e -= 0x18;
            --i;
        } while (i >= 0);
    }
    unsigned cap = self->idToNamePairs.capacityAndFlags;
    self->idToNamePairs.size = 0;
    if ((int)cap >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->idToNamePairs.data, 0x18u * (cap & 0x3fffffffu));
    }
    self->idToNamePairs.data = 0;
    self->idToNamePairs.capacityAndFlags = 0x80000000u;
    hkbBehaviorGraphData* obj = self->data;
    if (obj)
        hkReferencedObject_RemoveReference((RefObj*)obj);
    self->data = 0;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
