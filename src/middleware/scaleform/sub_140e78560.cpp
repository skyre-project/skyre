// name: GFxMorphCharacterDef::ComputeBound  // src: SCALEFORM_SDK (slot 12 of GFxMorphCharacterDef's vtable 141a3fed8 in the GFx 3.3.94 library)
// sub_140e78560: computes the axis-aligned bounds of every path of a Scaleform shape: start points, edge anchors and
// the extreme points of each quadratic (control point) edge, storing the running box into the output rectangle.
#include "types/GFxMorphCharacterDef.h"
#include <cstddef>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// one quadratic edge: control point then anchor point; src: SHAPE
struct Struct_140e78560_edge {
    float controlX;                     // 00  // src: GUESS (confidence: high) (middle point of the quadratic, used as the extremum term)
    float controlY;                     // 04  // src: GUESS (confidence: high)
    float anchorX;                      // 08  // src: GUESS (confidence: high) (becomes the next start point)
    float anchorY;                      // 0C  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_140e78560_edge) == 0x10, "Struct_140e78560_edge layout");

// one path of the shape; src: SHAPE (0x38 stride)
struct Struct_140e78560_path {
    unsigned char _pad_0[0xC];
    float startX;                       // 0C  // src: GUESS (confidence: high)
    float startY;                       // 10  // src: GUESS (confidence: high)
    unsigned char _pad_14[0x4];
    Struct_140e78560_edge* edges;       // 18  // src: GUESS (confidence: high)
    unsigned long long edgeCount;       // 20  // src: GUESS (confidence: high)
    unsigned char _pad_28[0x10];
};
static_assert(sizeof(Struct_140e78560_path) == 0x38, "Struct_140e78560_path layout");
static_assert(offsetof(Struct_140e78560_path, startX) == 0xC, "startX");
static_assert(offsetof(Struct_140e78560_path, edges) == 0x18, "edges");
static_assert(offsetof(Struct_140e78560_path, edgeCount) == 0x20, "edgeCount");

// output rectangle; src: SHAPE
struct Struct_140e78560_rect {
    float left;                         // 00  // src: GUESS (confidence: high)
    float top;                          // 04  // src: GUESS (confidence: high)
    float right;                        // 08  // src: GUESS (confidence: high)
    float bottom;                       // 0C  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_140e78560_rect) == 0x10, "Struct_140e78560_rect layout");

static __forceinline float Min(float a, float b) { return a < b ? a : b; }
static __forceinline float Max(float a, float b) { return a > b ? a : b; }
}  // namespace

extern "C" void sub_140e78560(GFxMorphCharacterDef* shape /* src: GUESS (high) */, Struct_140e78560_rect* rect /* src: GUESS (high) */) {
    rect->left = 1e10f;
    rect->top = 1e10f;
    rect->right = -1e10f;
    rect->bottom = -1e10f;

    const unsigned long long pathCount = (unsigned long long)shape->Paths_Size;
    if (!pathCount)
        return;

    float minX = 1e10f;
    float maxX = -1e10f;
    float minY = 1e10f;
    float maxY = -1e10f;

    for (unsigned long long p = 0; p < pathCount; ++p) {
        Struct_140e78560_path* path = &(*(Struct_140e78560_path**)&shape->Paths)[p];
        float prevX = path->startX;
        float prevY = path->startY;
        minX = Min(minX, prevX);
        maxX = Max(maxX, prevX);
        minY = Min(minY, prevY);
        maxY = Max(maxY, prevY);
        rect->left = minX;
        rect->right = maxX;
        rect->top = minY;
        rect->bottom = maxY;

        const unsigned long long edgeCount = path->edgeCount;
        for (unsigned long long i = 0; i < edgeCount; ++i) {
            Struct_140e78560_edge* edge = &path->edges[i];

            // extremum of the curve in x
            const float cx = edge->controlX;
            const float ax = edge->anchorX;
            float denom = cx + cx - prevX - ax;
            float t = denom == 0.0f ? -1.0f : (cx - prevX) / denom;
            if (t > 0.0f && t < 1.0f) {
                const float y0 = (edge->controlY - prevY) * t + prevY;
                const float x0 = (cx - prevX) * t + prevX;
                const float x1 = (ax - cx) * t + cx;
                const float x = (x1 - x0) * t + x0;
                minX = Min(minX, x);
                maxX = Max(maxX, x);
                const float y1 = (edge->anchorY - edge->controlY) * t + edge->controlY;
                const float y = (y1 - y0) * t + y0;
                rect->left = minX;
                rect->right = maxX;
                minY = Min(minY, y);
                maxY = Max(maxY, y);
                rect->top = minY;
                rect->bottom = maxY;
            }

            // extremum of the curve in y
            const float cy = edge->controlY;
            const float ay = edge->anchorY;
            denom = cy + cy - prevY - ay;
            t = denom == 0.0f ? -1.0f : (cy - prevY) / denom;
            if (t > 0.0f && t < 1.0f) {
                const float ctrlX = edge->controlX;
                const float ancX = edge->anchorX;
                const float x0 = (ctrlX - prevX) * t + prevX;
                const float y0 = (cy - prevY) * t + prevY;
                const float y1 = (ay - cy) * t + cy;
                const float y = (y1 - y0) * t + y0;
                const float x1 = (ancX - ctrlX) * t + ctrlX;
                const float x = (x1 - x0) * t + x0;
                minY = Min(minY, y);
                maxY = Max(maxY, y);
                minX = Min(minX, x);
                maxX = Max(maxX, x);
                rect->top = minY;
                rect->bottom = maxY;
                rect->left = minX;
                rect->right = maxX;
            }

            // the end point
            const float endX = edge->anchorX;
            const float endY = edge->anchorY;
            minX = Min(minX, endX);
            minY = Min(minY, endY);
            maxY = Max(maxY, endY);
            maxX = Max(maxX, endX);
            rect->left = minX;
            rect->top = minY;
            rect->bottom = maxY;
            rect->right = maxX;

            prevX = edge->anchorX;
            prevY = edge->anchorY;
        }
    }
}
