#include "types/Struct_140e8db10.h"
// name: GTessellator::intersectScanbeam  // src: GUESS (confidence: low) (goes over the active edges of a scan beam, finds the crossings and sorts them)
// sub_140e91620: Scaleform tessellator scanline step (a1 = tessellator, y0 = a2, y1 = a3). Advances the active edge
// list (+0x110/+0x118) across the band [y0,y1]: edges ending at y0 move to their next segment (+0x10 of the segment),
// new edges (+0xd8 list, a5 of them starting at index a4) are binary-inserted by x, then the crossing pairs among the
// kept edges are found by insertion-sorting by bottom x and recorded as 12-byte {idA, idB, y} records (+0x170 paged
// list), which are finally insertion-sorted by y. Returns bit0 = new edges were added, bit1 = an edge ran out of segments.
#include <string.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_vpos_v_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_vpos_v_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140e91620_v72: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e91620_v72 {
    unsigned char _pad_0[0x34];
    unsigned int sortIndex;  // 34  src: GUESS (medium)
};
}

namespace {
// Struct_140e91620_v6_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e91620_v6_el {
    unsigned char edgeIndices[0x8];           // 00  src: GUESS (low)
    float crossY;                        // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e91620_v6_el_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e91620_v6_el_b {
    unsigned char edgeIndices[0x8];           // 00  src: GUESS (low)
    float crossY;                        // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e91620_old_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e91620_old_el {
    unsigned char _pad_0[0x8];
    float crossY;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e91620_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e91620_e {
    unsigned char _pad_0[0xC];
    unsigned int xTop;                 // 0C  src: GUESS (medium)
    float xBottom;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int leftStyle;                 // 18  src: GUESS (low)
    unsigned int rightStyle;                 // 1C  src: GUESS (low)
    unsigned char _pad_20[0x10];
    unsigned int flags;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140e91620_e) == 0x34, "Struct_140e91620_e layout");
}

namespace {
// Struct_140e91620_seg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e91620_seg {
    unsigned char _pad_0[0x4];
    unsigned int endVertex;                 // 04  src: GUESS (medium)
    float slope;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* next;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140e91620_seg) == 0x18, "Struct_140e91620_seg layout");
}

namespace {
// Struct_140e91620_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e91620_a1 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x68];          // 70  src: SHAPE (embedded object: address only)
    void* pendingEdges;                        // D8  src: GUESS (medium)
    unsigned char _pad_E0[0x30];
    void* activeEdges;                       // 110  src: GUESS (medium)
    unsigned long long activeEdgeCount;          // 118  src: GUESS (medium)
    unsigned char _pad_120[0x8];
    void* previousEdges;                       // 128  src: GUESS (medium)
    unsigned long long capacity;          // 130  src: GUESS (low)
    unsigned char _pad_138[0x8];
    void* edgeIndices;                       // 140  src: GUESS (medium)
    unsigned long long edgeIndexCount;          // 148  src: GUESS (medium)
    unsigned char _pad_150[0x8];
    void* edgeOrder;  // 158  src: GUESS (low)
    unsigned char _pad_160[0x10];
    unsigned char intersections[0x8];          // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long intersectionPageCount;          // 178  src: GUESS (medium)
    unsigned char _pad_180[0x8];
    void* intersectionPages;  // 188  src: GUESS (medium)
    unsigned char _pad_190[0x18];
    unsigned long long unk1A8;  // 1A8
};
static_assert(sizeof(Struct_140e91620_a1) == 0x1B0, "Struct_140e91620_a1 layout");
}

namespace {
// Struct_140e91620_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e91620_dst {
    unsigned int leftIndex;                 // 00  src: GUESS (medium)
    unsigned int rightIndex;                 // 04  src: GUESS (medium)
    float crossY;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e91620_dst) == 0xC, "Struct_140e91620_dst layout");
}

namespace {
// Struct_140e91620_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e91620_m {
    unsigned char _pad_0[0xC];
    float xTop;                        // 0C  src: GUESS (medium)
    float xBottom;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e91620_m) == 0x14, "Struct_140e91620_m layout");
}

namespace {
// Struct_140e91620_ne: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e91620_ne {
    char* seg;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x4];
    float xTop;                        // 0C  src: GUESS (low)
    float xBot;                        // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned int leftStyle;                 // 18  src: GUESS (low)
    unsigned int rightStyle;                 // 1C  src: GUESS (low)
    unsigned char _pad_20[0x10];
    unsigned int flags;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140e91620_ne) == 0x38, "Struct_140e91620_ne layout");
}

namespace {
// Struct_140e91620_v68: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e91620_v68 {
    unsigned char _pad_0[0xC];
    float leftEndX;                        // 0C  src: GUESS (low)
    float xBottom;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x20];
    unsigned int sortIndex;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e91620_v68) == 0x38, "Struct_140e91620_v68 layout");
}

