// name: hkpCollisionFilterList_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140b3d1c0: finishes a hkpCollisionFilterList read from a file: the vtables of its five interfaces, and its filter type.
#include "havok_finish_object.h"
#include "global_names.h"

extern "C" char DAT_1419e99e8[];
extern "C" char DAT_1419e9a10[];
extern "C" char DAT_1419e9a28[];
extern "C" char DAT_1419e9a50[];
extern "C" char DAT_1419e9a68[];

namespace {
const unsigned int kCollisionFilterListType = 3;  // src: GUESS (high) (the type every hkpCollisionFilterList has)
const havok::FilterVtbls kVtbls = {hkpCollisionFilterList_vftable, hkpCollisionFilterList_vftable_10, hkpCollisionFilterList_vftable_18, hkpCollisionFilterList_vftable_20, hkpCollisionFilterList_vftable_28};
}

extern "C" void sub_140b3d1c0(hkpCollisionFilter* filter /* src: GUESS (high) */, int finishing /* src: HAVOK_SDK (hkFinishLoadedObjectFlag) */) {
    if (!filter)
        return;
    havok::SetFilterVtbls(filter, kVtbls);
    if (finishing)
        filter->type = kCollisionFilterListType;
}
