// name: BSPathingSolution::FindClosestPointOnVirtualPath  // src: FO4_PDB (order: between 1411d8c20 and 1411d9670; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1124, here 1049)
// sub_1411d9080 -- find the point on a navmesh path (self: inline/heap array of 0x38-byte path locations,
// count +0x80) closest to `pos`: walk the runs of consecutive path points whose navmesh (sub_1411b7070) matches
// pos's navmesh (vfn 0x50), project pos onto each segment of a run (sub_1411f9030), keep the nearest projection
// that the navmesh manager DAT_1431eccb8 can place (vfn +8) -- or the single point of a one-point run -- and
// return it in *out with its fractional path parameter in *outT. Returns false when nothing was found.
// EH unwind map: location dtor sub_1411b6ab0, smart ptr sub_1402d1360.
#include "types/BSPathingCellManager.h"
#include "polymorphic_object.h"
#include "types/BSPathingCell.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct NiPoint3;
extern "C" float DAT_1420ced88[3];
extern "C" void** DAT_1431eccb8;
extern "C" void** BSPathingLocation_GetCell(void*);  // 1411b7070
extern "C" void* BSPathingLocation_ctor_b65c0(void*);  // 1411b65c0
extern "C" void BSPathingLocation_dtor_b6ab0(void*);  // 1411b6ab0
extern "C" void* BSPathingLocation_assign(void*, const void*);  // 1411b6ae0
extern "C" unsigned int* BSPathingLocation_ctor_b6810(void*, const NiPoint3*, void*);  // 1411b6810
extern "C" void BSNavmeshMath_ProjectPointOntoSegment_f9030(const void*, const void*, const void*, void*, void*);  // 1411f9030
namespace {
struct Loc {
    float x, y, z;
    unsigned char body[0x24];
};
struct PathLoc {
    Loc loc;
    unsigned char pad[8];
};
struct Path {
    unsigned char pad0[8];
    int cap;
    unsigned pad0c;
    union {
        PathLoc* heap;
        unsigned char inl[0x70];
    };
    unsigned count;
    __forceinline PathLoc* data() { return cap < 0 ? (PathLoc*)inl : heap; }
};
struct LocHolder {
    Loc l;
    __forceinline LocHolder() { BSPathingLocation_ctor_b65c0(this); }
    __forceinline ~LocHolder() { BSPathingLocation_dtor_b6ab0(this); }
};
struct LocTmp {
    Loc l;
    __forceinline ~LocTmp() { BSPathingLocation_dtor_b6ab0(this); }
};
struct SP {
    void** p;
    __forceinline SP() : p(0) {}
    __forceinline ~SP() {
        void** r = p;
        if (r && _InterlockedExchangeAdd((volatile long*)(r + 1), -1) == 1) ((PolymorphicObject*)r)->DeletingDtor(1);
    }
};
__forceinline bool sameMesh(PathLoc* e, Loc* pos) {
    void** nm = (void**)*BSPathingLocation_GetCell(e);
    return ((BSPathingCell*)nm)->IsInSameSpace(BSPathingLocation_GetCell(pos));
}
}
extern "C" bool sub_1411d9080(Path* self, Loc* pos, Loc* out, float* outT) {
    if (!self->count) return false;
    if (!*BSPathingLocation_GetCell(pos)) return false;
    const unsigned fmaxBits = 0x7F7FFFFF;
    float best = *(const float*)&fmaxBits;
    float bestT = best;
    bool found;
    {
        LocHolder bestLoc;
        unsigned i = 0;
        while (i < self->count) {
            unsigned first = 0xffffffff;
            for (; i < self->count; ++i) {
                if (first != 0xffffffff) break;
                first = sameMesh(&self->data()[i], pos) ? i : first;
            }
            if (first == 0xffffffff) {
                i = self->count;
                continue;
            }
            unsigned last = 0xffffffff;
            for (unsigned j = first + 1; j < self->count; ++j) {
                if (last != 0xffffffff) break;
                if (!sameMesh(&self->data()[j], pos)) last = j - 1;
            }
            if (last == 0xffffffff) last = self->count - 1;
            if (first < last) {
                for (unsigned k = first; k < last; ++k) {
                    float t = *(const float*)&fmaxBits;
                    float pt[3];
                    pt[0] = NiPoint3_INFINITY_POINT3[0];
                    pt[1] = NiPoint3_INFINITY_POINT3[1];
                    pt[2] = NiPoint3_INFINITY_POINT3[2];
                    BSNavmeshMath_ProjectPointOntoSegment_f9030(pos, &self->data()[k], &self->data()[k + 1], &t, pt);
                    float d = (pt[0] - pos->x) * (pt[0] - pos->x) + (pt[1] - pos->y) * (pt[1] - pos->y) +
                              (pt[2] - pos->z) * (pt[2] - pos->z);
                    SP nm;
                    if (d < best) {
                        void** mgr = BSPathingCellManager_pInstance;
                        if (((BSPathingCellManager*)mgr)->GetPathingCell(pt, BSPathingLocation_GetCell(&self->data()[k]), &nm)) {
                            best = d;
                            bestT = (float)k + t;
                            LocTmp tmp;
                            BSPathingLocation_assign(&bestLoc, BSPathingLocation_ctor_b6810(&tmp, (const NiPoint3*)pt, &nm));
                        }
                    }
                }
            } else {
                Loc* e = &self->data()[first].loc;
                float d = (e->x - pos->x) * (e->x - pos->x) + (e->y - pos->y) * (e->y - pos->y) +
                          (e->z - pos->z) * (e->z - pos->z);
                if (d < best) {
                    best = d;
                    BSPathingLocation_assign(&bestLoc, &self->data()[first]);
                    bestT = first;
                }
            }
            i = last + 1;
        }
        found = best != *(const float*)&fmaxBits;
        if (found) {
            BSPathingLocation_assign(out, &bestLoc);
            *outT = bestT;
        }
    }
    return found;
}
