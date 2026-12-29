// name: GStroker::calcArc  // src: GUESS (confidence: medium) (adds the points of an arc between two offsets round a corner)
// sub_140e827a0: tessellates an arc and appends 2D points to a paged vertex container
#include <math.h>
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_PushPoint_counterObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_PushPoint_counterObj {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

extern "C" unsigned long long GArrayPagedBase_allocatePage_2bf20(void* a1, unsigned long long idx);  // 140e2bf20

namespace {
struct ArcSpec {
    float pad0;
    float radius;
};

struct Point2D {
    float x;
    float y;
};

struct PagedPointBuffer {
    float scale;
    uint32_t pad4;
    uint64_t size;
    uint64_t numPages;
    uint64_t pad18;
    Point2D** pages;
    uint64_t pad28[4];
    char* counterObj;
};

__forceinline void PushPoint(PagedPointBuffer* buf, float x, float y) {
    uint64_t idx = buf->size;
    uint64_t page = idx >> 8;
    if (page >= buf->numPages) {
        GArrayPagedBase_allocatePage_2bf20(&buf->size, page);
        idx = buf->size;
    }
    Point2D* p = &buf->pages[page][(uint8_t)idx];
    p->x = x;
    p->y = y;
    ++buf->size;
    ++*(uint32_t*)&((Struct_PushPoint_counterObj*)buf->counterObj)->unk08;
}
}  // namespace

extern "C" void sub_140e827a0(
    const ArcSpec* a1,
    PagedPointBuffer* a2,
    float cx,
    float cy,
    float dx1,
    float dy1,
    float dx2,
    float dy2) {
    float ang1 = atan2(dy1, dx1);
    float ang2 = atan2(dy2, dx2);
    float r = a1->radius;
    float halfStep = acos(r / (a2->scale * 0.25f + r));
    float maxStep = halfStep + halfStep;

    PushPoint(a2, cx + dx1, cy + dy1);

    if (ang1 > ang2) {
        ang2 += 6.2831855f;
    }

    float span = ang2 - ang1;
    int steps = span / maxStep;
    float step = span / (float)(steps + 1);
    float cur = ang1 + step;

    for (int i = 0; i < steps; ++i) {
        double dcur = cur;
        float c = cos(dcur);
        float px = c * a1->radius + cx;
        float s = sin(dcur);
        float py = s * a1->radius + cy;
        PushPoint(a2, px, py);
        cur += step;
    }

    PushPoint(a2, cx + dx2, cy + dy2);
}
