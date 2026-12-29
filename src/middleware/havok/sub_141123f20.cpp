// name: hkGeometryProcessingInternals::NearestFeaturePolicy::`scalar deleting destructor'  // src: LE_MAP (??_GNearestFeaturePolicy@hkGeometryProcessingInternals@@UAEPAXI@Z, matched by vtable slot 0x0 of hkGeometryProcessingInternals::NearestFeaturePolicy)
// Destroys the nearest feature policy and, if the flags say so, frees its memory.
#include "types/hkGeometryProcessingInternals__NearestFeaturePolicy.h"
#include "havok_object.h"
#include "global_names.h"

extern "C" char DAT_141a98488[];  // vtable of Collector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeDataI

extern "C" hkGeometryProcessingInternals__NearestFeaturePolicy* sub_141123f20(hkGeometryProcessingInternals__NearestFeaturePolicy* self, unsigned int flags) {
    havok::SetVtbl(self, hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_Collector_vftable);
    return havok::FreeDestroyedPlain<0x40>(self, flags);
}
