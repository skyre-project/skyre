// name: GFxFontCompactor::ComputeBounds  // src: GUESS (confidence: medium) (the box of all contours, with the turning points of the curves)
// sub_140e81470: computes integer bounding box of paged contour paths with quadratic Bezier segments
#include <math.h>
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {

struct Vertex {
    int16_t x;
    int16_t y;
};

struct Contour {
    uint32_t startVertex;
    uint32_t numVertices;
};

struct GlyphPath {
    char pad0[0x48];
    Vertex** vertexPages;               // +0x48
    uint64_t vertexCount;               // +0x50 (or contour count depending on layout; here +0x50 is contour count)
    char pad58[0x10];
    Contour** contourPages;  // +0x68
};

static __forceinline const Vertex& GetVertex(const GlyphPath* path, uint64_t idx) {
    return path->vertexPages[idx >> 6][idx & 0x3F];
}

static __forceinline const Contour& GetContour(const GlyphPath* path, uint64_t idx) {
    return path->contourPages[idx >> 6][idx & 0x3F];
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e81470(const GlyphPath* path, int* minX, int* minY, int* maxX, int* maxY) {
    *minX = 0x3FFF;
    *minY = 0x3FFF;
    *maxX = -16383;
    *maxY = -16383;

    if (path->vertexCount == 0)
        return;

    uint32_t i = 0;
    do {
        const Contour& c = GetContour(path, i);
        Vertex vertex = GetVertex(path, c.startVertex);
        int x1 = vertex.x >> 1;
        int y1 = vertex.y;

        if (x1 < *minX) *minX = x1;
        if (y1 < *minY) *minY = y1;
        if (x1 > *maxX) *maxX = x1;
        if (y1 > *maxY) *maxY = y1;

        uint32_t j = 1;
        if (c.numVertices > 1) {
            do {
                const Vertex& vp = GetVertex(path, c.startVertex + j);
                Vertex vNext;
                if ((vp.x & 1) != 0) {
                    ++j;
                    const Vertex& va = GetVertex(path, c.startVertex + j);

                    float fx1 = (float)(int16_t)x1;
                    float fcx = (float)(int16_t)(vp.x >> 1);
                    float fx2 = (float)(int16_t)(va.x >> 1);
                    float dx = (fcx + fcx - fx1) - fx2;
                    if (dx != 0.0f) {
                        float t = (fcx - fx1) / dx;
                        if (t > 0.0f && t < 1.0f) {
                            float fy1 = (float)y1;
                            float fcy = (float)vp.y;
                            float fy2 = (float)va.y;
                            float py1 = (fcy - fy1) * t + fy1;
                            float py2 = (fy2 - fcy) * t + fcy;
                            int ey = (int)(floorf((py2 - py1) * t + py1) + 0.5f);

                            float px1 = (fcx - fx1) * t + fx1;
                            float px2 = (fx2 - fcx) * t + fcx;
                            int ex = (int)(floorf((px2 - px1) * t + px1) + 0.5f);

                            if (ex < *minX) *minX = ex;
                            if (ey < *minY) *minY = ey;
                            if (ex > *maxX) *maxX = ex;
                            if (ey > *maxY) *maxY = ey;
                        }
                    }

                    float fy1 = (float)y1;
                    float fcy = (float)vp.y;
                    float fy2 = (float)va.y;
                    float dy = (fcy + fcy - fy1) - fy2;
                    if (dy != 0.0f) {
                        float t = (fcy - fy1) / dy;
                        if (t > 0.0f && t < 1.0f) {
                            float fcx2 = (float)(int16_t)(vp.x >> 1);
                            float py1 = (fcy - fy1) * t + fy1;
                            float py2 = (fy2 - fcy) * t + fcy;
                            int ey = (int)(floorf((py2 - py1) * t + py1) + 0.5f);

                            float fx2_2 = (float)(int16_t)(va.x >> 1);
                            float px1 = (fcx2 - fx1) * t + fx1;
                            float px2 = (fx2_2 - fcx2) * t + fcx2;
                            int ex = (int)(floorf((px2 - px1) * t + px1) + 0.5f);

                            if (ex < *minX) *minX = ex;
                            if (ey < *minY) *minY = ey;
                            if (ex > *maxX) *maxX = ex;
                            if (ey > *maxY) *maxY = ey;
                        }
                    }

                    vNext = va;
                } else {
                    vNext = vp;
                }

                y1 = vNext.y;
                x1 = vNext.x >> 1;
                if (x1 < *minX) *minX = x1;
                if (y1 < *minY) *minY = y1;
                if (x1 > *maxX) *maxX = x1;
                if (y1 > *maxY) *maxY = y1;

                ++j;
            } while (j < c.numVertices);
        }

        ++i;
    } while ((uint64_t)i < path->vertexCount);
}
