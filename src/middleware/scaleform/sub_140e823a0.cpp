// name: GStrokePath_ClosePolygon  // src: GUESS (confidence: medium) (drops the points that are too near to the next one and works out the distances, for an open or closed path)
// sub_140e823a0: Scaleform path cleanup on a paged vertex array (64 vertices of {x, y, dist} per page).
// Optionally re-closes the path (a2), then drops trailing vertices closer than the epsilon to their
// predecessor, recording each edge length in the previous vertex's .dist, and finally clears the
// closed flag if fewer than 3 vertices survive.
#include <math.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

struct Vtx {
    float x;
    float y;
    float dist;
};

struct PagedPath {
    unsigned long long size;
    unsigned long long pageCap;
    unsigned long long unused10;
    Vtx** pages;
    char closed;
};

extern "C" void GArrayPagedBase_GStrokeVertexType_PushBack(PagedPath* self, Vtx* first);  // 140e82690
extern "C" void GArrayPagedBase_GStrokeVertexType_allocatePage(PagedPath* self, unsigned long long page);  // 140e82700

#define AT(i) (&self->pages[(i) >> 6][(i) & 0x3F])

extern "C" void sub_140e823a0(PagedPath* self, char closing /* src: GUESS (medium) */) {
    self->closed = 0;
    if (closing) {
        unsigned long long n = self->size;
        if (n) {
            Vtx* first = self->pages[0];
            if (n > 1) {
                Vtx* v = AT(n - 1);
                Vtx* u = AT(n - 2);
                float dy = v->y - u->y;
                float dx = v->x - u->x;
                float d = sqrt(dy * dy + dx * dx);
                u->dist = d;
                if (!(d > 0.0001f)) {
                    if (self->size)
                        --self->size;
                }
            }
            GArrayPagedBase_GStrokeVertexType_PushBack(self, first);
        }
    }

    unsigned long long n = self->size;
    if (n > 1) {
        Vtx* f = self->pages[0];
        Vtx* v = AT(n - 1);
        float dy = f->y - v->y;
        float dx = f->x - v->x;
        float d = sqrt(dy * dy + dx * dx);
        v->dist = d;
        n = self->size;
        self->closed = !(d > 0.0001f);
        while (n > 1) {
            Vtx* a = AT(n - 1);
            Vtx* b = AT(n - 2);
            float ey = a->y - b->y;
            float ex = a->x - b->x;
            float e = sqrt(ey * ey + ex * ex);
            b->dist = e;
            if (e > 0.0001f)
                break;
            unsigned long long m = self->size;
            Vtx* last = AT(m - 1);
            long long keepXY = *(long long*)last;
            float keepD = last->dist;
            if (self->size) {
                --self->size;
                m = self->size;
                if (m) {
                    --m;
                    self->size = m;
                }
            }
            unsigned long long pg = m >> 6;
            if (pg >= self->pageCap) {
                GArrayPagedBase_GStrokeVertexType_allocatePage(self, pg);
                m = self->size;
            }
            Vtx* dst = AT(m);
            *(long long*)dst = keepXY;
            dst->dist = keepD;
            n = self->size + 1;
            self->size = n;
        }
    }

    if (self->closed) {
        unsigned long long m = self->size;
        while (m > 2) {
            Vtx* f = self->pages[0];
            Vtx* v = AT(m - 1);
            float dy = f->y - v->y;
            float dx = f->x - v->x;
            float d = sqrt(dy * dy + dx * dx);
            v->dist = d;
            if (d > 0.0001f)
                break;
            m = self->size;
            if (m)
                self->size = --m;
        }
        if (self->size < 3)
            self->closed = 0;
    }
}
