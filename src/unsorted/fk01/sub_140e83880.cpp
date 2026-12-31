// name: StrokePath::BuildOutline  // src: GUESS (confidence: medium) (walks a closed or open vertex ring, emits left/right offset contours with start and end caps into a )
// sub_140e83880: generates stroke contours (closed or open with caps) into a path builder
#include "types/GCompoundShape.h"
#include "types/GStroker.h"
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" long long GCompoundShape_BeginPath_628b0(void* self, int a2, int a3, int a4);  // 140e628b0
extern "C" void GCompoundShape_ClosePath(GCompoundShape* self);  // 140e62c80
extern "C" long long sub_140e82a50(void* self, void* dstShape, const void* firstVertex, const void* secondVertex, float len, int cap);
extern "C" long long GStroker_calcJoin(void* self, GCompoundShape* dstShape, const void* prev, const void* curr, const void* next, float prevLen, float currLen);  // 140e82d90

namespace {

struct ClosedPath {
    const gfx::PagedArray<GStrokeVertexType, 6>* path;

    __forceinline const GStrokeVertexType* Get(uint64_t idx) const { return &(*path)[idx]; }
    __forceinline uint64_t Prev(uint64_t idx) const { return (idx ? idx : path->size) - 1; }
    __forceinline uint64_t Next(uint64_t idx) const { return (idx + 1 < path->size) ? (idx + 1) : (idx + 1 - path->size); }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e83880(GStroker* self, GCompoundShape* shapeOut /* src: GUESS (medium) */, bool forceBoth /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: shapeOut -> GCompoundShape)
    const ClosedPath path = {&self->Path.Path};
    if (self->Path.Path.size < 2)
        return;

    if (self->Path.Closed) {
        if (forceBoth || self->Width > 0.0f) {
            GCompoundShape_BeginPath_628b0(shapeOut, 0, -1, -1);
            for (uint64_t i = 0; i < self->Path.Path.size; ++i) {
                uint64_t prev = path.Prev(i);
                uint64_t next = path.Next(i);
                GStroker_calcJoin(
                    self,
                    shapeOut,
                    path.Get(prev),
                    path.Get(i),
                    path.Get(next),
                    path.Get(prev)->dist,
                    path.Get(i)->dist);
            }
            GCompoundShape_ClosePath(shapeOut);
        }
        if (forceBoth || self->Width < 0.0f) {
            GCompoundShape_BeginPath_628b0(shapeOut, 0, -1, -1);
            for (int64_t i = (int64_t)self->Path.Path.size - 1; i >= 0; --i) {
                uint64_t u = i;
                uint64_t prev = path.Prev(u);
                uint64_t prev2 = path.Prev(u);
                uint64_t next = path.Next(u);
                GStroker_calcJoin(
                    self,
                    shapeOut,
                    path.Get(next),
                    path.Get(u),
                    path.Get(prev2),
                    path.Get(u)->dist,
                    path.Get(prev)->dist);
            }
            GCompoundShape_ClosePath(shapeOut);
        }
    } else {
        GCompoundShape_BeginPath_628b0(shapeOut, 0, -1, -1);
        const GStrokeVertexType* firstVertex = self->Path.Path.pages[0];
        sub_140e82a50(self, shapeOut, firstVertex, firstVertex + 1, firstVertex->dist, self->StartLineCap);
        for (uint64_t i = 1; i < self->Path.Path.size - 1; ++i) {
            uint64_t prev = path.Prev(i);
            uint64_t next = path.Next(i);
            GStroker_calcJoin(
                self,
                shapeOut,
                path.Get(prev),
                path.Get(i),
                path.Get(next),
                path.Get(prev)->dist,
                path.Get(i)->dist);
        }
        uint64_t n = self->Path.Path.size;
        sub_140e82a50(
            self,
            shapeOut,
            path.Get(n - 1),
            path.Get(n - 2),
            path.Get(n - 2)->dist,
            self->EndLineCap);
        for (uint64_t i = self->Path.Path.size - 2; i != 0; --i) {
            uint64_t prev = path.Prev(i);
            uint64_t prev2 = path.Prev(i);
            uint64_t next = path.Next(i);
            GStroker_calcJoin(
                self,
                shapeOut,
                path.Get(next),
                path.Get(i),
                path.Get(prev2),
                path.Get(i)->dist,
                path.Get(prev)->dist);
        }
        GCompoundShape_ClosePath(shapeOut);
    }
}
