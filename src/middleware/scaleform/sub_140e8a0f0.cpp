// name: GStrokerAA::calcRoundCap  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.231, 1 matched callees agree; declared void GStrokerAA::calcRoundCap(GStrokeVertexType const &,GStrokeVertexType const &,float,GStrokerAA::WidthsType const &,bool))
// sub_140e8a0f0: generates stroke cap/join arc vertices and triangles into paged buffers
#include <math.h>
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" unsigned int GStrokerAA_addVertex(void* self, float a2, float a3, int id);  // 140e87bf0
extern "C" void* GArrayPagedBase_allocatePage_87c70(unsigned long long* self, unsigned long long page);  // 140e87c70
extern "C" unsigned long long GArrayPagedBase_allocatePage_87d10(char* self, unsigned long long a2);  // 140e87d10

namespace {

struct VertexElem {
    float x;
    float y;
    uint32_t col;
};

struct TriElem {
    uint32_t a;
    uint32_t b;
    uint32_t c;
};

struct StrokeObj {
    char pad00[0x10];
    uint32_t col10;                     // 0x10
    uint32_t col14;                     // 0x14
    char pad18[0x10];
    float tol28;  // 0x28
    char pad2C[0x2C];
    unsigned long long vSize;           // 0x58
    unsigned long long vCap;            // 0x60
    unsigned long long vUnk;            // 0x68
    VertexElem** vPages;                // 0x70
    unsigned long long tSize;           // 0x78
    unsigned long long tCap;            // 0x80
    unsigned long long tUnk;            // 0x88
    TriElem** tPages;                   // 0x90
    uint32_t idx98;                     // 0x98
    uint32_t idx9C;                     // 0x9C
    uint32_t idxA0;                     // 0xA0
    uint32_t idxA4;                     // 0xA4
};

struct StyleInfo {
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    char pad18[0x1C];
    bool b34;                           // 0x34
    bool b35;                           // 0x35
    bool b36;                           // 0x36
    bool b37;                           // 0x37
    bool b38;                           // 0x38
};

__forceinline uint32_t pushVertex(StrokeObj* obj, float x, float y, uint32_t col) {
    VertexElem tmp;
    tmp.x = x;
    tmp.y = y;
    tmp.col = col;
    unsigned long long page = obj->vSize >> 8;
    if (page >= obj->vCap) {
        GArrayPagedBase_allocatePage_87d10((char*)&obj->vSize, page);
    }
    obj->vPages[page][obj->vSize & 0xFF] = tmp;
    return ++obj->vSize - 1;
}

__forceinline void pushTri(StrokeObj* obj, uint32_t a, uint32_t b, uint32_t c) {
    TriElem tmp;
    tmp.a = a;
    tmp.b = b;
    tmp.c = c;
    unsigned long long page = obj->tSize >> 8;
    if (page >= obj->tCap) {
        GArrayPagedBase_allocatePage_87c70(&obj->tSize, page);
    }
    obj->tPages[page][obj->tSize & 0xFF] = tmp;
    ++obj->tSize;
}

}  // namespace

extern "C" void sub_140e8a0f0(StrokeObj* self /* src: GUESS (medium) */, const float* current /* src: GUESS (medium) */, const float* previous /* src: GUESS (medium) */, float segLength /* src: GUESS (medium) */, const StyleInfo* styleInfo /* src: GUESS (medium) */, bool atEnd /* src: GUESS (medium) */) {
    float w0;
    float w1;
    float w2;
    float w3;

    if (atEnd) {
        w0 = styleInfo->f04;
        w1 = styleInfo->f00;
        w2 = styleInfo->f10;
        w3 = styleInfo->f0C;
    } else {
        w0 = styleInfo->f00;
        w1 = styleInfo->f04;
        w2 = styleInfo->f0C;
        w3 = styleInfo->f10;
    }

    float x2 = current[0];
    float y2 = current[1];
    float dx = (x2 - previous[0]) / segLength;
    float dy = (previous[1] - y2) / segLength;

    float dx_w0 = dx * w0;
    float dy_w0 = dy * w0;
    float dx_w2 = dx * w2;
    float dy_w2 = dy * w2;
    float dx_w1 = dx * w1;
    float dy_w1 = dy * w1;
    float dy_w3 = dy * w3;
    float dx_w3 = dx * w3;

    float ang0 = atan2f(-dy_w2, -dx_w2);
    float span = (ang0 + 3.1415927f) - ang0;
    float stepMax = acosf(styleInfo->f14 / (self->tol28 * 0.25f + styleInfo->f14));
    int steps = (int)(span / (stepMax + stepMax)) + 1;
    float dAng = span / (float)steps;
    float ang = ang0 + dAng;

    if (atEnd) {
        self->idx98 = self->idx9C;
        self->idxA0 = self->idxA4;
    } else {
        uint32_t v = GStrokerAA_addVertex(self, x2 - dy_w0, y2 - dx_w0, self->col10);
        self->idx9C = v;
        self->idx98 = v;
        if (styleInfo->b36 || styleInfo->b37) {
            v = GStrokerAA_addVertex(self, current[0] - dy_w2, current[1] - dx_w2, -1);
        }
        self->idxA4 = v;
        self->idxA0 = v;
    }

    float cx_outer = (dy_w3 - dy_w2) * 0.5f + current[0];
    float cx_inner = (dy_w1 - dy_w0) * 0.5f + current[0];
    float cy_inner = (dx_w1 - dx_w0) * 0.5f + current[1];
    float cy_outer = (dx_w3 - dx_w2) * 0.5f + current[1];

    for (int i = 0; i < steps; ++i) {
        float c = cosf(ang);
        float s = sinf(ang);
        float r_outer = styleInfo->f14;
        float r_inner = styleInfo->f08;

        float py_outer = r_outer * s + cy_outer;
        float py_inner = r_inner * s + cy_inner;
        float px_outer = r_outer * c + cx_outer;
        float px_inner = r_inner * c + cx_inner;

        uint32_t idx_in;
        if (styleInfo->b38) {
            uint32_t col = atEnd ? self->col10 : self->col14;
            idx_in = pushVertex(self, px_inner, py_inner, col);
        } else {
            idx_in = self->idx98;
        }

        uint32_t idx_out;
        if (styleInfo->b36 || styleInfo->b37) {
            idx_out = pushVertex(self, px_outer, py_outer, 0xFFFFFFFFu);
        } else {
            idx_out = idx_in;
        }

        if (atEnd) {
            if (styleInfo->b34 || styleInfo->b35) {
                pushTri(self, self->idx98, idx_in, self->idx9C);
            }
            if (styleInfo->b36 || styleInfo->b37) {
                pushTri(self, self->idx98, self->idxA0, idx_out);
                pushTri(self, self->idx98, idx_out, idx_in);
            }
            self->idx98 = idx_in;
            self->idxA0 = idx_out;
        } else {
            if (styleInfo->b34 || styleInfo->b35) {
                pushTri(self, self->idx98, self->idx9C, idx_in);
            }
            if (styleInfo->b36 || styleInfo->b37) {
                pushTri(self, self->idx9C, self->idxA4, idx_out);
                pushTri(self, self->idx9C, idx_out, idx_in);
            }
            self->idx9C = idx_in;
            self->idxA4 = idx_out;
        }

        ang += dAng;
    }
}
