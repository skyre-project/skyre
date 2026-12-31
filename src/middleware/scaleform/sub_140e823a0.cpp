// name: GStrokePath_ClosePolygon  // src: GUESS (confidence: medium) (drops the points that are too near to the next one and works out the distances, for an open or closed path)
// sub_140e823a0: Scaleform path cleanup on a paged vertex array (64 vertices of {x, y, dist} per page).
// Optionally re-closes the path (a2), then drops trailing vertices closer than the epsilon to their
// predecessor, recording each edge length in the previous vertex's .dist, and finally clears the
// closed flag if fewer than 3 vertices survive.
#include <math.h>
#include "types/GStroker.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" void GArrayPagedBase_GStrokeVertexType_PushBack(gfx::PagedArray<GStrokeVertexType, 6>* self, const GStrokeVertexType* value);  // 140e82690
extern "C" void GArrayPagedBase_GStrokeVertexType_allocatePage(gfx::PagedArray<GStrokeVertexType, 6>* self, size_t page);  // 140e82700

#define AT(i) (&self->Path[i])

extern "C" void sub_140e823a0(GStrokePath* self, char closing /* src: GUESS (medium) */) {
    self->Closed = false;
    if (closing) {
        unsigned long long n = self->Path.size;
        if (n) {
            GStrokeVertexType* first = self->Path.pages[0];
            if (n > 1) {
                GStrokeVertexType* v = AT(n - 1);
                GStrokeVertexType* u = AT(n - 2);
                float dy = v->y - u->y;
                float dx = v->x - u->x;
                float d = sqrt(dy * dy + dx * dx);
                u->dist = d;
                if (!(d > 0.0001f)) {
                    if (self->Path.size)
                        --self->Path.size;
                }
            }
            GArrayPagedBase_GStrokeVertexType_PushBack(&self->Path, first);
        }
    }

    unsigned long long n = self->Path.size;
    if (n > 1) {
        GStrokeVertexType* f = self->Path.pages[0];
        GStrokeVertexType* v = AT(n - 1);
        float dy = f->y - v->y;
        float dx = f->x - v->x;
        float d = sqrt(dy * dy + dx * dx);
        v->dist = d;
        n = self->Path.size;
        self->Closed = !(d > 0.0001f);
        while (n > 1) {
            GStrokeVertexType* a = AT(n - 1);
            GStrokeVertexType* b = AT(n - 2);
            float ey = a->y - b->y;
            float ex = a->x - b->x;
            float e = sqrt(ey * ey + ex * ex);
            b->dist = e;
            if (e > 0.0001f)
                break;
            unsigned long long m = self->Path.size;
            GStrokeVertexType* last = AT(m - 1);
            long long keepXY = *(long long*)last;
            float keepD = last->dist;
            if (self->Path.size) {
                --self->Path.size;
                m = self->Path.size;
                if (m) {
                    --m;
                    self->Path.size = m;
                }
            }
            unsigned long long pg = m >> 6;
            if (pg >= self->Path.numPages) {
                GArrayPagedBase_GStrokeVertexType_allocatePage(&self->Path, pg);
                m = self->Path.size;
            }
            GStrokeVertexType* dst = AT(m);
            *(long long*)dst = keepXY;
            dst->dist = keepD;
            n = self->Path.size + 1;
            self->Path.size = n;
        }
    }

    if (self->Closed) {
        unsigned long long m = self->Path.size;
        while (m > 2) {
            GStrokeVertexType* f = self->Path.pages[0];
            GStrokeVertexType* v = AT(m - 1);
            float dy = f->y - v->y;
            float dx = f->x - v->x;
            float d = sqrt(dy * dy + dx * dx);
            v->dist = d;
            if (d > 0.0001f)
                break;
            m = self->Path.size;
            if (m)
                self->Path.size = --m;
        }
        if (self->Path.size < 3)
            self->Closed = false;
    }
}
