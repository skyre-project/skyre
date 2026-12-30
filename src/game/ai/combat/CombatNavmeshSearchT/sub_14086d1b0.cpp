// name: CombatNavmeshSearchT::ResolveMoveAlongSurface  // src: GUESS (confidence: medium) (builds a probe record, calls MoveAlongSurface, falls back to sub_1411e3a50, writes result point to o)
// sub_14086d1b0 -- try to resolve a probe record built from src against ctxObj; on success (or after
// the fallback sub_1411e3a50) wrap the result in a temporary and store it to the out param out.
#include "types/Struct_14086d1b0.h"
#include "types/NiPoint3.h"
#include "tag_ref28_spin_release.h"

namespace {
// Struct_14086d1b0_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14086d1b0_unk10 {
    unsigned char _pad_0[0x28];
    long long navmesh;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_14086d1b0_probe: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_14086d1b0_probe {
    long long navmesh;                    // 00  src: GUESS (medium)
    unsigned short triangleIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int edgeIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int locationX;                          // 18  src: GUESS (low)
    int locationY;                          // 1C  src: GUESS (low)
    int locationZ;                          // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14086d1b0_probe) == 0x28, "Struct_14086d1b0_probe layout");
}

struct BSNavmesh;

// Opaque_1408693f0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408693f0_arg3;

// Opaque_14086d1b0_aux: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086d1b0_aux;

namespace {
// Struct_14086d1b0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14086d1b0_src {
    int unk00;                          // 00
    int unk04;                          // 04
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
    unsigned char _pad_18[0x10];
    unsigned short unk28;  // 28
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_14086d1b0_src) == 0x30, "Struct_14086d1b0_src layout");
}
extern "C" bool BSPathingLocation_ResolveNavMeshInfo_b70b0(void*);  // 1411b70b0
extern "C" unsigned char BSPathingLocation_HasNavMeshData(void*);  // 1411b7080
extern "C" bool CombatNavmeshSearchT_MoveAlongSurface(void*, void*, void*, void*);  // 14086bbd0
extern "C" long long BSNavmesh_ComputeTriangleZForLocation(BSNavmesh*, unsigned short, void*, void*);  // 1411e3a50
extern "C" long long BSNavmesh_QNavmeshInfo(long long);  // 1411deea0
extern "C" char* BSPathingLocation_ctor_b6900(void*, void*, void*, unsigned short);  // 1411b6900
extern "C" void* BSPathingLocation_assign(void*, const void*);  // 1411b6ae0
extern "C" void BSPathingLocation_dtor_b6ab0(void*);  // 1411b6ab0

namespace {
struct Tmp {
    char b[48];
    __forceinline ~Tmp() { BSPathingLocation_dtor_b6ab0(b); }
};
}

extern "C" bool sub_14086d1b0(Struct_14086d1b0* src /* src: GUESS (low) */, NiPoint3* ctxObj /* src: GUESS (low) */,
                              Opaque_1408693f0_arg3* out /* src: GUESS (high) */, Opaque_14086d1b0_aux* aux /* src: GUESS (low) */) {
    if (BSPathingLocation_ResolveNavMeshInfo_b70b0(src) && BSPathingLocation_HasNavMeshData(src)) {
        char probe[0x28];  // src: GUESS (medium)
        ((Struct_14086d1b0_probe*)probe)->navmesh = ((Struct_14086d1b0_unk10*)src->unk10)->navmesh;
        ((Struct_14086d1b0_probe*)probe)->triangleIndex = src->unk28;
        ((Struct_14086d1b0_probe*)probe)->edgeIndex = 0xFFFFFFFFu;
        ((Struct_14086d1b0_probe*)probe)->locationX = src->unk00;
        ((Struct_14086d1b0_probe*)probe)->locationY = src->unk04;
        ((Struct_14086d1b0_probe*)probe)->locationZ = src->unk08;
        // 0x28 navmesh hit {mesh; u16 poly @8; u32 edge @0x10; point @0x18}: the callee writes all of it (retail: the point
        // passed to sub_1411e3a50 / sub_1411b6900 is this record's +0x18)
        struct {
            long long h;
            unsigned short w;
            unsigned short pad0a;
            int pad0c;
            int edge;
            int pad14;
            float pos[3];
            int pad24;
        } r;  // src: GUESS (medium)
        static_assert(sizeof(r) == 0x28, "retail layout");
        float(&pos)[3] = r.pos;  // src: GUESS (medium)
        pos[0] = 0.0f;
        pos[1] = 0.0f;
        pos[2] = 0.0f;
        struct {
            void* p;
            void* q;
        } ctx;  // src: GUESS (medium)
        ctx.p = probe;
        ctx.q = ctxObj;
        char scratch[8];  // src: GUESS (low)
        bool ok = CombatNavmeshSearchT_MoveAlongSurface(&ctx, scratch, aux, &r);  // src: GUESS (medium)
        if (!ok) BSNavmesh_ComputeTriangleZForLocation((BSNavmesh*)r.h, r.w, &pos[0], &pos[2]);
        Tmp t;  // src: GUESS (low)
        long long x = BSNavmesh_QNavmeshInfo(r.h);  // src: GUESS (low)
        BSPathingLocation_assign(out, BSPathingLocation_ctor_b6900(t.b, pos, (void*)x, r.w));
        return ok;
    }
    BSPathingLocation_assign(out, src);
    return false;
}
