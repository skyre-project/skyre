// name: GFxShapeNoStyles::GetShapeAndPathCounts  // src: SCALEFORM_SDK (GFxShapeBase virtual of the GFx 3.3.94 headers (GFxShape.h), slot 17 of GFxShapeNoStyles 141a3e6c0, whose Tessellate is GFxShapeNoStyles::Tessellate)
// sub_140e28e50: reports how many shapes and paths the shape's path data holds (either pointer may be null).
// Virtual (slot 17 of GFxShapeNoStyles 141a3e6c0 and GFxShapeWithStyles 141a3e7f0); reached when runtime-built shapes
// (drawing API, glyph shapes) are iterated / tessellated in Scaleform menus.
#include "types/GFxShapeNoStyles.h"

extern "C" void sub_140e28e50(const GFxShapeNoStyles* self, unsigned int* shapeCount, unsigned int* pathCount) {
    if (shapeCount != nullptr)
        *shapeCount = self->Paths.ShapesCount;
    if (pathCount != nullptr)
        *pathCount = self->Paths.PathsCount;
}
