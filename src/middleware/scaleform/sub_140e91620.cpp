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
    unsigned int unk30;  // 30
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
    char* unk10;  // 10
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
    unsigned long long unk130;          // 130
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
    char* unk00;  // 00
    unsigned char _pad_8[0x4];
    float unk0C;                        // 0C
    float unk10;                        // 10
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
    float unk0C;                        // 0C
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
    float unk0C;                        // 0C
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
extern "C" int sub_140e91620(Struct_140e91620_a1* a1, float a2, float a3, unsigned start /* src: GUESS (low) */, int count /* src: GUESS (low) */) {
    int v5 = count;
    long long v6 = 0;
    unsigned v7 = (count != 0);
    unsigned v8 = 0;
    a1->unk1A8 = 0x3FFFFFFFull;
    a1->unk148 = 0;

    if (a1->unk118) {
        do {
            Struct_140e91620_e* e = (Struct_140e91620_e*)((char**)a1->unk110)[v8];
            Struct_140e91620_seg* seg = (Struct_140e91620_seg*)*(char**)e;
            unsigned flags = e->unk30 & 0xFFFFFFF7u;
            e->unk30 = flags;
            float yb = vpos((char*)a1, seg->unk04)[1];
            if (yb == a2) {
                char* next = seg->unk10;
                if (next) {
                    *(char**)e = next;
                    e->unk0C = *(unsigned*)vpos((char*)a1, *(unsigned*)next);
                    float x = segX((char*)a1, next, a3);
                    unsigned id0 = e->unk18;
                    unsigned id1 = e->unk1C;
                    e->unk10 = x;
                    trackId((char*)a1, id0);
                    trackId((char*)a1, id1);
                    unsigned long long n = a1->unk148;
                    unsigned* list = (unsigned int*)a1->unk140;
                    a1->unk148 = n + 1;
                    list[n] = v8;
                    e->unk30 |= 8u;
                } else {
                    v7 |= 2u;
                    e->unk0C = *(unsigned*)&e->unk10;
                    e->unk30 = flags | 0xA;
                }
            } else {
                e->unk0C = *(unsigned*)&e->unk10;
                float x = segX((char*)a1, (char*)seg, a3);
                unsigned id0 = e->unk18;
                unsigned id1 = e->unk1C;
                e->unk10 = x;
                trackId((char*)a1, id0);
                trackId((char*)a1, id1);
                unsigned long long n = a1->unk148;
                unsigned* list = (unsigned int*)a1->unk140;
                a1->unk148 = n + 1;
                list[n] = v8;
            }
            ++v8;
        } while ((unsigned long long)v8 < a1->unk118);
    }
    unsigned v101 = v7;

    // insert the new edges, ordered by (x top, x bottom)
    for (; v5; --v5) {
        Struct_140e91620_ne* ne = (Struct_140e91620_ne*)((char**)a1->unkD8)[start++];
        Struct_140e91620_seg* seg = (Struct_140e91620_seg*)ne->unk00;
        unsigned va = *(unsigned*)seg;
        unsigned vb = seg->unk04;
        float xTop = vpos((char*)a1, va)[0];
        ne->unk0C = xTop;
        ne->unk30 = 8;
        float* pb = vpos((char*)a1, vb);
        float xBot;
        if (pb[1] == a3) {
            xBot = pb[0];
        } else {
            float* pa = vpos((char*)a1, va);
            xBot = (a3 - pa[1]) * seg->unk08 + pa[0];
        }
        ne->unk10 = xBot;

        long long lo = 0;
        long long cnt = a1->unk118;
        if (cnt > 0) {
            char** arr = (char**)a1->unk110;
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
            cnt = a1->unk118;
        }
        unsigned long long pos = (unsigned)lo;
        char** arr = (char**)a1->unk110;
        if (pos < (unsigned long long)cnt) {
            memmove(arr + pos + 1, arr + pos, 8 * ((unsigned long long)cnt - pos));
            ((char**)a1->unk110)[pos] = (char*)ne;
            ++a1->unk118;
        } else {
            a1->unk118 = (unsigned long long)cnt + 1;
            arr[cnt] = (char*)ne;
        }
        trackId((char*)a1, ne->unk18);
        trackId((char*)a1, ne->unk1C);
    }

    unsigned long long* v58 = (unsigned long long*)&a1->unk170;
    *v58 = 0;
    if (v7 & 1) {
        unsigned v59 = 0;
        a1->unk148 = 0;
        if (a1->unk118) {
            do {
                Struct_140e91620_e* e = (Struct_140e91620_e*)((char**)a1->unk110)[v59];
                if (!(*(unsigned char*)&e->unk30 & 2)) {
                    unsigned long long n = a1->unk148;
                    unsigned* list = (unsigned int*)a1->unk140;
                    a1->unk148 = n + 1;
                    list[n] = v59;
                }
                ++v59;
            } while ((unsigned long long)v59 < a1->unk118);
        }
    }

    long long v63 = 1;
    unsigned v64 = 1;
    int v100 = 1;
    float delta = a3 - a2;
    if (a1->unk148 > 1) {
        do {
            long long v65 = (int)(v64 - 1);
            long long v99 = v65;
            if ((int)(v64 - 1) >= 0) {
                void*** v66 = (void***)&a1->unk110;
                do {
                    unsigned* list = (unsigned int*)a1->unk140;
                    Struct_140e91620_v68* v68 = (Struct_140e91620_v68*)(*(void***)v66)[list[v65]];
                    Struct_140e91620_v69* v69 = (Struct_140e91620_v69*)(*(void***)v66)[list[v65 + 1]];
                    if (v69->unk10 >= v68->unk10) break;
                    if (!*v58) {
                        if ((char*)v66 != (char*)&a1->unk128) {
                            unsigned long long capacity = a1->unk118;
                            GArrayUnsafeBase_Reserve_8e020(&a1->unk128, capacity, 0);
                            a1->unk130 = capacity;
                            if (capacity) memmove(a1->unk128, *(void**)v66, 8 * capacity);
                            v65 = v99;
                        }
                        unsigned v71 = 0;
                        if (a1->unk118) {
                            unsigned long long v72 = 0;
                            do {
                                *(unsigned*)&((Struct_140e91620_v72*)((*(void***)v66)[v72]))->unk34 = v71;
                                ((unsigned int*)a1->unk158)[v72] = v71++;
                                v72 = v71;
                            } while ((unsigned long long)v71 < a1->unk118);
                        }
                    }
                    float v73 = v69->unk0C;
                    float v74 = v68->unk0C;
                    struct {
                        unsigned a;
                        unsigned b;
                        float x;
                    } rec;
                    rec.a = v68->unk34;
                    rec.b = v69->unk34;
                    float v75 = ((v69->unk10 - v73) - v68->unk10) + v74;
                    float v76;
                    if (v75 == 0.0f) {
                        rec.x = a2;
                        v76 = a2;
                    } else {
                        v76 = (((v74 - v73) * delta) / v75) + a2;
                        rec.x = v76;
                    }
                    if (a2 > v76) {
                        rec.x = a2;
                        v76 = a2;
                    }
                    if (v76 > a3) rec.x = a3;
                    unsigned long long v77 = *v58;
                    unsigned long long idx = v77 >> 6;
                    if (idx >= a1->unk178) {
                        GArrayPagedBase_allocatePage_8ee60(&a1->unk170, idx);
                        v77 = *v58;
                    }
                    char* recs = ((char**)a1->unk188)[idx];
                    Struct_140e91620_dst* dst = &((Struct_140e91620_dst*)recs)[(v77 & 0x3F)];
                    dst->unk00 = rec.a;
                    dst->unk04 = rec.b;
                    dst->unk08 = rec.x;
                    ++*v58;
                    unsigned* lst = (unsigned int*)a1->unk140;
                    void** arr = *(void***)v66;
                    unsigned long long i0 = lst[v65];
                    unsigned long long i1 = lst[v65 + 1];
                    --v65;
                    v99 = v65;
                    void* t = (*(void***)v66)[i0];
                    arr[i0] = (*(void***)v66)[i1];
                    arr[i1] = t;
                } while (v65 >= 0);
                v64 = v100;
            }
            v100 = ++v64;
        } while ((unsigned long long)v64 < a1->unk148);
        v7 = v101;
        v63 = 1;
    }

    long long v86 = *v58;
    if (*v58 > 1 && v86 > 1) {
        do {
            char** pg = (char**)a1->unk188;
            if (((Struct_140e91620_v6_el*)(pg[(unsigned long long)v6 >> 6]))[(v6 & 0x3F)].unk08 >
                ((Struct_140e91620_v6_el_b*)(pg[(unsigned long long)(v6 + 1) >> 6]))[((v6 + 1) & 0x3F)].unk08) {
                for (;;) {
                    Struct_140e91620_a* a = (Struct_140e91620_a*)&((Struct_140e91620_v6_el*)(pg[(unsigned long long)v6 >> 6]))[(v6 & 0x3F)];
                    Struct_140e91620_b* b = (Struct_140e91620_b*)&((Struct_140e91620_v6_el_b*)(pg[(unsigned long long)(v6 + 1) >> 6]))[((v6 + 1) & 0x3F)];
                    unsigned long long q = b->unk00;
                    unsigned d = b->unk08;
                    b->unk00 = a->unk00;
                    b->unk08 = a->unk08;
                    a->unk00 = q;
                    a->unk08 = d;
                    if (v6 <= 0) break;
                    long long old = v6;
                    --v6;
                    pg = (char**)a1->unk188;
                    if (!(((Struct_140e91620_v6_el*)(pg[(unsigned long long)v6 >> 6]))[(v6 & 0x3F)].unk08 >
                          ((Struct_140e91620_old_el*)(pg[(unsigned long long)old >> 6]))[(old & 0x3F)].unk08))
                        break;
                }
            }
            v6 = v63++;
        } while (v63 < v86);
    }
    return v7;
}
