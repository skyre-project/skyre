// GCompoundShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GCompoundShape.h
#include "gfx_compound_shape.h"

// sub_140e62c80  name: GCompoundShape::ClosePath  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.616, 1 matched callees agree; declared void GCompoundShape::ClosePath(void))
// Adds the first point of the current path once more at its end.
void GCompoundShape::ClosePath() {
    SKD_FN(140e62c80);
    const GCompoundShape__SPath* path = this->CurrPath;
    if (path && path->NumVertices > 1) {
        const GPointF& first = path->Shape->Vertices[path->StartVertex];
        gfx::AddShapePoint(this, first.x, first.y);
    }
}
