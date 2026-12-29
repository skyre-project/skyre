// name: StrokePath::BuildOutline  // src: GUESS (confidence: medium) (walks a closed or open vertex ring, emits left/right offset contours with start and end caps into a )
// sub_140e83880: generates stroke contours (closed or open with caps) into a path builder
#include "types/GCompoundShape.h"
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
struct GCompoundShape;

extern "C" long long GCompoundShape_BeginPath_628b0(void* self, int a2, int a3, int a4);  // 140e628b0
extern "C" void GCompoundShape_ClosePath(GCompoundShape* self);  // 140e62c80
extern "C" long long sub_140e82a50(void* self, void* dstShape, const void* firstVertex, const void* secondVertex, float len, int cap);
extern "C" long long GStroker_calcJoin(void* self, GCompoundShape* dstShape, const void* prev, const void* curr, const void* next, float prevLen, float currLen);  // 140e82d90

namespace {

struct StrokeVertex {
    float x;
    float y;
    float dist;
};

struct StrokeSorter {
    float width;
    uint32_t pad04;
    uint32_t pad08;
    uint32_t startCap;
    uint32_t endCap;
    uint32_t pad14;
    uint64_t size;
    uint64_t pad20;
    uint64_t pad28;
    StrokeVertex** pages;
    bool closed;

    __forceinline const StrokeVertex* Get(uint64_t idx) const {
        return &pages[idx >> 6][idx & 0x3F];
    }

    __forceinline uint64_t Prev(uint64_t idx) const {
        return (idx ? idx : size) - 1;
    }

    __forceinline uint64_t Next(uint64_t idx) const {
        return (idx + 1 < size) ? (idx + 1) : (idx + 1 - size);
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e83880(StrokeSorter* self, GCompoundShape* shapeOut /* src: GUESS (medium) */, bool forceBoth /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: shapeOut -> GCompoundShape)
    if (self->size < 2)
        return;

    if (self->closed) {
        if (forceBoth || self->width > 0.0f) {
            GCompoundShape_BeginPath_628b0(shapeOut, 0, -1, -1);
            for (uint64_t i = 0; i < self->size; ++i) {
                uint64_t prev = self->Prev(i);
                uint64_t next = self->Next(i);
                GStroker_calcJoin(
                    self,
                    shapeOut,
                    self->Get(prev),
                    self->Get(i),
                    self->Get(next),
                    self->Get(prev)->dist,
                    self->Get(i)->dist);
            }
            GCompoundShape_ClosePath(shapeOut);
        }
        if (forceBoth || self->width < 0.0f) {
            GCompoundShape_BeginPath_628b0(shapeOut, 0, -1, -1);
            for (int64_t i = (int64_t)self->size - 1; i >= 0; --i) {
                uint64_t u = i;
                uint64_t prev = self->Prev(u);
                uint64_t prev2 = self->Prev(u);
                uint64_t next = self->Next(u);
                GStroker_calcJoin(
                    self,
                    shapeOut,
                    self->Get(next),
                    self->Get(u),
                    self->Get(prev2),
                    self->Get(u)->dist,
                    self->Get(prev)->dist);
            }
            GCompoundShape_ClosePath(shapeOut);
        }
    } else {
        GCompoundShape_BeginPath_628b0(shapeOut, 0, -1, -1);
        const StrokeVertex* firstVertex = self->pages[0];
        sub_140e82a50(self, shapeOut, firstVertex, firstVertex + 1, firstVertex->dist, self->startCap);
        for (uint64_t i = 1; i < self->size - 1; ++i) {
            uint64_t prev = self->Prev(i);
            uint64_t next = self->Next(i);
            GStroker_calcJoin(
                self,
                shapeOut,
                self->Get(prev),
                self->Get(i),
                self->Get(next),
                self->Get(prev)->dist,
                self->Get(i)->dist);
        }
        uint64_t n = self->size;
        sub_140e82a50(
            self,
            shapeOut,
            self->Get(n - 1),
            self->Get(n - 2),
            self->Get(n - 2)->dist,
            self->endCap);
        for (uint64_t i = self->size - 2; i != 0; --i) {
            uint64_t prev = self->Prev(i);
            uint64_t prev2 = self->Prev(i);
            uint64_t next = self->Next(i);
            GStroker_calcJoin(
                self,
                shapeOut,
                self->Get(next),
                self->Get(i),
                self->Get(prev2),
                self->Get(i)->dist,
                self->Get(prev)->dist);
        }
        GCompoundShape_ClosePath(shapeOut);
    }
}
