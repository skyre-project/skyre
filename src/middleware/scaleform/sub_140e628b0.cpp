// name: GCompoundShape::BeginPath  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.620, 1 matched callees agree; declared void GCompoundShape::BeginPath(int,int,int))
// Appends a 32-byte record to a chunked deque (64 per block) and updates min/max at +0x50/+0x54.
#include "types/GCompoundShape.h"
#include <string.h>

extern "C" void GArrayPagedBase_allocatePage_636c0(void* container, unsigned long long blockIdx);  // 140e636c0

extern "C" long long sub_140e628b0(GCompoundShape* self, int leftStyle /* src: GUESS (low) */, int rightStyle /* src: GUESS (low) */, int lineStyle /* src: GUESS (low) */) {
    GCompoundShape__SPath path;
    path.Shape = self;
    path.NumVertices = 0;
    path.StartVertex = (uint32_t)self->Vertices.size;
    path.LStyle = leftStyle;
    path.RStyle = rightStyle;
    path.LineStyle = lineStyle;
    self->Paths.Append(path, GArrayPagedBase_allocatePage_636c0);
    self->CurrPath = &self->Paths[self->Paths.size - 1];
    if (leftStyle >= 0) {
        if (leftStyle < self->MinStyle) self->MinStyle = leftStyle;
        if (leftStyle > self->MaxStyle) self->MaxStyle = leftStyle;
    }
    if (rightStyle >= 0) {
        if (rightStyle < self->MinStyle) self->MinStyle = rightStyle;
        if (rightStyle > self->MaxStyle) self->MaxStyle = rightStyle;
    }
    return (long long)self->Paths.pages;
}
