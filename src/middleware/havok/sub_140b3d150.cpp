// name: hkpGroupFilter_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140b3d150: finishes a hkpGroupFilter read from a file: the vtables of its five interfaces, and its filter type.
#include "havok_finish_object.h"
#include "global_names.h"

extern "C" char DAT_1419e72f0[];
extern "C" char DAT_1419e7320[];
extern "C" char DAT_1419e7338[];
extern "C" char DAT_1419e7360[];
extern "C" char DAT_1419e7378[];

namespace {
const unsigned int kGroupFilterType = 2;  // src: GUESS (high) (the type every hkpGroupFilter has)
const havok::FilterVtbls kVtbls = {hkpGroupFilter_vftable, hkpGroupFilter_vftable_10, hkpGroupFilter_vftable_18, hkpGroupFilter_vftable_20, hkpGroupFilter_vftable_28};
}

extern "C" void sub_140b3d150(hkpCollisionFilter* filter /* src: GUESS (high) */, int finishing /* src: HAVOK_SDK (hkFinishLoadedObjectFlag) */) {
    if (!filter)
        return;
    havok::SetFilterVtbls(filter, kVtbls);
    if (finishing)
        filter->type = kGroupFilterType;
}
