// name: hkp3AxisSweep::shiftAllObjects  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x16 of hkpBroadPhase; Havok's name for it; CommonLib: ShiftAllObjects)
// sub_140c0f3a0: hkp3AxisSweep broadphase shift. Quantises the requested shift per axis (scale at +0x70..+0x78,
// rounded to even), writes the effective shift (w lane kept from the input) to outShift, then moves every endpoint
// of the three axis arrays (+0xc0/+0xd0/+0xe0, {u16 value; u16 node}) by that amount, clamped to [0, 0xfffc].
// An endpoint that hits a boundary (0 or 0xfffd) makes its node be re-sorted on all three axes; pairs that start
// overlapping go to newPairs, pairs that stop overlapping collect in a local hkArray that is freed at the end.
#include "types/hkp3AxisSweep.h"
#include <string.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_reinsert_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_reinsert_self_h {
    unsigned char _pad_0[0xC0];
    unsigned char unkC0[0x8];  // C0
};
}

namespace {
// Struct_addPair_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_addPair_a0 {
    unsigned char _pad_0[0xF8];
    char* unkF8;  // F8
};
}

namespace {
// Struct_removePair_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_removePair_a0 {
    unsigned char _pad_0[0xF8];
    char* unkF8;  // F8
};
}

namespace {
// Struct_reinsert_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_reinsert_self_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140c0f3a0_axis: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c0f3a0_axis {
    void* unk00;                        // 00
    int size;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c0f3a0_axis) == 0x10, "Struct_140c0f3a0_axis layout");
}

extern "C" char DAT_1420bce08[];  // hkContainerHeapAllocator instance
extern "C" long long hkp3AxisSweep_beginOverlapCheckMarker(char* grid, char* node, int pairIndex, char* a4, char* pairs);  // 140c10cd0
extern "C" long long hkp3AxisSweep_endOverlapCheckMarker(char* self, char* nodeA, int nodeIndexA, char* nodeB, char* delPairs);  // 140c10da0
extern "C" long long hkp3AxisSweep_beginOverlap(char* self, char* other, char* pairs);  // 140c10e90
extern "C" long long hkp3AxisSweep_addPair_10f10(long long self, long long other, char* a3);  // 140c10f10

namespace {

typedef unsigned short u16;

struct EP {  // axis endpoint
    u16 value;
    u16 node;
};

struct Node {  // 0x18
    u16 f[6];  // minY, minZ, maxY, maxZ, minX, maxX
    unsigned pad;
    unsigned* handle;  // first dword = node id
};

struct LocalArr {  // hkArray<pair>
    char* data;
    int size;
    int capFlags;
};

// overlap on the two axes other than A (sign bit of each difference clear)
template <int A>
__forceinline bool overlap(Node* me, Node* n) {
    if (A == 0) {
        unsigned* m = (unsigned*)me->f;
        unsigned* o = (unsigned*)n->f;
        return (((m[1] - o[0]) | (o[1] - m[0])) & 0x80008000u) == 0;
    }
    if (A == 1)
        return (((n->f[5] - me->f[4]) | (me->f[5] - n->f[4]) | (me->f[3] - n->f[1]) | (n->f[3] - me->f[1])) &
                0x8000) == 0;
    return (((me->f[2] - n->f[0]) | (n->f[5] - me->f[4]) | (n->f[2] - me->f[0]) | (me->f[5] - n->f[4])) & 0x8000) ==
           0;
}

template <int A>
__forceinline void addPair(char* self, Node* me, unsigned id, Node* n, char* out) {
    if (A == 0)
        hkp3AxisSweep_beginOverlapCheckMarker(((Struct_addPair_a0*)self)->unkF8, (char*)me, (int)id, (char*)n, out);
    else
        hkp3AxisSweep_beginOverlap((char*)me, (char*)n, out);
}

template <int A>
__forceinline void removePair(char* self, Node* me, unsigned id, Node* n, LocalArr* tmp) {
    if (A == 0)
        hkp3AxisSweep_endOverlapCheckMarker(((Struct_removePair_a0*)self)->unkF8, (char*)me, (int)id, (char*)n, (char*)tmp);
    else
        hkp3AxisSweep_addPair_10f10((long long)me, (long long)n, (char*)tmp);
}

// re-sort node `me` (id) on axis A with its new endpoint values vmin/vmax
template <int A>
__forceinline void reinsert(char* self, Node* nodes, Node* me, unsigned id, unsigned vmin, unsigned vmax, char* out,
                            LocalArr* tmp) {
    const int MN = A == 0 ? 4 : (A == 1 ? 0 : 1);
    const int MX = A == 0 ? 5 : (A == 1 ? 2 : 3);
    EP** axisData = (EP**)ARRAY_ELEMENT(Struct_reinsert_self_el, ((Struct_reinsert_self_h*)self)->unkC0, A);

    // min endpoint down
    u16 pos = me->f[MN];
    EP* p = *axisData + pos;
    while (vmin < p[-1].value) {
        EP pv = p[-1];
        Node* n = &nodes[pv.node];
        *p = pv;
        p--;
        if (pv.value & 1) {
            bool ov = overlap<A>(me, n);
            n->f[MX] = pos;
            if (ov)
                addPair<A>(self, me, id, n, out);
        } else {
            n->f[MN] = pos;
        }
        pos--;
    }
    while (vmin == p[-1].value) {
        unsigned ni = p[-1].node;
        if (id >= ni)
            break;
        *p = p[-1];
        p--;
        nodes[ni].f[MN] = pos;
        pos--;
    }
    p->value = (u16)vmin;
    p->node = (u16)id;
    me->f[MN] = pos;

    // max endpoint up
    pos = me->f[MX];
    p = *axisData + pos;
    while (vmax > p[1].value) {
        pos++;
        EP nx = p[1];
        *p = nx;
        p++;
        Node* n = &nodes[nx.node];
        if (nx.value & 1) {
            n->f[MX]--;
        } else {
            bool ov = overlap<A>(me, n);
            n->f[MN]--;
            if (ov)
                addPair<A>(self, me, id, n, out);
        }
    }
    while (vmax == p[1].value) {
        unsigned ni = p[1].node;
        if (id <= ni)
            break;
        if (ni == 0)
            break;
        *p = p[1];
        pos++;
        nodes[ni].f[MX]--;
        p++;
    }

    // max endpoint down
    while (vmax < p[-1].value) {
        pos--;
        EP pv = p[-1];
        *p = pv;
        p--;
        Node* n = &nodes[pv.node];
        if (pv.value & 1) {
            n->f[MX]++;
        } else {
            bool ov = overlap<A>(me, n);
            n->f[MN]++;
            if (ov)
                removePair<A>(self, me, id, n, tmp);
        }
    }
    while (vmax == p[-1].value) {
        unsigned ni = p[-1].node;
        if (id >= ni)
            break;
        *p = p[-1];
        pos--;
        nodes[ni].f[MX]++;
        p--;
    }
    me->f[MX] = pos;
    p->value = (u16)vmax;
    p->node = (u16)id;

    // min endpoint up
    pos = me->f[MN];
    p = *axisData + pos;
    while (vmin > p[1].value) {
        pos++;
        EP nx = p[1];
        *p = nx;
        p++;
        Node* n = &nodes[nx.node];
        if (nx.value & 1) {
            bool ov = overlap<A>(me, n);
            n->f[MX]--;
            if (ov)
                removePair<A>(self, me, id, n, tmp);
        } else {
            n->f[MN]--;
        }
    }
    while (vmin == p[1].value) {
        unsigned ni = p[1].node;
        if (id <= ni)
            break;
        *p = p[1];
        pos++;
        nodes[ni].f[MN]--;
        p++;
    }
    me->f[MN] = pos;
    p->value = (u16)vmin;
    p->node = (u16)id;
}

}  // namespace

