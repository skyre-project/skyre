// name: TessellateCompoundShapePaths  // src: GUESS (confidence: medium) (iterates compound shape subpaths, filters by style, joins contiguous ones into a paged vertex buffer)
// sub_140e83cf0: joins and tessellates sub-paths from a compound shape into a paged path buffer
#include <stdint.h>
#include <math.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

// Opaque_140e83cf0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e83cf0_a4;

struct PagedPath;

extern "C" void GStrokePath_ClosePolygon(void* self, char closing);  // 140e823a0
extern "C" unsigned long long GArrayPagedBase_GStrokeVertexType_allocatePage(void* container, unsigned long long page);  // 140e82700
extern "C" void StrokePath_BuildOutline(void* self, void* shapeOut, char forceBoth);  // 140e83880
extern "C" double crt_sqrt(double x);  // 1415a9a9e

namespace {

struct PathVert {
    float x;
    float y;
    float len;
};

struct PagedVerts {
    uint64_t size;
    uint64_t numPages;
    uint64_t unk10;
    PathVert** pages;
    uint8_t flag20;
};

struct Point2F {
    float x;
    float y;
};

struct PointContainer {
    char pad0[0x20];
    Point2F** pages;
};

struct ShapePathInfo {
    PointContainer* container;
    uint32_t unk08;
    uint32_t numVerts;
    uint32_t startVert;
    uint32_t unk14;
    int32_t style;
    uint32_t unk1C;
};

struct CompoundShape {
    char pad0[0x28];
    uint32_t numPaths;
    uint32_t pad2C;
    char pad30[0x10];
    ShapePathInfo** pathPages;
};

struct TessContext {
    char pad0[0x18];
    PagedVerts path;
};

__forceinline void PushVertex(PagedVerts* path, float x, float y) {
    PathVert v;
    v.x = x;
    v.y = y;
    v.len = 0.0f;
    uint64_t sz = path->size;
    if (sz > 1) {
        PathVert** pages = path->pages;
        PathVert& last = pages[(sz - 1) >> 6][(sz - 1) & 0x3F];
        PathVert& prev = pages[(sz - 2) >> 6][(sz - 2) & 0x3F];
        float dy = last.y - prev.y;
        float dx = last.x - prev.x;
        float dist = crt_sqrt(dy * dy + dx * dx);
        prev.len = dist;
        if (dist <= 0.0001f) {
            if (path->size)
                --path->size;
        }
    }
    uint64_t idx = path->size;
    uint64_t page = idx >> 6;
    if (page >= path->numPages) {
        GArrayPagedBase_GStrokeVertexType_allocatePage(&path->size, page);
        idx = path->size;
    }
    path->pages[page][idx & 0x3F] = v;
    ++path->size;
}

}  // namespace

extern "C" void sub_140e83cf0(TessContext* context /* src: GUESS (low) */, CompoundShape* shape /* src: GUESS (low) */, int styleFilter /* src: GUESS (low) */, Opaque_140e83cf0_a4* outline /* src: GUESS (low) */, char forceBoth /* src: GUESS (medium) */) {
    PagedVerts* path = &context->path;
    path->size = 0;
    path->flag20 = 0;

    for (uint32_t i = 0; i < shape->numPaths; ++i) {
        ShapePathInfo* info = &shape->pathPages[i >> 6][i & 0x3F];
        if (styleFilter >= 0 && info->style != styleFilter)
            continue;
        if (info->numVerts == 0)
            continue;

        if (path->size != 0) {
            uint64_t lastIdx = path->size - 1;
            PathVert& lastV = path->pages[lastIdx >> 6][lastIdx & 0x3F];
            uint32_t firstIdx = info->startVert;
            Point2F& firstP = info->container->pages[firstIdx >> 8][firstIdx & 0xFF];
            float dx = firstP.x - lastV.x;
            float dy = firstP.y - lastV.y;
            float dist = crt_sqrt(dx * dx + dy * dy);
            if (dist <= 0.0001f) {
                for (uint32_t j = 1; j < info->numVerts; ++j) {
                    uint32_t vIdx = info->startVert + j;
                    Point2F& pt = info->container->pages[vIdx >> 8][vIdx & 0xFF];
                    PushVertex(path, pt.x, pt.y);
                }
                continue;
            }
            if (path->size != 0) {
                GStrokePath_ClosePolygon(path, forceBoth ^ 1);
                StrokePath_BuildOutline(context, outline, forceBoth);
                path->size = 0;
                path->flag20 = 0;
            }
        }

        for (uint32_t j = 0; j < info->numVerts; ++j) {
            uint32_t vIdx = info->startVert + j;
            Point2F& pt = info->container->pages[vIdx >> 8][vIdx & 0xFF];
            PushVertex(path, pt.x, pt.y);
        }
    }

    if (path->size > 1) {
        GStrokePath_ClosePolygon(path, forceBoth ^ 1);
        StrokePath_BuildOutline(context, outline, forceBoth);
    }
}
