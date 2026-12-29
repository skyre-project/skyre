// name: hkpConstrainedSystemFilter_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140b9b4f0: finishes a hkpConstrainedSystemFilter read from a file: the vtables of its five filter interfaces and of its
// constraint listener.
#include "havok_finish_object.h"
#include "global_names.h"

extern "C" char DAT_1419fa490[];
extern "C" char DAT_1419fa4b8[];
extern "C" char DAT_1419fa4d0[];
extern "C" char DAT_1419fa4f8[];
extern "C" char DAT_1419fa510[];
extern "C" char DAT_1419fa528[];  // its hkpConstraintListener part

namespace {
const havok::FilterVtbls kVtbls = {hkpConstrainedSystemFilter_vftable, hkpConstrainedSystemFilter_vftable_10, hkpConstrainedSystemFilter_vftable_18, hkpConstrainedSystemFilter_vftable_20, hkpConstrainedSystemFilter_vftable_28};

// src: SHAPE (where the filter keeps its hkpConstraintListener part)
struct Struct_140b9b4f0_filter {
    unsigned char _pad_0[0x48];
    const void* listenerVtbl;  // 48
};
static_assert(sizeof(Struct_140b9b4f0_filter) == 0x50, "Struct_140b9b4f0_filter layout");
}

extern "C" void sub_140b9b4f0(hkpCollisionFilter* filter /* src: GUESS (high) */) {
    if (!filter)
        return;
    havok::SetFilterVtbls(filter, kVtbls);
    ((Struct_140b9b4f0_filter*)filter)->listenerVtbl = hkpConstrainedSystemFilter_vftable_48;
}