extern "C" void sub_140c0f3a0(hkp3AxisSweep* self, const float* shift, float* outShift, char* newPairs) {
    float sx = self->scale.x;
    float sz = self->scale.z;
    alignas(16) float t[4];
    memcpy(t, shift, 16);
    long long q[3];
    q[0] = (long long)(sx * t[0]) & ~1LL;
    t[0] = (float)q[0] / sx;
    float sy = self->scale.y;
    q[1] = (long long)(sy * t[1]) & ~1LL;
    q[2] = (long long)(sz * t[2]) & ~1LL;
    t[1] = (float)q[1] / sy;
    t[2] = (float)q[2] / sz;
    memcpy(outShift, t, 16);

    LocalArr removed;
    removed.data = 0;
    removed.size = 0;
    removed.capFlags = (int)0x80000000;

    for (long long a = 0; a < 3; ++a) {
        int d = (int)q[a];
        Struct_140c0f3a0_axis* axis = ARRAY_ELEMENT(Struct_140c0f3a0_axis, self->axis, a);
        long long i, end, step;
        if (d < 0) {
            i = 1;
            end = *(int*)&axis->size - 1;
            step = 1;
        } else {
            i = *(int*)&axis->size - 2;
            end = 0;
            step = -1;
        }
        for (; i != end; i += step) {
            EP* eps = *(EP**)axis;
            unsigned v = eps[i].value;
            if (v - 2 > 0xfff9)
                continue;
            unsigned srcIdx = eps[i].node;
            int lo = v & 1;
            int nv = lo | ((d + (int)v) & ~1);
            if (nv < 0)
                nv = lo;
            else if (nv >= 0xfffc)
                nv = lo | 0xfffc;
            eps[i].value = (u16)nv;
            if (nv != 0 && nv != 0xfffd)
                continue;

            Node* nodes = (Node*)self->nodes.data;
            Node* src = &nodes[srcIdx];
            EP* ax0 = *(EP**)&self->axis[0].endPoints.data;
            EP* ax1 = *(EP**)((char*)self + offsetof(hkp3AxisSweep, axis[1].endPoints.data));
            EP* ax2 = *(EP**)((char*)self + offsetof(hkp3AxisSweep, axis[2].endPoints.data));
            unsigned minX = ax0[src->f[4]].value;
            unsigned minY = ax1[src->f[0]].value;
            unsigned minZ = ax2[src->f[1]].value;
            unsigned maxX = ax0[src->f[5]].value;
            unsigned maxY = ax1[src->f[2]].value;
            unsigned maxZ = ax2[src->f[3]].value;
            unsigned id = *src->handle;
            Node* me = &nodes[id];
            reinsert<0>((char*)self, nodes, me, id, minX, maxX, newPairs, &removed);
            reinsert<1>((char*)self, nodes, me, id, minY, maxY, newPairs, &removed);
            reinsert<2>((char*)self, nodes, me, id, minZ, maxZ, newPairs, &removed);
        }
    }

    removed.size = 0;
    if (removed.capFlags >= 0)
        (*(void (***)(void*, void*, int))hkContainerHeapAllocator_s_alloc)[4](hkContainerHeapAllocator_s_alloc, removed.data,
                                                                              (removed.capFlags & 0x3fffffff) << 4);
}
