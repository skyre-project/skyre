// name: hkpDisableEntityCollisionFilter_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140b9b560: finishes a hkpDisableEntityCollisionFilter read from a file: the vtables of its five filter interfaces and of its
// constraint listener.
#include "havok_finish_object.h"
#include "global_names.h"

extern "C" char DAT_1419fa5a8[];
extern "C" char DAT_1419fa5d0[];
extern "C" char DAT_1419fa5e8[];
extern "C" char DAT_1419fa610[];
extern "C" char DAT_1419fa628[];
extern "C" char DAT_1419fa640[];  // its hkpConstraintListener part

namespace {
const havok::FilterVtbls kVtbls = {hkpDisableEntityCollisionFilter_vftable, hkpDisableEntityCollisionFilter_vftable_10, hkpDisableEntityCollisionFilter_vftable_18, hkpDisableEntityCollisionFilter_vftable_20, hkpDisableEntityCollisionFilter_vftable_28};

// src: SHAPE (where the filter keeps its hkpConstraintListener part)
struct Struct_140b9b560_filter {
    unsigned char _pad_0[0x48];
    const void* listenerVtbl;  // 48
};
static_assert(sizeof(Struct_140b9b560_filter) == 0x50, "Struct_140b9b560_filter layout");
}

extern "C" void sub_140b9b560(hkpCollisionFilter* filter /* src: GUESS (high) */) {
    if (!filter)
        return;
    havok::SetFilterVtbls(filter, kVtbls);
    ((Struct_140b9b560_filter*)filter)->listenerVtbl = hkpDisableEntityCollisionFilter_vftable_48;
}
