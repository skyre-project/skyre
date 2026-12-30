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
    const ArcSpec* arcSpec /* src: GUESS (medium) */,
    PagedPointBuffer* pointBuffer /* src: GUESS (medium) */,
    float cx,
    float cy,
    float dx1,
    float dy1,
    float dx2,
    float dy2) {
    float ang1 = atan2(dy1, dx1);
    float ang2 = atan2(dy2, dx2);
    float r = arcSpec->radius;
    float halfStep = acos(r / (pointBuffer->scale * 0.25f + r));
    float maxStep = halfStep + halfStep;

    PushPoint(pointBuffer, cx + dx1, cy + dy1);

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
        float px = c * arcSpec->radius + cx;
        float s = sin(dcur);
        float py = s * arcSpec->radius + cy;
        PushPoint(pointBuffer, px, py);
        cur += step;
    }

    PushPoint(pointBuffer, cx + dx2, cy + dy2);
}
