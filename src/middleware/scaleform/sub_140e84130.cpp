// name: GStroker::GenerateStroke  // src: GUESS (confidence: low) (takes a path's points, drops those too near to each other and builds the outline of the line)
// Chunked point-buffer append with distance-threshold pruning; tail-calls sub_140e83880.
#include "types/GCompoundShape.h"
#include "types/GStroker.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" double crt_sqrt(double);  // 1415a9a9e
extern "C" void GArrayPagedBase_GStrokeVertexType_allocatePage(gfx::PagedArray<GStrokeVertexType, 6>* container, size_t page);  // 140e82700
extern "C" void GStrokePath_ClosePolygon(GStrokePath* self, bool isClosed);  // 140e823a0
extern "C" void StrokePath_BuildOutline(GStroker* self, GCompoundShape* outline, bool isClosed);  // 140e83880

extern "C" void sub_140e84130(GStroker* self, const GCompoundShape__SPath* path, GCompoundShape* outline, bool forceBoth /* src: GUESS (medium) */) {
    gfx::PagedArray<GStrokeVertexType, 6>& line = self->Path.Path;
    self->Path.Path.size = 0;
    self->Path.Closed = false;
    unsigned i = 0;
    for (; i < path->NumVertices; ++i) {
        const GPointF& point = path->Shape->Vertices[i + path->StartVertex];
        const GStrokeVertexType vertex = {point.x, point.y, 0.0f};
        // the last point goes when it is too near to the one before
        if (line.size > 1) {
            GStrokeVertexType& last = line[line.size - 1];
            GStrokeVertexType& previous = line[line.size - 2];
            const float dx = last.x - previous.x;
            const float dy = last.y - previous.y;
            const float dist = (float)crt_sqrt(dx * dx + dy * dy);
            previous.dist = dist;
            if (!(dist > 0.0001f) && line.size != 0)
                --line.size;
        }
        line.Append(vertex, GArrayPagedBase_GStrokeVertexType_allocatePage);
    }
    GStrokePath_ClosePolygon(&self->Path, !forceBoth);
    StrokePath_BuildOutline(self, outline, forceBoth);
}
