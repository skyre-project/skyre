// name: hkpCylinderShape::hkpCylinderShape(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkpCylinderShape_getVtable, sets the vtables on the way to hkpCylinderShape's)
// sub_140b43ae0 -- Havok class finish-loading constructor: vptr 0x141826e68 (type 0 with f) -> 0x1419eb208 (type 0x13).
// With f, a negative (or NaN) shared float DAT_1420c2ec0 is recomputed by the loop retail compiled from it (step
// DAT_141b5bdd0 up to DAT_141814558, result DAT_141b5be28 - x). The type ends as 2. Returns this.
#include "types/hkpCylinderShape.h"
#include "global_names.h"  // global names
extern "C" char DAT_141826e68[], DAT_1419eb208[];
extern "C" float DAT_1420c2ec0, DAT_141b5bdd0, DAT_141814558, DAT_141b5be28;

extern "C" hkpCylinderShape* sub_140b43ae0(hkpCylinderShape* self, int f) {
    *(char**)self = hkpShape_vftable;
    if (f) self->type = 0;
    self->type = 0x13;
    *(char**)self = hkpCylinderShape_vftable;
    if (f && !(hkpCylinderShape_s_intRoundUpThreshold >= 0.0f)) {
        float step = kFloat_0p01_copy3, limit = kFloat_1p1, x = 0.0f, top;
        for (;;) {
            top = kFloat_1_copy10;
            if ((int)x != 0) break;
            x += step;
            if (!(x < limit)) {
                x = top;
                break;
            }
        }
        hkpCylinderShape_s_intRoundUpThreshold = top - x;
    }
    self->type = 2;
    return self;
}
