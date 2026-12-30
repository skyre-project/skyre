#include "global_names.h"
// name: GFxPathBuilder_IsOuterContourCCW  // src: GUESS (confidence: low) (glyph builder sub_140e70b50 negates a stroke offset when this returns 0: returns the winding (shoelace area > 0) of the contour whose points push out the running bounding box last)
// a2: path object; contour records in pages of 64 at +0x40 (count +0x28), 0x20 bytes each {points container
// (page table of 256 x {x, y} at +0x20), u32 count +8, u32 first index +0xc}. Contours with <= 2 points are skipped.
// The running bounding box is NOT reset per contour (retail keeps it in registers across the loop), so a contour
// wins when it grows the union box; the winner's box becomes the reference and its area sign the result.
// Retail unrolls the point loop by 4 (same order of min/max and area additions as the scalar form here).
// a1 is unused.

namespace {
// Struct_Pt_page_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Pt_page_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140e72e50_i_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e72e50_i_el {
    unsigned char path[0x20];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e72e50_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e72e50_unk00 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140e72e50_unk00) == 0x28, "Struct_140e72e50_unk00 layout");
}

namespace {
// Struct_140e72e50_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e72e50_a2 {
    unsigned char _pad_0[0x28];
    unsigned int pathCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x14];
    void* recPages;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140e72e50_a2) == 0x48, "Struct_140e72e50_a2 layout");
}

namespace {
// Struct_140e72e50_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e72e50_rec {
    Struct_140e72e50_unk00* vertexStorage;      // 00  src: GUESS (low)
    unsigned int count;                 // 08  src: GUESS (low)
    unsigned int startVertex;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e72e50_rec) == 0x10, "Struct_140e72e50_rec layout");
}

extern "C" char DAT_141a3fe2c[];  // 1e10f (no initdata label yet)
extern "C" char DAT_141a3fe30[];  // -1e10f (no initdata label yet)

namespace {
inline float MinSS(float a, float b) { return a < b ? a : b; }  // minss a, b
inline float MaxSS(float a, float b) { return a > b ? a : b; }  // maxss a, b

inline float* Pt(char* pages, unsigned idx) {
    char* page = ((char**)pages)[(unsigned long long)(idx >> 8)];
    return (float*)&((Struct_Pt_page_el*)page)[(unsigned long long)(unsigned char)idx];
}
}

extern "C" char sub_140e72e50(char* a1, Struct_140e72e50_a2* shape /* src: GUESS (medium) */) {
    (void)a1;
    const float big = *(float*)kFloat_1e10;
    const float small = *(float*)DAT_141a3fe30;
    char result = 1;
    float minX = big, minY = big, maxX = small, maxY = small;  // running box
    float bMinX = big, bMinY = big, bMaxX = small, bMaxY = small;  // winner's box

    unsigned n = shape->pathCount;
    if (n != 0) {
        char** recPages = (char**)shape->recPages;
        for (unsigned long long i = 0; i < n; ++i) {
            Struct_140e72e50_rec* rec = (Struct_140e72e50_rec*)&((Struct_140e72e50_i_el*)(recPages[i >> 6]))[(i & 0x3f)];
            unsigned cnt = rec->count;
            if (cnt <= 2) continue;
            unsigned first = rec->startVertex;
            char* pages = rec->vertexStorage->unk20;
            float area = 0.0f;
            float* last = Pt(pages, cnt - 1 + first);
            float px = last[0];
            float py = last[1];
            for (unsigned k = 0; k < cnt; ++k) {
                float* p = Pt(pages, first + k);
                float x = p[0];
                float y = p[1];
                minX = MinSS(x, minX);
                minY = MinSS(y, minY);
                maxX = MaxSS(x, maxX);
                maxY = MaxSS(y, maxY);
                area = area + (y * px - x * py);
                px = x;
                py = y;
            }
            if (bMinX > minX || bMinY > minY || maxX > bMaxX || maxY > bMaxY) {
                bMinX = minX;
                bMinY = minY;
                bMaxX = maxX;
                bMaxY = maxY;
                result = area > 0.0f;
            }
        }
    }
    return result;
}
