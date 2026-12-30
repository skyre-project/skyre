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
    unsigned int unk34;  // 34
};
}

namespace {
// Struct_140e91620_v6_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e91620_v6_el {
    unsigned char unk00[0x8];           // 00
    float unk08;                        // 08
};
}

namespace {
// Struct_140e91620_v6_el_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e91620_v6_el_b {
    unsigned char unk00[0x8];           // 00
    float unk08;                        // 08
};
}

namespace {
// Struct_140e91620_old_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e91620_old_el {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
}

namespace {
// Struct_140e91620_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e91620_e {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
    float unk10;                        // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned char _pad_20[0x10];
    unsigned int flags;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140e91620_e) == 0x34, "Struct_140e91620_e layout");
}

namespace {
// Struct_140e91620_seg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e91620_seg {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    float unk08;                        // 08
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
    void* unkD8;                        // D8
    unsigned char _pad_E0[0x30];
    void* unk110;                       // 110
    unsigned long long unk118;          // 118
    unsigned char _pad_120[0x8];
    void* unk128;                       // 128
    unsigned long long capacity;          // 130  src: GUESS (low)
    unsigned char _pad_138[0x8];
    void* unk140;                       // 140
    unsigned long long unk148;          // 148
    unsigned char _pad_150[0x8];
    void* unk158;  // 158
    unsigned char _pad_160[0x10];
    unsigned char unk170[0x8];          // 170  src: SHAPE (embedded object: address only)
    unsigned long long unk178;          // 178
    unsigned char _pad_180[0x8];
    void* unk188;  // 188
    unsigned char _pad_190[0x18];
    unsigned long long unk1A8;  // 1A8
};
static_assert(sizeof(Struct_140e91620_a1) == 0x1B0, "Struct_140e91620_a1 layout");
}

namespace {
// Struct_140e91620_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e91620_dst {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    float unk08;                        // 08
};
static_assert(sizeof(Struct_140e91620_dst) == 0xC, "Struct_140e91620_dst layout");
}

namespace {
// Struct_140e91620_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e91620_m {
    unsigned char _pad_0[0xC];
    float unk0C;                        // 0C
    float unk10;                        // 10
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
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned char _pad_20[0x10];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140e91620_ne) == 0x38, "Struct_140e91620_ne layout");
}

namespace {
// Struct_140e91620_v68: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e91620_v68 {
    unsigned char _pad_0[0xC];
    float leftEndX;                        // 0C  src: GUESS (low)
    float unk10;                        // 10
    unsigned char _pad_14[0x20];
    unsigned int unk34;  // 34
};
static_assert(sizeof(Struct_140e91620_v68) == 0x38, "Struct_140e91620_v68 layout");
}

namespace {
// Struct_140e91620_v69: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e91620_v69 {
    unsigned char _pad_0[0xC];
    float rightStartX;                        // 0C  src: GUESS (low)
    float unk10;                        // 10
    unsigned char _pad_14[0x20];
    unsigned int unk34;  // 34
};
static_assert(sizeof(Struct_140e91620_v69) == 0x38, "Struct_140e91620_v69 layout");
}

namespace {
// Struct_140e91620_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e91620_a {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e91620_a) == 0x10, "Struct_140e91620_a layout");
}

namespace {
// Struct_140e91620_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e91620_b {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e91620_b) == 0x10, "Struct_140e91620_b layout");
}

extern "C" void GArrayUnsafeBase_Reserve_8e020(void** self, unsigned long long capacity, unsigned long long extraTail);  // 140e8e020
extern "C" long long GArrayPagedBase_allocatePage_8ee60(void* self, unsigned long long idx);  // 140e8ee60

