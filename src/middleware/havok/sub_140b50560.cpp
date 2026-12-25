// name: hkpPairCollisionFilter_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140b50560: finishes a hkpPairCollisionFilter read from a file: the vtables of its five interfaces, and an empty
// map of disabled pairs (the file does not keep them).
#include "havok_finish_object.h"

extern "C" char DAT_1419f2700[];
extern "C" char DAT_1419f2728[];
extern "C" char DAT_1419f2740[];
extern "C" char DAT_1419f2768[];
extern "C" char DAT_1419f2780[];

namespace {
const havok::FilterVtbls kVtbls = {DAT_1419f2700, DAT_1419f2728, DAT_1419f2740, DAT_1419f2768, DAT_1419f2780};
}

extern "C" void sub_140b50560(hkpPairCollisionFilter* filter /* src: GUESS (high) */) {
    if (!filter)
        return;
    havok::SetFilterVtbls(filter, kVtbls);
    havok::EmptyMap(filter->disabledPairs);
}
