// name: hkpSerializedDisplayMarkerList::~hkpSerializedDisplayMarkerList  // src: EXE (RTTI hkpSerializedDisplayMarkerList; destructor stores vtbl_1419fa9b8)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkpSerializedDisplayMarkerList::~hkpSerializedDisplayMarkerList (sub_140b9bbb0)
// Allocator DAT_1420bce08 called through ONE dereference (vtable = qword at the symbol), as retail.
#include "types/hkpSerializedDisplayMarkerList.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b9bbb0_mm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b9bbb0_mm {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b9bbb0_mm) == 0x28, "Struct_140b9bbb0_mm layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1419fa9b8[];
extern "C" char DAT_141820b98[];
extern "C" void* DAT_1420bce08;

extern "C" void** sub_140b9bbb0(hkpSerializedDisplayMarkerList* self) {
    int index = 0;
    *(void**)self = hkpSerializedDisplayMarkerList_vftable;
    if (self->markers.size > 0) {
        long long offset = 0;
        do {
            hkReferencedObject_RemoveReference(*(RefObj**)((char*)self->markers.data + offset));
            ++index;
            offset += 8;
        } while (index < self->markers.size);
    }
    int capacityAndFlags = self->markers.capacityAndFlags;
    self->markers.size = 0;
    if (capacityAndFlags >= 0) {
        Struct_140b9bbb0_mm* mm = (Struct_140b9bbb0_mm*)hkContainerHeapAllocator_s_alloc;
        (*(void (**)(void*, void*, unsigned int))mm->unk20)(
            &hkContainerHeapAllocator_s_alloc, self->markers.data, (unsigned int)(capacityAndFlags & 0x3fffffff) << 3);
    }
    self->markers.data = 0;
    self->markers.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
