// bhkConvexTransformShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkConvexTransformShape.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with bhkConvexTransformShape.cpp.
#include "types/bhkRefObject.h"
#include "types/bhkConvexTransformShape.h"
#include "global_names.h"  // global names
extern "C" char DAT_141826ec8[];
extern "C" char DAT_141827e28[];
extern "C" char DAT_141827fe0[];
extern "C" char DAT_141a8bf08[];
extern "C" int DAT_143337858;
extern "C" int DAT_1433378c8;
extern "C" int DAT_1433378e0;
extern "C" int DAT_143338860;

// sub_1410ad500  name: bhkConvexTransformShape::bhkConvexTransformShape  // src: GUESS (confidence: high) (calls base bhkRefObject ctor, then sets a vtable chain and clears fields; the folder's Create calls )
bhkConvexTransformShape* bhkConvexTransformShape::Construct() {
    SKD_FN(1410ad500);
    this->bhkRefObject::Construct();
    (*(const bhkConvexTransformShape_vtbl**)(this)) = (const bhkConvexTransformShape_vtbl*)bhkShape_vftable;
    this->serializable = nullptr;
    // materialID is a 4-byte field, cleared as one int
    this->materialID = 0;
    ++bhkShape_iCount;
    (*(const bhkConvexTransformShape_vtbl**)(this)) = (const bhkConvexTransformShape_vtbl*)bhkSphereRepShape_vftable;
    ++bhkSphereRepShape_iCount;
    (*(const bhkConvexTransformShape_vtbl**)(this)) = (const bhkConvexTransformShape_vtbl*)bhkConvexShape_vftable;
    ++bhkConvexShape_iCount;
    (*(const bhkConvexTransformShape_vtbl**)(this)) = (const bhkConvexTransformShape_vtbl*)bhkConvexTransformShape_vftable;
    ++g_bhkConvexTransformShape_count;
    return this;
}
