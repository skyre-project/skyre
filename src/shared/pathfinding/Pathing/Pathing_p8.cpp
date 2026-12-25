// Pathing: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Pathing.h
#include "types/Pathing.h"
#include "mem_tag_high_counted_ref_rwlock.h"
#include "global_names.h"  // global names
struct FindTriangleForLocationFilter;
struct NiPoint3;
extern "C" long long DAT_1431ec8d8;
extern "C" unsigned int* BSPathingLocation_ctor_b6810(void*, const NiPoint3*, void*);  // 1411b6810
extern "C" bool BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b75a0(void*, FindTriangleForLocationFilter*);  // 1411b75a0
extern "C" char BSPathingLocation_GetNavMeshAndTriangle_b6f20(void*, void*, void*);  // 1411b6f20
extern "C" void BSPathingLocation_dtor_b6ab0(void*);  // 1411b6ab0
namespace {
struct Key {
    float v[3];
    char rest[0x24];  // 0x30 retail object: ctor sub_1411b6810 writes to +0x2c (room 0x38)
    __forceinline Key(void* a3, void* a2) { BSPathingLocation_ctor_b6810(this, (const NiPoint3*)a3, a2); }
    __forceinline ~Key() { BSPathingLocation_dtor_b6ab0(this); }
};
static_assert(sizeof(Key) == 0x30, "retail size");
}

// sub_1404d7910  name: Pathing::FindValidPositionOnNavmesh  // src: GUESS (confidence: medium) (builds BSPathingLocation from query pos, resolves to closest navmesh triangle, copies position out o)
// sub_1404d7910 -- build key tmp={}(sub_1411b6810(&tmp,a3,a2)); if sub_1411b75a0(&tmp, g+8): ref=0; ok=sub_1411b6f20(&tmp,&ref,buf); if ok copy 12-byte tmp to *out; release ref. dtor tmp (sub_1411b6ab0).
bool Pathing::FindValidPositionOnNavmesh(void* queryPos /* src: GUESS (low) */, void* pathSrc /* src: GUESS (low) */, float* outPos /* src: GUESS (medium) */) {
    SKD_FN(1404d7910);
    Pathing* globals = (Pathing*)BSPathing_pInstance;  // src: GUESS (medium)
    bool ok = false;  // src: GUESS (high)
    Key k(pathSrc, queryPos);  // src: GUESS (medium)
    if (BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b75a0(&k, (FindTriangleForLocationFilter*)((long long)globals + 8))) {
        RefP0 ref;  // src: GUESS (low)
        char buf[8];  // src: GUESS (low)
        if (BSPathingLocation_GetNavMeshAndTriangle_b6f20(&k, &ref.p, buf)) {
            outPos[0] = k.v[0];
            outPos[1] = k.v[1];
            outPos[2] = k.v[2];
            ok = true;
        }
    }
    return ok;
}
