#include "array_element.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
// name: GRasterizer::AddShapeScaled  // src: GUESS (confidence: medium) (goes over a shape's edges, scales them to 1/256 pixel and adds each line)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e85480: walk the edge records of a2 (a2+0x28 count, 32-byte records in 64-record blocks at a2+0x40;
// +0 path, +8 point count, +0xc first point, +0x10/+0x14 left/right fill style). For every record whose
// left (forward) or right (backward) style matches a7 (a7 < 0 = any non-negative style) feed its points,
// transformed by (a3*x + a5, a4*y + a6) * 256 (twips -> 24.8 fixed), as line segments to sub_140e86560,
// keeping the running position in a1[0x24..0x27].

namespace {
// Struct_140e85480_unk40_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e85480_unk40_el {
    unsigned char pathRecord[0x20];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e85480_firstVertexPage_el: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_140e85480_firstVertexPage_el {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140e85480_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e85480_unk00 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140e85480_unk00) == 0x28, "Struct_140e85480_unk00 layout");
}

namespace {
// Struct_140e85480_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e85480_a2 {
    unsigned char _pad_0[0x28];
    unsigned int pathCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x14];
    char* pathPages;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e85480_a2) == 0x48, "Struct_140e85480_a2 layout");
}

namespace {
// Struct_140e85480_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e85480_v11 {
    Struct_140e85480_unk00* vertexStorage;      // 00  src: GUESS (medium)
    unsigned int vertexCount;                 // 08  src: GUESS (medium)
    unsigned int startVertex;                 // 0C  src: GUESS (medium)
    unsigned int leftStyle;                 // 10  src: GUESS (medium)
    unsigned int rightStyle;                 // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e85480_v11) == 0x18, "Struct_140e85480_v11 layout");
}
extern "C" long long GRasterizer_line(char* self, int a2, int a3, int a4, int a5);  // 140e86560

extern "C" long long sub_140e85480(char* self, Struct_140e85480_a2* shape /* src: GUESS (medium) */, float scaleX /* src: GUESS (medium) */, float scaleY /* src: GUESS (medium) */, float transX /* src: GUESS (medium) */, float transY /* src: GUESS (medium) */, int activeStyle /* src: GUESS (medium) */) {
    unsigned* rasterizer = (unsigned*)self;
    long long result = (long long)&activeStyle;
    for (unsigned i = 0; i < shape->pathCount; ++i) {
        Struct_140e85480_v11* pathRecord = (Struct_140e85480_v11*)ARRAY_ELEMENT(Struct_140e85480_unk40_el, (((char**)shape->pathPages)[((unsigned long long)i >> 6)]), (i & 0x3f));
        result = pathRecord->leftStyle;
        if (pathRecord->leftStyle == pathRecord->rightStyle)
            continue;
        bool fwd = activeStyle < 0 ? ((int)pathRecord->leftStyle >= 0) : (pathRecord->leftStyle == (unsigned)activeStyle);
        if (fwd) {
            unsigned long long unk0C = (unsigned char)pathRecord->startVertex;
            char* firstVertexPage = ((char**)pathRecord->vertexStorage->unk20)[((unsigned long long)pathRecord->startVertex >> 8)];
            float firstX = (scaleX * ((Struct_140e85480_firstVertexPage_el*)firstVertexPage)[unk0C].x + transX) * 256.0f;
            float firstY = (scaleY * ((Struct_140e85480_firstVertexPage_el*)firstVertexPage)[unk0C].y + transY) * 256.0f;
            rasterizer[0x26] = (unsigned)(int)firstX;
            rasterizer[0x24] = (unsigned)(int)firstX;
            rasterizer[0x27] = (unsigned)(int)firstY;
            rasterizer[0x25] = (unsigned)(int)firstY;
            for (unsigned index = 1; index < pathRecord->vertexCount; ++index) {
                unsigned idx = pathRecord->startVertex + index;
                unsigned long long savedIdx = (unsigned char)idx;
                char* vertexPage = ((char**)pathRecord->vertexStorage->unk20)[((unsigned long long)idx >> 8)];
                int currentX = (scaleX * ((Struct_140e85480_firstVertexPage_el*)vertexPage)[savedIdx].x + transX) * 256.0f;
                int currentY = (scaleY * ((Struct_140e85480_firstVertexPage_el*)vertexPage)[savedIdx].y + transY) * 256.0f;
                result = GRasterizer_line(self, rasterizer[0x26], rasterizer[0x27], currentX, currentY);
                rasterizer[0x26] = currentX;
                rasterizer[0x27] = currentY;
            }
        }
        bool bwd = activeStyle < 0 ? ((int)pathRecord->rightStyle >= 0) : (pathRecord->rightStyle == (unsigned)activeStyle);
        if (bwd) {
            unsigned idx0 = pathRecord->startVertex + (pathRecord->vertexCount - 1);
            unsigned long long savedIdx0 = (unsigned char)idx0;
            char* lastVertexPage = ((char**)pathRecord->vertexStorage->unk20)[((unsigned long long)idx0 >> 8)];
            float lastX = (scaleX * ((Struct_140e85480_firstVertexPage_el*)lastVertexPage)[savedIdx0].x + transX) * 256.0f;
            float lastY = (scaleY * ((Struct_140e85480_firstVertexPage_el*)lastVertexPage)[savedIdx0].y + transY) * 256.0f;
            rasterizer[0x26] = (unsigned)(int)lastX;
            rasterizer[0x24] = (unsigned)(int)lastX;
            rasterizer[0x27] = (unsigned)(int)lastY;
            rasterizer[0x25] = (unsigned)(int)lastY;
            for (unsigned j = pathRecord->vertexCount; j > 1; --j) {
                unsigned idx = pathRecord->startVertex - 2 + j;
                unsigned long long savedIdx = (unsigned char)idx;
                char* reversePage = ((char**)pathRecord->vertexStorage->unk20)[((unsigned long long)idx >> 8)];
                int reverseX = (scaleX * ((Struct_140e85480_firstVertexPage_el*)reversePage)[savedIdx].x + transX) * 256.0f;
                int reverseY = (scaleY * ((Struct_140e85480_firstVertexPage_el*)reversePage)[savedIdx].y + transY) * 256.0f;
                result = GRasterizer_line(self, rasterizer[0x26], rasterizer[0x27], reverseX, reverseY);
                rasterizer[0x26] = reverseX;
                rasterizer[0x27] = reverseY;
            }
        }
    }
    return result;
}