namespace {
// Struct_140e91620_v69: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e91620_v69 {
    unsigned char _pad_0[0xC];
    float rightStartX;                        // 0C  src: GUESS (low)
    float xBottom;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x20];
    unsigned int sortIndex;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e91620_v69) == 0x38, "Struct_140e91620_v69 layout");
}

namespace {
// Struct_140e91620_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e91620_a {
    unsigned long long edgePair;           // 00  src: GUESS (medium)
    unsigned int crossY;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e91620_a) == 0x10, "Struct_140e91620_a layout");
}

namespace {
// Struct_140e91620_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e91620_b {
    unsigned long long edgePair;           // 00  src: GUESS (medium)
    unsigned int crossY;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e91620_b) == 0x10, "Struct_140e91620_b layout");
}

extern "C" void GArrayUnsafeBase_Reserve_8e020(void** self, unsigned long long capacity, unsigned long long extraTail);  // 140e8e020
extern "C" long long GArrayPagedBase_allocatePage_8ee60(void* self, unsigned long long idx);  // 140e8ee60

namespace {
inline float* vpos(char* a1, unsigned v) {
    char** pages = *(char***)&((Struct_140e8db10*)a1)->vertexPages;
    return (float*)&((Struct_vpos_v_el*)(pages[v >> 10]))[(v & 0x3FF)];
}

// x of the segment (a = first vertex, b = second vertex, slope at +8) at height y
inline float segX(char* a1, char* seg, float y) {
    unsigned b = ((Struct_140e91620_seg*)seg)->endVertex;
    float* pb = vpos(a1, b);
    if (pb[1] == y) return pb[0];
    float* pa = vpos(a1, *(unsigned*)seg);
    return (y - pa[1]) * ((Struct_140e91620_seg*)seg)->slope + pa[0];
}

inline void trackId(char* a1, unsigned id) {
    if (id) {
        if (id < *(unsigned*)&((Struct_140e8db10*)a1)->lowestStyle) *(unsigned*)&((Struct_140e8db10*)a1)->lowestStyle = id;
        if (id > *(unsigned*)&((Struct_140e8db10*)a1)->highestStyle) *(unsigned*)&((Struct_140e8db10*)a1)->highestStyle = id;
    }
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140e91620(Struct_140e91620_a1* tessellator /* src: GUESS (medium) */, float scanY /* src: GUESS (medium) */, float scanYBottom /* src: GUESS (medium) */, unsigned start /* src: GUESS (low) */, int count /* src: GUESS (low) */) {
    int newEdgeLeft = count;
    long long sortPos = 0;
    unsigned flagBits = (count != 0);
    unsigned edgeSeq = 0;
    tessellator->unk1A8 = 0x3FFFFFFFull;
    tessellator->edgeIndexCount = 0;

    if (tessellator->activeEdgeCount) {
        do {
            Struct_140e91620_e* e = (Struct_140e91620_e*)((char**)tessellator->activeEdges)[edgeSeq];
            Struct_140e91620_seg* seg = (Struct_140e91620_seg*)*(char**)e;
            unsigned flags = e->flags & 0xFFFFFFF7u;
            e->flags = flags;
            float yb = vpos((char*)tessellator, seg->endVertex)[1];
            if (yb == scanY) {
                char* next = seg->next;
                if (next) {
                    *(char**)e = next;
                    e->xTop = *(unsigned*)vpos((char*)tessellator, *(unsigned*)next);
                    float x = segX((char*)tessellator, next, scanYBottom);
                    unsigned id0 = e->leftStyle;
                    unsigned id1 = e->rightStyle;
                    e->xBottom = x;
                    trackId((char*)tessellator, id0);
                    trackId((char*)tessellator, id1);
                    unsigned long long n = tessellator->edgeIndexCount;
                    unsigned* list = (unsigned int*)tessellator->edgeIndices;
                    tessellator->edgeIndexCount = n + 1;
                    list[n] = edgeSeq;
                    e->flags |= 8u;
                } else {
                    flagBits |= 2u;
                    e->xTop = *(unsigned*)&e->xBottom;
                    e->flags = flags | 0xA;
                }
            } else {
                e->xTop = *(unsigned*)&e->xBottom;
                float x = segX((char*)tessellator, (char*)seg, scanYBottom);
                unsigned id0 = e->leftStyle;
                unsigned id1 = e->rightStyle;
                e->xBottom = x;
                trackId((char*)tessellator, id0);
                trackId((char*)tessellator, id1);
                unsigned long long n = tessellator->edgeIndexCount;
                unsigned* list = (unsigned int*)tessellator->edgeIndices;
                tessellator->edgeIndexCount = n + 1;
                list[n] = edgeSeq;
            }
            ++edgeSeq;
        } while ((unsigned long long)edgeSeq < tessellator->activeEdgeCount);
    }
    unsigned savedFlags = flagBits;

    // insert the new edges, ordered by (x top, x bottom)
    for (; newEdgeLeft; --newEdgeLeft) {
        Struct_140e91620_ne* ne = (Struct_140e91620_ne*)((char**)tessellator->pendingEdges)[start++];
        Struct_140e91620_seg* seg = (Struct_140e91620_seg*)ne->seg;
        unsigned va = *(unsigned*)seg;
        unsigned vb = seg->endVertex;
        float xTop = vpos((char*)tessellator, va)[0];
        ne->xTop = xTop;
        ne->flags = 8;
        float* pb = vpos((char*)tessellator, vb);
        float xBot;
        if (pb[1] == scanYBottom) {
            xBot = pb[0];
        } else {
            float* pa = vpos((char*)tessellator, va);
            xBot = (scanYBottom - pa[1]) * seg->slope + pa[0];
        }
        ne->xBot = xBot;

        long long lo = 0;
        long long cnt = tessellator->activeEdgeCount;
        if (cnt > 0) {
            char** arr = (char**)tessellator->activeEdges;
            do {
                long long half = cnt >> 1;
                long long mid = half + lo;
                Struct_140e91620_m* m = (Struct_140e91620_m*)arr[mid];
                float lhs, rhs;
                if (xTop == m->xTop) {
                    lhs = m->xBottom;
                    rhs = xBot;
                } else {
                    lhs = m->xTop;
                    rhs = xTop;
                }
                if (!(lhs > rhs)) {
                    lo = mid + 1;
                    cnt += -1 - half;
                } else {
                    cnt = half;
                }
            } while (cnt > 0);
            cnt = tessellator->activeEdgeCount;
        }
        unsigned long long pos = (unsigned)lo;
        char** arr = (char**)tessellator->activeEdges;
        if (pos < (unsigned long long)cnt) {
            memmove(arr + pos + 1, arr + pos, 8 * ((unsigned long long)cnt - pos));
            ((char**)tessellator->activeEdges)[pos] = (char*)ne;
            ++tessellator->activeEdgeCount;
        } else {
            tessellator->activeEdgeCount = (unsigned long long)cnt + 1;
            arr[cnt] = (char*)ne;
        }
        trackId((char*)tessellator, ne->leftStyle);
        trackId((char*)tessellator, ne->rightStyle);
    }

    unsigned long long* pairCount = (unsigned long long*)&tessellator->intersections;
    *pairCount = 0;
    if (flagBits & 1) {
        unsigned edgeIdx = 0;
        tessellator->edgeIndexCount = 0;
        if (tessellator->activeEdgeCount) {
            do {
                Struct_140e91620_e* e = (Struct_140e91620_e*)((char**)tessellator->activeEdges)[edgeIdx];
                if (!(*(unsigned char*)&e->flags & 2)) {
                    unsigned long long n = tessellator->edgeIndexCount;
                    unsigned* list = (unsigned int*)tessellator->edgeIndices;
                    tessellator->edgeIndexCount = n + 1;
                    list[n] = edgeIdx;
                }
                ++edgeIdx;
            } while ((unsigned long long)edgeIdx < tessellator->activeEdgeCount);
        }
    }

    long long pairLoop = 1;
    unsigned insertPos = 1;
    int outerPos = 1;
    float delta = scanYBottom - scanY;
    if (tessellator->edgeIndexCount > 1) {
        do {
            long long listIdx = (int)(insertPos - 1);
            long long listIdxSaved = listIdx;
            if ((int)(insertPos - 1) >= 0) {
                void*** edgeArrayRef = (void***)&tessellator->activeEdges;
                do {
                    unsigned* list = (unsigned int*)tessellator->edgeIndices;
                    Struct_140e91620_v68* leftEdge = (Struct_140e91620_v68*)(*(void***)edgeArrayRef)[list[listIdx]];
                    Struct_140e91620_v69* rightEdge = (Struct_140e91620_v69*)(*(void***)edgeArrayRef)[list[listIdx + 1]];
                    if (rightEdge->xBottom >= leftEdge->xBottom) break;
                    if (!*pairCount) {
                        if ((char*)edgeArrayRef != (char*)&tessellator->previousEdges) {
                            unsigned long long capacity = tessellator->activeEdgeCount;
                            GArrayUnsafeBase_Reserve_8e020(&tessellator->previousEdges, capacity, 0);
                            tessellator->capacity = capacity;
                            if (capacity) memmove(tessellator->previousEdges, *(void**)edgeArrayRef, 8 * capacity);
                            listIdx = listIdxSaved;
                        }
                        unsigned rebuildIdx = 0;
                        if (tessellator->activeEdgeCount) {
                            unsigned long long rebuildPos = 0;
                            do {
                                *(unsigned*)&((Struct_140e91620_v72*)((*(void***)edgeArrayRef)[rebuildPos]))->sortIndex = rebuildIdx;
                                ((unsigned int*)tessellator->edgeOrder)[rebuildPos] = rebuildIdx++;
                                rebuildPos = rebuildIdx;
                            } while ((unsigned long long)rebuildIdx < tessellator->activeEdgeCount);
                        }
                    }
                    float rightStartX = rightEdge->rightStartX;
                    float leftEndX = leftEdge->leftEndX;
                    struct {
                        unsigned a;
                        unsigned b;
                        float x;
                    } rec;
                    rec.a = leftEdge->sortIndex;
                    rec.b = rightEdge->sortIndex;
                    float denom = ((rightEdge->xBottom - rightStartX) - leftEdge->xBottom) + leftEndX;
                    float crossX;
                    if (denom == 0.0f) {
                        rec.x = scanY;
                        crossX = scanY;
                    } else {
                        crossX = (((leftEndX - rightStartX) * delta) / denom) + scanY;
                        rec.x = crossX;
                    }
                    if (scanY > crossX) {
                        rec.x = scanY;
                        crossX = scanY;
                    }
                    if (crossX > scanYBottom) rec.x = scanYBottom;
                    unsigned long long pairPos = *pairCount;
                    unsigned long long idx = pairPos >> 6;
                    if (idx >= tessellator->intersectionPageCount) {
                        GArrayPagedBase_allocatePage_8ee60(&tessellator->intersections, idx);
                        pairPos = *pairCount;
                    }
                    char* recs = ((char**)tessellator->intersectionPages)[idx];
                    Struct_140e91620_dst* dst = &((Struct_140e91620_dst*)recs)[(pairPos & 0x3F)];
                    dst->leftIndex = rec.a;
                    dst->rightIndex = rec.b;
                    dst->crossY = rec.x;
                    ++*pairCount;
                    unsigned* lst = (unsigned int*)tessellator->edgeIndices;
                    void** arr = *(void***)edgeArrayRef;
                    unsigned long long i0 = lst[listIdx];
                    unsigned long long i1 = lst[listIdx + 1];
                    --listIdx;
                    listIdxSaved = listIdx;
                    void* t = (*(void***)edgeArrayRef)[i0];
                    arr[i0] = (*(void***)edgeArrayRef)[i1];
                    arr[i1] = t;
                } while (listIdx >= 0);
                insertPos = outerPos;
            }
            outerPos = ++insertPos;
        } while ((unsigned long long)insertPos < tessellator->edgeIndexCount);
        flagBits = savedFlags;
        pairLoop = 1;
    }

    long long pairTotal = *pairCount;
    if (*pairCount > 1 && pairTotal > 1) {
        do {
            char** pg = (char**)tessellator->intersectionPages;
            if (((Struct_140e91620_v6_el*)(pg[(unsigned long long)sortPos >> 6]))[(sortPos & 0x3F)].crossY >
                ((Struct_140e91620_v6_el_b*)(pg[(unsigned long long)(sortPos + 1) >> 6]))[((sortPos + 1) & 0x3F)].crossY) {
                for (;;) {
                    Struct_140e91620_a* a = (Struct_140e91620_a*)&((Struct_140e91620_v6_el*)(pg[(unsigned long long)sortPos >> 6]))[(sortPos & 0x3F)];
                    Struct_140e91620_b* b = (Struct_140e91620_b*)&((Struct_140e91620_v6_el_b*)(pg[(unsigned long long)(sortPos + 1) >> 6]))[((sortPos + 1) & 0x3F)];
                    unsigned long long q = b->edgePair;
                    unsigned d = b->crossY;
                    b->edgePair = a->edgePair;
                    b->crossY = a->crossY;
                    a->edgePair = q;
                    a->crossY = d;
                    if (sortPos <= 0) break;
                    long long old = sortPos;
                    --sortPos;
                    pg = (char**)tessellator->intersectionPages;
                    if (!(((Struct_140e91620_v6_el*)(pg[(unsigned long long)sortPos >> 6]))[(sortPos & 0x3F)].crossY >
                          ((Struct_140e91620_old_el*)(pg[(unsigned long long)old >> 6]))[(old & 0x3F)].crossY))
                        break;
                }
            }
            sortPos = pairLoop++;
        } while (pairLoop < pairTotal);
    }
    return flagBits;
}
