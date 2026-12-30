// name: GCompoundShape::AddCurve_Recursive  // src: GUESS (confidence: medium) (cuts a quadratic curve in halves until it is flat enough and adds the points)
// sub_140e63760 -- Scaleform path emitter: recursive flattening of a quadratic Bezier (P0=(x0,y0), control=(cx,cy),
// end=(ex,ey)). While the curve is not flat enough (|cross| > 1e-4 and dist^2*tolerance(a1+4) < cross^2) it is split
// at t=0.5: the first half is emitted recursively, iteration continues on the second half. The end point is then
// appended to the chunked (x,y) array at a1+8 (chunk table a1+0x20, 256 points per chunk) and the counter at *(a1+0x48)+8
// is incremented. Returns *(a1+0x48).
#include "types/Struct_140e63760.h"
#include "types/Struct_140e62780.h"
#include <math.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e63760_blk_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e63760_blk_el {
    unsigned char unk00[0x8];  // 00
};
}

extern "C" unsigned long long GArrayPagedBase_allocatePage_2bf20(void* a1, unsigned long long idx);  // 140e2bf20

extern "C" Struct_140e63760* sub_140e63760(Struct_140e62780* shape /* src: GUESS (medium) */, float x0, float y0, float cx, float cy, float ex, float ey) {
    float m01x = (x0 + cx) * 0.5f;
    float m12x = (cx + ex) * 0.5f;
    float m12y = (cy + ey) * 0.5f;
    float m01y = (y0 + cy) * 0.5f;
    float dx = ex - x0;
    float dy = ey - y0;
    float d = (cx - ex) * dy - (cy - ey) * dx;
    float ad = fabs(d);
    while (ad > 9.999999747378752e-05f) {
        if ((dy * dy + dx * dx) * shape->unk04 >= ad * ad)
            break;
        float midx = (m12x + m01x) * 0.5f;
        float midy = (m12y + m01y) * 0.5f;
        sub_140e63760(shape, x0, y0, m01x, m01y, midx, midy);
        // second half: P0 = mid, control = old m12, end unchanged
        dx = ex - midx;
        dy = ey - midy;
        float nd = (m12x - ex) * dy - (m12y - ey) * dx;
        float nm01x = (midx + m12x) * 0.5f;
        float nm01y = (midy + m12y) * 0.5f;
        float nm12x = (m12x + ex) * 0.5f;
        float nm12y = (m12y + ey) * 0.5f;
        x0 = midx;
        y0 = midy;
        m01x = nm01x;
        m01y = nm01y;
        m12x = nm12x;
        m12y = nm12y;
        ad = fabs(nd);
    }
    unsigned long long cnt = shape->vertexCount;
    unsigned long long blk = cnt >> 8;
    if (blk >= shape->unk10) {
        GArrayPagedBase_allocatePage_2bf20(&shape->vertexCount, blk);
        cnt = shape->vertexCount;
    }
    float* p = (float*)&((Struct_140e63760_blk_el*)(((char**)shape->unk20)[blk]))[(unsigned char)cnt];
    p[0] = ex;
    p[1] = ey;
    ++shape->vertexCount;
    Struct_140e63760* r = (Struct_140e63760*)shape->unk48;
    ++r->unk08;
    return r;
}
