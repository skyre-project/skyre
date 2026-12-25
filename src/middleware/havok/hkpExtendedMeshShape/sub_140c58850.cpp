// name: hkpExtendedMeshShape_expandTrianglesSubparts  // src: GUESS (confidence: medium) (the place for one more triangles subpart; the caller sub_140c573e0 fills it)
// sub_140c58850: the place for one more triangles subpart. The first one is the subpart embedded in the shape: the list
// then points at it and does not own it. Later ones go into the list's own memory.
#include "havok_array_expand.h"
#include "types/hkpExtendedMeshShape.h"

extern "C" hkpExtendedMeshShape__TrianglesSubpart* sub_140c58850(hkpExtendedMeshShape* self /* src: GUESS (high) */) {
    clib::hkArrayOf<hkpExtendedMeshShape__TrianglesSubpart>& parts = self->trianglesSubparts;
    if (parts.size == 0) {
        parts.size = 1;
        parts.items = &self->embeddedTrianglesSubpart;
        parts.capacityAndFlags = havok::kArrayDontFree | 1;
        return &self->embeddedTrianglesSubpart;
    }
    return havok::ExpandOne(parts);
}
