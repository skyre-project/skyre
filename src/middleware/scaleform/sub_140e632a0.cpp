// name: GCompoundShape::PerceiveCoherence  // src: GUESS (confidence: medium) (gives end points that are nearer than a tolerance the same coordinates)
// A point that is nearer to the one before than the tolerance gets its coordinates; the last point stays and the one before it moves.
#include "types/GCompoundShape.h"
#include <math.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" void sub_140e632a0(GCompoundShape* shape /* src: GUESS (medium) */, float tol) {
    for (unsigned int i = 0; i < shape->Paths.size; ++i) {
        const GCompoundShape__SPath& path = shape->Paths[i];
        unsigned int n = path.NumVertices;
        if (n > 2) {
            unsigned int start = path.StartVertex;
            unsigned int last = n - 1;
            const GPointF& firstPoint = shape->Vertices[start];
            float cx = firstPoint.x;
            float cy = firstPoint.y;
            if (last > 1) {
                for (unsigned int k = 1; k < last; ++k) {
                    GPointF& p = shape->Vertices[start + k];
                    float px = p.x;
                    float py = p.y;
                    float sum = (float)fabs(px - cx) + (float)fabs((double)(py - cy));
                    if (!(sum >= tol)) {
                        p.x = cx;
                        p.y = cy;
                    } else {
                        cx = px;
                        cy = py;
                    }
                }
            }
            const GPointF& pl = shape->Vertices[start + last];
            float lx = pl.x;
            float ly = pl.y;
            GPointF& pp = shape->Vertices[start + last - 1];
            float sum = (float)fabs(pp.x - lx) + (float)fabs(pp.y - ly);
            if (tol > sum) {
                pp.x = lx;
                pp.y = ly;
            }
        }
    }
}