namespace {
inline float* vpos(char* a1, unsigned v) {
    char** pages = *(char***)&((Struct_140e8db10*)a1)->unk70;
    return (float*)&((Struct_vpos_v_el*)(pages[v >> 10]))[(v & 0x3FF)];
}

// x of the segment (a = first vertex, b = second vertex, slope at +8) at height y
inline float segX(char* a1, char* seg, float y) {
    unsigned b = ((Struct_140e91620_seg*)seg)->unk04;
    float* pb = vpos(a1, b);
    if (pb[1] == y) return pb[0];
    float* pa = vpos(a1, *(unsigned*)seg);
    return (y - pa[1]) * ((Struct_140e91620_seg*)seg)->unk08 + pa[0];
}

inline void trackId(char* a1, unsigned id) {
    if (id) {
        if (id < *(unsigned*)&((Struct_140e8db10*)a1)->unk1A8) *(unsigned*)&((Struct_140e8db10*)a1)->unk1A8 = id;
        if (id > *(unsigned*)&((Struct_140e8db10*)a1)->unk1AC) *(unsigned*)&((Struct_140e8db10*)a1)->unk1AC = id;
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
    tessellator->unk148 = 0;

    if (tessellator->unk118) {
        do {
            Struct_140e91620_e* e = (Struct_140e91620_e*)((char**)tessellator->unk110)[edgeSeq];
            Struct_140e91620_seg* seg = (Struct_140e91620_seg*)*(char**)e;
            unsigned flags = e->flags & 0xFFFFFFF7u;
            e->flags = flags;
            float yb = vpos((char*)tessellator, seg->unk04)[1];
            if (yb == scanY) {
                char* next = seg->next;
                if (next) {
                    *(char**)e = next;
                    e->unk0C = *(unsigned*)vpos((char*)tessellator, *(unsigned*)next);
                    float x = segX((char*)tessellator, next, scanYBottom);
                    unsigned id0 = e->unk18;
                    unsigned id1 = e->unk1C;
                    e->unk10 = x;
                    trackId((char*)tessellator, id0);
                    trackId((char*)tessellator, id1);
                    unsigned long long n = tessellator->unk148;
                    unsigned* list = (unsigned int*)tessellator->unk140;
                    tessellator->unk148 = n + 1;
                    list[n] = edgeSeq;
                    e->flags |= 8u;
                } else {
                    flagBits |= 2u;
                    e->unk0C = *(unsigned*)&e->unk10;
                    e->flags = flags | 0xA;
                }
            } else {
                e->unk0C = *(unsigned*)&e->unk10;
                float x = segX((char*)tessellator, (char*)seg, scanYBottom);
                unsigned id0 = e->unk18;
                unsigned id1 = e->unk1C;
                e->unk10 = x;
                trackId((char*)tessellator, id0);
                trackId((char*)tessellator, id1);
                unsigned long long n = tessellator->unk148;
                unsigned* list = (unsigned int*)tessellator->unk140;
                tessellator->unk148 = n + 1;
                list[n] = edgeSeq;
            }
            ++edgeSeq;
        } while ((unsigned long long)edgeSeq < tessellator->unk118);
    }
    unsigned savedFlags = flagBits;

    // insert the new edges, ordered by (x top, x bottom)
    for (; newEdgeLeft; --newEdgeLeft) {
        Struct_140e91620_ne* ne = (Struct_140e91620_ne*)((char**)tessellator->unkD8)[start++];
        Struct_140e91620_seg* seg = (Struct_140e91620_seg*)ne->seg;
        unsigned va = *(unsigned*)seg;
        unsigned vb = seg->unk04;
        float xTop = vpos((char*)tessellator, va)[0];
        ne->xTop = xTop;
        ne->unk30 = 8;
        float* pb = vpos((char*)tessellator, vb);
        float xBot;
        if (pb[1] == scanYBottom) {
            xBot = pb[0];
        } else {
            float* pa = vpos((char*)tessellator, va);
            xBot = (scanYBottom - pa[1]) * seg->unk08 + pa[0];
        }
        ne->xBot = xBot;

        long long lo = 0;
        long long cnt = tessellator->unk118;
        if (cnt > 0) {
            char** arr = (char**)tessellator->unk110;
            do {
                long long half = cnt >> 1;
                long long mid = half + lo;
                Struct_140e91620_m* m = (Struct_140e91620_m*)arr[mid];
                float lhs, rhs;
                if (xTop == m->unk0C) {
                    lhs = m->unk10;
                    rhs = xBot;
                } else {
                    lhs = m->unk0C;
                    rhs = xTop;
                }
                if (!(lhs > rhs)) {
                    lo = mid + 1;
                    cnt += -1 - half;
                } else {
                    cnt = half;
                }
            } while (cnt > 0);
            cnt = tessellator->unk118;
        }
        unsigned long long pos = (unsigned)lo;
        char** arr = (char**)tessellator->unk110;
        if (pos < (unsigned long long)cnt) {
            memmove(arr + pos + 1, arr + pos, 8 * ((unsigned long long)cnt - pos));
            ((char**)tessellator->unk110)[pos] = (char*)ne;
            ++tessellator->unk118;
        } else {
            tessellator->unk118 = (unsigned long long)cnt + 1;
            arr[cnt] = (char*)ne;
        }
        trackId((char*)tessellator, ne->unk18);
        trackId((char*)tessellator, ne->unk1C);
    }

    unsigned long long* pairCount = (unsigned long long*)&tessellator->unk170;
    *pairCount = 0;
    if (flagBits & 1) {
        unsigned edgeIdx = 0;
        tessellator->unk148 = 0;
        if (tessellator->unk118) {
            do {
                Struct_140e91620_e* e = (Struct_140e91620_e*)((char**)tessellator->unk110)[edgeIdx];
                if (!(*(unsigned char*)&e->flags & 2)) {
                    unsigned long long n = tessellator->unk148;
                    unsigned* list = (unsigned int*)tessellator->unk140;
                    tessellator->unk148 = n + 1;
                    list[n] = edgeIdx;
                }
                ++edgeIdx;
            } while ((unsigned long long)edgeIdx < tessellator->unk118);
        }
    }

    long long pairLoop = 1;
    unsigned insertPos = 1;
    int outerPos = 1;
    float delta = scanYBottom - scanY;
    if (tessellator->unk148 > 1) {
        do {
            long long listIdx = (int)(insertPos - 1);
            long long listIdxSaved = listIdx;
            if ((int)(insertPos - 1) >= 0) {
                void*** edgeArrayRef = (void***)&tessellator->unk110;
                do {
                    unsigned* list = (unsigned int*)tessellator->unk140;
                    Struct_140e91620_v68* leftEdge = (Struct_140e91620_v68*)(*(void***)edgeArrayRef)[list[listIdx]];
                    Struct_140e91620_v69* rightEdge = (Struct_140e91620_v69*)(*(void***)edgeArrayRef)[list[listIdx + 1]];
                    if (rightEdge->unk10 >= leftEdge->unk10) break;
                    if (!*pairCount) {
                        if ((char*)edgeArrayRef != (char*)&tessellator->unk128) {
                            unsigned long long capacity = tessellator->unk118;
                            GArrayUnsafeBase_Reserve_8e020(&tessellator->unk128, capacity, 0);
                            tessellator->capacity = capacity;
                            if (capacity) memmove(tessellator->unk128, *(void**)edgeArrayRef, 8 * capacity);
                            listIdx = listIdxSaved;
                        }
                        unsigned rebuildIdx = 0;
                        if (tessellator->unk118) {
                            unsigned long long rebuildPos = 0;
                            do {
                                *(unsigned*)&((Struct_140e91620_v72*)((*(void***)edgeArrayRef)[rebuildPos]))->unk34 = rebuildIdx;
                                ((unsigned int*)tessellator->unk158)[rebuildPos] = rebuildIdx++;
                                rebuildPos = rebuildIdx;
                            } while ((unsigned long long)rebuildIdx < tessellator->unk118);
                        }
                    }
                    float rightStartX = rightEdge->rightStartX;
                    float leftEndX = leftEdge->leftEndX;
                    struct {
                        unsigned a;
                        unsigned b;
                        float x;
                    } rec;
                    rec.a = leftEdge->unk34;
                    rec.b = rightEdge->unk34;
                    float denom = ((rightEdge->unk10 - rightStartX) - leftEdge->unk10) + leftEndX;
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
                    if (idx >= tessellator->unk178) {
                        GArrayPagedBase_allocatePage_8ee60(&tessellator->unk170, idx);
                        pairPos = *pairCount;
                    }
                    char* recs = ((char**)tessellator->unk188)[idx];
                    Struct_140e91620_dst* dst = &((Struct_140e91620_dst*)recs)[(pairPos & 0x3F)];
                    dst->unk00 = rec.a;
                    dst->unk04 = rec.b;
                    dst->unk08 = rec.x;
                    ++*pairCount;
                    unsigned* lst = (unsigned int*)tessellator->unk140;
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
        } while ((unsigned long long)insertPos < tessellator->unk148);
        flagBits = savedFlags;
        pairLoop = 1;
    }

    long long pairTotal = *pairCount;
    if (*pairCount > 1 && pairTotal > 1) {
        do {
            char** pg = (char**)tessellator->unk188;
            if (((Struct_140e91620_v6_el*)(pg[(unsigned long long)sortPos >> 6]))[(sortPos & 0x3F)].unk08 >
                ((Struct_140e91620_v6_el_b*)(pg[(unsigned long long)(sortPos + 1) >> 6]))[((sortPos + 1) & 0x3F)].unk08) {
                for (;;) {
                    Struct_140e91620_a* a = (Struct_140e91620_a*)&((Struct_140e91620_v6_el*)(pg[(unsigned long long)sortPos >> 6]))[(sortPos & 0x3F)];
                    Struct_140e91620_b* b = (Struct_140e91620_b*)&((Struct_140e91620_v6_el_b*)(pg[(unsigned long long)(sortPos + 1) >> 6]))[((sortPos + 1) & 0x3F)];
                    unsigned long long q = b->unk00;
                    unsigned d = b->unk08;
                    b->unk00 = a->unk00;
                    b->unk08 = a->unk08;
                    a->unk00 = q;
                    a->unk08 = d;
                    if (sortPos <= 0) break;
                    long long old = sortPos;
                    --sortPos;
                    pg = (char**)tessellator->unk188;
                    if (!(((Struct_140e91620_v6_el*)(pg[(unsigned long long)sortPos >> 6]))[(sortPos & 0x3F)].unk08 >
                          ((Struct_140e91620_old_el*)(pg[(unsigned long long)old >> 6]))[(old & 0x3F)].unk08))
                        break;
                }
            }
            sortPos = pairLoop++;
        } while (pairLoop < pairTotal);
    }
    return flagBits;
}
