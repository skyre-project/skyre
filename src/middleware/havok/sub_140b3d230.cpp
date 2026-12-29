// name: hkpNullCollisionFilter_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140b3d230: finishes a hkpNullCollisionFilter read from a file: the vtables of its five interfaces, and its filter type.
#include "havok_finish_object.h"
#include "global_names.h"

extern "C" char DAT_1419e6920[];
extern "C" char DAT_1419e6948[];
extern "C" char DAT_1419e6960[];
extern "C" char DAT_1419e6988[];
extern "C" char DAT_1419e69a0[];

namespace {
const unsigned int kNullCollisionFilterType = 1;  // src: GUESS (high) (the type every hkpNullCollisionFilter has)
const havok::FilterVtbls kVtbls = {hkpNullCollisionFilter_vftable, hkpNullCollisionFilter_vftable_10, hkpNullCollisionFilter_vftable_18, hkpNullCollisionFilter_vftable_20, hkpNullCollisionFilter_vftable_28};
}

extern "C" void sub_140b3d230(hkpCollisionFilter* filter /* src: GUESS (high) */, int finishing /* src: HAVOK_SDK (hkFinishLoadedObjectFlag) */) {
    if (!filter)
        return;
    havok::SetFilterVtbls(filter, kVtbls);
    if (finishing)
        filter->type = kNullCollisionFilterType;
}
