// name: TessShape::ComputeBounds  // src: GUESS (confidence: medium) (iterates paths and points, tracks int16 min/max box at +0xB0..0xB6, stores winding class at +0xB8)
// sub_140eab4e0: GFx tessellator (shape bounds + winding). For each path (a1+0x20: 8-byte {start, count} entries, count at a1+8) with more than 2 points
// (packed int16 x,y pairs, pages at a1+0x40) tracks the int16 bounding box in a1+0xB0..0xB6 (initialised to 0x7FFF/0x8001) and the signed area sum;
// when the path extends the box it records the box and the winding class ((area > 0) + 1) at a1+0xB8.
#include "types/Struct_140eab040.h"
#include "array_element.h"
#include <stdint.h>

namespace {
// Struct_140eab4e0_pathPage_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140eab4e0_pathPage_el {
    unsigned int firstPoint;                 // 00  src: GUESS (medium)
    unsigned int pointCount;                 // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140eab4e0_page_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140eab4e0_page_el {
    short x;                        // 00  src: GUESS (medium)
    short y;                        // 02  src: GUESS (medium)
};
}
extern "C" void sub_140eab4e0(Struct_140eab040* p /* src: GUESS (medium) */) {
    Struct_140eab040* shape = p;  // src: GUESS (medium) (a1 in the decompile)
    uint64_t pathCount = shape->contourCount;  // src: GUESS (medium) (count at +8)
    uint64_t pathIdx = 0;  // src: GUESS (medium)
    *(int*)&shape->minX = 0x7FFF7FFF;
    short minX = 0x7FFF;  // src: GUESS (medium) (running min x)
    *(unsigned int*)&shape->maxX = 0x80018001u;
    short maxX = 0x8001;  // src: GUESS (medium) (running max x)
    short minY = 0x7FFF;  // src: GUESS (medium) (running min y)
    short maxY = 0x8001;  // src: GUESS (medium) (running max y)
    short maxXOut = 0;  // src: GUESS (medium) (max x written to the box)
    if (pathCount) {
        char* pathTable = (char*)shape->contourPages;  // src: GUESS (medium)
        do {
            uint64_t slot = pathIdx & 0xF;  // src: GUESS (medium)
            char* pathPage = *ARRAY_ELEMENT(char*, pathTable, (pathIdx >> 4));  // src: GUESS (medium)
            unsigned pointCount = *(unsigned*)&((Struct_140eab4e0_pathPage_el*)pathPage)[slot].pointCount;  // src: GUESS (medium)
            if (pointCount > 2) {
                unsigned firstPoint = *(unsigned*)&((Struct_140eab4e0_pathPage_el*)pathPage)[slot].firstPoint;  // src: GUESS (medium)
                size_t remaining = pointCount;  // src: GUESS (medium)
                char* pointPages = (char*)shape->pointPages;  // src: GUESS (medium)
                unsigned lastPoint = firstPoint + pointCount - 1;  // src: GUESS (medium)
                int prevPackedPt = *ARRAY_ELEMENT(int, (*ARRAY_ELEMENT(char*, pointPages, (lastPoint >> 6))), (lastPoint & 0x3F));  // src: GUESS (medium)
                uint64_t pointIdx = firstPoint;  // src: GUESS (medium)
                int area = 0;  // src: GUESS (medium) (signed area sum)
                char* pagesCur = pointPages;  // src: GUESS (low)
                do {
                    uint64_t off = pointIdx & 0x3F;  // src: GUESS (low)
                    char* page = *ARRAY_ELEMENT(char*, pagesCur, (pointIdx >> 6));  // src: GUESS (low)
                    short px = *(short*)&((Struct_140eab4e0_page_el*)page)[off].x;  // src: GUESS (medium) (x)
                    short py = *(short*)&((Struct_140eab4e0_page_el*)page)[off].y;  // src: GUESS (medium) (y)
                    short newMinX = px;  // src: GUESS (low)
                    if (px >= minX) newMinX = minX;
                    maxXOut = px;
                    short newMinY = py;  // src: GUESS (low)
                    if (py >= minY) newMinY = minY;
                    minY = newMinY;
                    short newMaxY = py;  // src: GUESS (low)
                    if (px <= maxX) maxXOut = maxX;
                    maxX = maxXOut;
                    if (py <= maxY) newMaxY = maxY;
                    ++pointIdx;
                    maxY = newMaxY;
                    int crossA = px * (short)(prevPackedPt >> 16);  // src: GUESS (low)
                    int crossB = (short)prevPackedPt;  // src: GUESS (low)
                    prevPackedPt = *(int*)&((Struct_140eab4e0_page_el*)page)[off].x;
                    int cross = crossB * py - crossA;  // src: GUESS (low)
                    minX = newMinX;
                    area += cross;
                    --remaining;
                } while (remaining);
                if (minX < (short)shape->minX || minY < (short)shape->minY || maxXOut > (short)shape->maxX || maxY > (short)shape->maxY) {
                    shape->minX = minX;
                    shape->minY = minY;
                    shape->maxX = maxXOut;
                    shape->maxY = maxY;
                    shape->windingDirection = (area > 0) + 1;  // winding class
                }
            }
            pathTable = (char*)shape->contourPages;
            ++pathIdx;
        } while (pathIdx < pathCount);
    }
}
