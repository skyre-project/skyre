// name: hkpConstraintCollisionFilter_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140b504e0: finishes a hkpConstraintCollisionFilter read from a file: an empty map of disabled pairs, the vtables of
// its five filter interfaces and of its constraint listener.
#include "havok_finish_object.h"
#include "global_names.h"

extern "C" char DAT_1419f27d8[];
extern "C" char DAT_1419f2800[];
extern "C" char DAT_1419f2818[];
extern "C" char DAT_1419f2840[];
extern "C" char DAT_1419f2858[];
extern "C" char DAT_1419f2870[];  // its hkpConstraintListener part

namespace {
const havok::FilterVtbls kVtbls = {hkpConstraintCollisionFilter_vftable, hkpConstraintCollisionFilter_vftable_10, hkpConstraintCollisionFilter_vftable_18, hkpConstraintCollisionFilter_vftable_20, hkpConstraintCollisionFilter_vftable_28};

// src: SHAPE (where the filter keeps its hkpConstraintListener part)
struct Struct_140b504e0_filter {
    unsigned char _pad_0[0x60];
    const void* listenerVtbl;  // 60
};
static_assert(sizeof(Struct_140b504e0_filter) == 0x68, "Struct_140b504e0_filter layout");
}

extern "C" void sub_140b504e0(hkpPairCollisionFilter* filter /* src: GUESS (high) */) {
    if (!filter)
        return;
    havok::EmptyMap(filter->disabledPairs);
    havok::SetFilterVtbls(filter, kVtbls);
    ((Struct_140b504e0_filter*)filter)->listenerVtbl = hkpConstraintCollisionFilter_vftable_60;
}
