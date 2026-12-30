// name: Tessellator::BuildScanlineEdgeFlags  // src: GUESS (confidence: medium) (fills a per-row byte table over the int16 bounding box, then ORs winding flags for each path point)
// sub_140eabc60: GFx tessellator (scanline edge-crossing flags). Builds a byte table at a1+0x48 (a1+0x58 bytes
// capacity, a1+0x50 length) with one byte per row of the shape's int16 bounding box (a2 == 1: x range a1+0xB0/0xB4,
// otherwise y range a1+0xB2/0xB6), cleared, then walks every path with more than 2 points (a1+0x20 entries, count
// a1[2]; points are packed int16 x,y pairs on pages at a1+0x40, wrapping modulo the path length) and ORs
// (1 + (winding class a1[0xB8] == 1)) / (1 + (winding != 1)) into the row of each point whose neighbours lie on
// a row boundary. Byte 0 of the table is set to 3 per path first. The register returned by the original is
// meaningless (leftover scratch) and is not reproduced.
#include "types/GMemoryHeap.h"
#include "types/Struct_140eab040.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140eabc60_page_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140eabc60_page_el {
    unsigned char unk00[0x8];  // 00
};
}
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" void* DAT_143275ae0;

namespace {
inline unsigned char flagA(Struct_140eab040* a1) { return (a1->windingDirection == 1) + 1; }
inline unsigned char flagB(Struct_140eab040* a1) { return (a1->windingDirection != 1) + 1; }
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140eabc60(Struct_140eab040* self, int axis /* src: GUESS (low) */) {
    int rangeStart;
    int top;
    if (axis == 1) {
        rangeStart = self->minX;
        top = self->maxX;
    } else {
        rangeStart = self->minY;
        top = self->maxY;
    }
    unsigned long long spanLength = (unsigned long long)(long long)(top - rangeStart + 1);
    void* scanBuffer;
    if (spanLength <= self->unk58) {
        scanBuffer = self->scanBuffer;
    } else {
        void* heap = GMemory_pGlobalHeap;
        ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, self->scanBuffer);
        self->unk58 = spanLength;
        if (spanLength) {
            int flags = 2;
            heap = GMemory_pGlobalHeap;
            scanBuffer = ((void* (*)(void*, void*, unsigned long long, int*))(*(const GMemoryHeap_vtbl**)heap)->AllocAutoHeap_E)(heap, &self->scanBuffer, spanLength, &flags);  // class: GUESS (confidence: medium) (read, not recorded)
            self->scanBuffer = scanBuffer;
        } else {
            scanBuffer = 0;
            self->scanBuffer = 0;
        }
    }
    self->unk50 = spanLength;
    crt_memset(scanBuffer, 0, spanLength);

    unsigned int entryIndex = 0;
    if (*(unsigned int*)&self->contourCount) {
        do {
            char* page = ((char**)self->contourPages)[entryIndex >> 4];
            unsigned int* ent = (unsigned int*)&((Struct_140eabc60_page_el*)page)[(entryIndex & 0xF)];
            if (ent[1] > 2) {
                *(unsigned char*)self->scanBuffer = 3;
                unsigned int pointCount = ent[1];
                unsigned int pointIndex = 0;
                if (pointCount) {
                    do {
                        unsigned int startIndex = ent[0];
                        char** pts = (char**)self->pointPages;
                        unsigned int currentIndex = startIndex + pointIndex;
                        int currentPoint = *ARRAY_ELEMENT(int, (pts[currentIndex >> 6]), (currentIndex & 0x3F));
                        unsigned int nextIndex = startIndex + (pointIndex + 1) % pointCount;
                        int nextPoint = *ARRAY_ELEMENT(int, (pts[nextIndex >> 6]), (nextIndex & 0x3F));
                        unsigned int followingIndex = startIndex + (pointIndex + 2) % pointCount;
                        int followingPoint = *ARRAY_ELEMENT(int, (pts[followingIndex >> 6]), (followingIndex & 0x3F));
                        short midCoord = nextPoint;
                        short rightCoord = followingPoint;
                        short leftCoord, farCoord, leftLevel, midLevel;
                        if (axis == 1) {
                            farCoord = followingPoint;
                            leftLevel = currentPoint;
                            midLevel = nextPoint;
                            leftCoord = 0 - (unsigned short)((unsigned int)followingPoint >> 16);
                        } else {
                            leftLevel = (unsigned int)currentPoint >> 16;
                            midLevel = (unsigned int)nextPoint >> 16;
                            farCoord = (unsigned int)followingPoint >> 16;
                            leftCoord = currentPoint;
                        }
                        char al = 0;
                        bool skip = false;
                        bool toL20 = false;
                        bool toL27 = false;
                        if (leftLevel >= midLevel) {
                            if (farCoord >= midLevel)
                                toL20 = true;
                            else if (leftLevel > midLevel)
                                skip = true;
                        }
                        if (!skip && !toL20) {
                            if (farCoord > midLevel)
                                toL27 = true;
                            else
                                toL20 = true;
                        }
                        if (!skip) {
                            bool toL26 = false;
                            if (toL20) {
                                int columnIndex = (int)midLevel - rangeStart;
                                bool second = true;
                                if (leftCoord <= midCoord) {
                                    if (midCoord <= rightCoord) {
                                        *((unsigned char*)self->scanBuffer + (long long)columnIndex) |= flagA(self);
                                        al = 1;
                                    }
                                    if (leftCoord < midCoord) {
                                        toL26 = true;
                                        second = false;
                                    }
                                }
                                if (second) {
                                    if (midCoord < rightCoord) {
                                        toL26 = true;
                                    } else {
                                        *((unsigned char*)self->scanBuffer + (long long)columnIndex) |= flagB(self);
                                    }
                                }
                                if (toL26 && !al) toL27 = true;
                            }
                            if (toL27 && leftLevel == midLevel) {
                                s64 flagIndex = (int)midLevel - rangeStart;
                                if (leftCoord < midCoord) *((unsigned char*)self->scanBuffer + flagIndex) |= flagA(self);
                                if (leftCoord > midCoord) *((unsigned char*)self->scanBuffer + flagIndex) |= flagB(self);
                            }
                        }
                        pointCount = ent[1];
                        ++pointIndex;
                    } while (pointIndex < pointCount);
                }
            }
            ++entryIndex;
        } while (entryIndex < *(unsigned int*)&self->contourCount);
    }
}
