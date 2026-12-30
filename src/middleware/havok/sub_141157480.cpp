// name: hkgpTriangulatorBase::locate  // src: GUESS (confidence: medium) (walks from a hint triangle toward an integer point, edge by edge, and says which triangle, edge or vertex holds it)
// sub_141157480: hkgpTriangulator point location. Walks the triangle mesh from a grid hint (or the
// triangle list heads) towards the integer point (a3, a4) by repeatedly crossing the edge whose
// orientation test fails, up to a step budget, and classifies where the walk ended (inside / on an edge /
// on a vertex). Writes {kind, edge} to a2: kind 0..2 = located, 3 = degenerate (invalid edge),
// 4 = cycle detected (asserts through the Havok error handler first).
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141157480_a1_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141157480_a1_h {
    unsigned char _pad_0[0x470];
    unsigned char hintGrid[0x8];  // 470  src: GUESS (medium)
};
}

namespace {
// Struct_141157480_tri_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141157480_tri_h {
    unsigned char _pad_0[0x28];
    unsigned char links[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_141157480_tri_hh: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141157480_tri_hh {
    unsigned char _pad_0[0x28];
    unsigned char links[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_141157480_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141157480_a1 {
    unsigned char _pad_0[0x40];
    void* triangles;                        // 40  src: GUESS (medium)
    int budget;                          // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_141157480_a1) == 0x50, "Struct_141157480_a1 layout");
}

struct __declspec(align(16)) Edge {
    unsigned long long tri;
    int idx;
    int hi;
};

struct LocResult {
    int kind;
    int pad;
    Edge edge;
};

extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c: _Init_thread_header
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac: _Init_thread_footer
extern "C" void hkErrStream_ctor(void* sb, void* buf, int cap);  // 140aa6e90: hkStringBuf(buf, cap)
extern "C" void hkOstream_write_char_const(void* sb, const char* s);  // 140aaf000: append
extern "C" void hkOstream_dtor_aeed0(void* sb);  // 140aaeed0: ~hkStringBuf

extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_14333ae58;
extern "C" char DAT_14333ae48[];
extern "C" void** DAT_14325a898;

#define NEXT(i) ((9 >> (2 * (i))) & 3)
#define PREV(i) ((0x12 >> (2 * (i))) & 3)
#define VTX(tri, k) (*(char**)((tri) + 8 * (long long)(k) + 0x10))
#define VX(v) (*(int*)((v) + 0x10))
#define VY(v) (*(int*)((v) + 0x14))
#define ORIENT(tri, k) \
    ((a4 - VY(VTX(tri, (k)))) * (VX(VTX(tri, NEXT(k))) - VX(VTX(tri, (k)))) - \
     (a3 - VX(VTX(tri, (k)))) * (VY(VTX(tri, NEXT(k))) - VY(VTX(tri, (k)))))

static Edge* InvalidEdge() {
    if (hkgpTriangulatorType_Edge_null_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&hkgpTriangulatorType_Edge_null_guard);
        if (hkgpTriangulatorType_Edge_null_guard == -1) {
            ((long long*)hkgpTriangulatorType_Edge_null_e)[0] = 0;
            ((int*)hkgpTriangulatorType_Edge_null_e)[2] = 0;
            crt_Init_thread_footer(&hkgpTriangulatorType_Edge_null_guard);
        }
    }
    return (Edge*)hkgpTriangulatorType_Edge_null_e;
}

extern "C" LocResult* sub_141157480(Struct_141157480_a1* locator /* src: GUESS (medium) */, LocResult* locResult /* src: GUESS (medium) */, int a3, int a4) {
    unsigned long long hint = ((unsigned long long*)((Struct_141157480_a1_h*)locator)->hintGrid)[(((long long)a3 >> 11) + (((long long)a4 >> 7) & ~0xFLL))];
    if (!hint)
        hint = (unsigned long long)locator->triangles;
    unsigned long long* list = (unsigned long long*)locator->triangles;
    Edge cur;
    cur.tri = hint;
    cur.idx = 0;
    cur.hi = 0;
    if (list) {
        int budget = locator->budget;
        int steps = budget;
        for (;; steps = budget) {
            unsigned long long tri = cur.tri;
            int k = cur.idx;
            int o = ORIENT(tri, k);
            if (o < 0) {
                do {
                    unsigned long long nb = ((unsigned long long*)((Struct_141157480_tri_h*)tri)->links)[(long long)k];
                    int nidx = nb & 3;
                    tri = nb & ~3ULL;
                    k = NEXT(nidx);
                    o = ORIENT(tri, k);
                } while (o < 0);
                cur.tri = tri;
                cur.idx = k;
            }
            if (steps > 0) {
                for (;;) {
                    Edge e[2];
                    e[0].tri = tri;
                    e[0].idx = NEXT(k);
                    e[1].tri = tri;
                    e[1].idx = PREV(k);
                    int v[2];
                    v[0] = ORIENT(tri, e[0].idx);
                    v[1] = ORIENT(tri, e[1].idx);
                    int pick = v[0] >= v[1];
                    int pv = v[pick];
                    Edge pe = e[pick];
                    if (pv >= 0) {
                        int c = 0;
                        if (!v[1])
                            c = 4;
                        int d = 0;
                        if (!v[0])
                            d = 2;
                        switch (((o == 0) + d + c) & 7) {
                        case 0:
                            locResult->kind = 0;
                            locResult->edge = cur;
                            return locResult;
                        case 1:
                            locResult->kind = 1;
                            locResult->edge = cur;
                            return locResult;
                        case 2:
                            locResult->kind = 1;
                            locResult->edge = e[0];
                            return locResult;
                        case 3:
                            locResult->kind = 2;
                            locResult->edge = e[0];
                            return locResult;
                        case 4:
                            locResult->kind = 1;
                            locResult->edge = e[1];
                            return locResult;
                        case 5:
                            locResult->kind = 2;
                            locResult->edge = cur;
                            return locResult;
                        case 6:
                            locResult->kind = 2;
                            locResult->edge = e[1];
                            return locResult;
                        default:
                            locResult->edge = *InvalidEdge();
                            locResult->kind = 3;
                            return locResult;
                        }
                    }
                    o = -pv;
                    --steps;
                    unsigned long long nb = ((unsigned long long*)((Struct_141157480_tri_hh*)pe.tri)->links)[(long long)pe.idx];
                    cur.tri = nb & ~3ULL;
                    cur.idx = nb & 3;
                    if (steps <= 0)
                        break;
                    k = cur.idx;
                    tri = cur.tri;
                }
            }
            cur.tri = (unsigned long long)list;
            list = (unsigned long long*)*list;
            cur.idx = 0;
            if (!list)
                break;
        }
    }
    {
        char sb[0x20];
        char buf[512];
        hkErrStream_ctor(sb, buf, 0x200);
        hkOstream_write_char_const(sb, "Cycle detected during point location");
        typedef int (*AssertFn)(void*, int, unsigned, const char*, const char*, int);
        if (((AssertFn)((*(void***)hkSingleton_hkError_s_instance)[3]))(hkSingleton_hkError_s_instance, 3, 0xB8C66B5F, buf,
                                                                        "P:\\P4\\Other\\DevRel\\Clients\\Bethesda\\TESV\\2010_2_Release_NewRSYS\\Source\\Common/Internal/GeometryProcessing/Triangulator/hkgpTriangulator.inl",
                                                                        0x32E))
            __debugbreak();
        hkOstream_dtor_aeed0(sb);
    }
    locResult->kind = 4;
    locResult->edge = *InvalidEdge();
    return locResult;
}
