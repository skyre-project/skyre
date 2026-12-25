// name: hkpNullCollisionFilter_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140b3d230: finishes a hkpNullCollisionFilter read from a file: the vtables of its five interfaces, and its filter type.
#include "havok_finish_object.h"

extern "C" char DAT_1419e6920[];
extern "C" char DAT_1419e6948[];
extern "C" char DAT_1419e6960[];
extern "C" char DAT_1419e6988[];
extern "C" char DAT_1419e69a0[];

namespace {
const unsigned int kNullCollisionFilterType = 1;  // src: GUESS (high) (the type every hkpNullCollisionFilter has)
const havok::FilterVtbls kVtbls = {DAT_1419e6920, DAT_1419e6948, DAT_1419e6960, DAT_1419e6988, DAT_1419e69a0};
}

extern "C" void sub_140b3d230(hkpCollisionFilter* filter /* src: GUESS (high) */, int finishing /* src: HAVOK_SDK (hkFinishLoadedObjectFlag) */) {
    if (!filter)
        return;
    havok::SetFilterVtbls(filter, kVtbls);
    if (finishing)
        filter->type = kNullCollisionFilterType;
}
