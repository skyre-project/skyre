// name: hkpPairCollisionFilter_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140b50560: finishes a hkpPairCollisionFilter read from a file: the vtables of its five interfaces, and an empty
// map of disabled pairs (the file does not keep them).
#include "havok_finish_object.h"
#include "global_names.h"

extern "C" char DAT_1419f2700[];
extern "C" char DAT_1419f2728[];
extern "C" char DAT_1419f2740[];
extern "C" char DAT_1419f2768[];
extern "C" char DAT_1419f2780[];

namespace {
const havok::FilterVtbls kVtbls = {hkpPairCollisionFilter_vftable, hkpPairCollisionFilter_vftable_10, hkpPairCollisionFilter_vftable_18, hkpPairCollisionFilter_vftable_20, hkpPairCollisionFilter_vftable_28};
}

extern "C" void sub_140b50560(hkpPairCollisionFilter* filter /* src: GUESS (high) */) {
    if (!filter)
        return;
    havok::SetFilterVtbls(filter, kVtbls);
    havok::EmptyMap(filter->disabledPairs);
}
