// name: GRasterizer::AddShapeScaled  // src: GUESS (confidence: medium) (goes over a shape's edges, scales them to 1/256 pixel and adds each line)
#include "gfx_rasterizer.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

// Adds the outlines of a shape. A path has the shape on both sides, one style each: the side that is drawn decides the direction. With a
// negative style all sides that have one are drawn.
extern "C" void sub_140e85480(GRasterizer* self, const GCompoundShape* shape, float scaleX, float scaleY, float transX, float transY, int activeStyle) {
    for (unsigned i = 0; i < (unsigned)shape->Paths.size; ++i) {
        const GCompoundShape__SPath& path = shape->Paths[i];
        if (path.LStyle == path.RStyle)
            continue;
        if ((activeStyle >= 0 && path.LStyle == activeStyle) || (activeStyle < 0 && path.LStyle >= 0)) {
            const GPointF& first = path.GetVertex(0);
            gfx::MoveTo(self, first.x * scaleX + transX, first.y * scaleY + transY);
            for (unsigned j = 1; j < path.NumVertices; ++j) {
                const GPointF& vertex = path.GetVertex(j);
                gfx::LineTo(self, vertex.x * scaleX + transX, vertex.y * scaleY + transY);
            }
        }
        if ((activeStyle >= 0 && path.RStyle == activeStyle) || (activeStyle < 0 && path.RStyle >= 0)) {
            const GPointF& last = path.GetVertex(path.NumVertices - 1);
            gfx::MoveTo(self, last.x * scaleX + transX, last.y * scaleY + transY);
            for (unsigned j = path.NumVertices; j > 1; --j) {
                const GPointF& vertex = path.GetVertex(j - 2);
                gfx::LineTo(self, vertex.x * scaleX + transX, vertex.y * scaleY + transY);
            }
        }
    }
}
