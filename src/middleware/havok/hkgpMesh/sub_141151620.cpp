// name: hkgpMesh::NearestFeaturePolicy::`scalar deleting destructor'  // src: LE_MAP (??_GNearestFeaturePolicy@hkgpMesh@@UAEPAXI@Z, matched by vtable slot 0x0 of hkgpMesh::NearestFeaturePolicy)
// Destroys the nearest feature policy and, if the flags say so, frees its memory.
#include "types/hkgpMesh__NearestFeaturePolicy.h"
#include "havok_object.h"
#include "global_names.h"

extern "C" char DAT_141a98488[];  // vtable of Collector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeDataI

extern "C" hkgpMesh__NearestFeaturePolicy* sub_141151620(hkgpMesh__NearestFeaturePolicy* self, unsigned int flags) {
    havok::SetVtbl(self, hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_Collector_vftable);
    return havok::FreeDestroyedPlain<0x60>(self, flags);
}
