// name: CombatNavmeshSearchT::FindNavmeshRecordForPosition  // src: GUESS (confidence: low) (gates on sub_1411b70b0/sub_1411b7080, runs navmesh hit query via sub_14086c310, copies lookup result)
// sub_14086d2f0: conditional key build + lookup via sub_14086c310/sub_1411e3a50/sub_1411b6900, result copied to a3.
#include "types/Struct_1411b6900.h"
struct BSNavmesh;

// Opaque_14086d2f0_outRec: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086d2f0_outRec;

namespace {
// Struct_14086d2f0_self_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14086d2f0_self::unk10; class not known)
struct Struct_14086d2f0_self_unk10 {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_14086d2f0_self_unk10) == 0x30, "Struct_14086d2f0_self_unk10 layout");
}

namespace {
// Struct_14086d2f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086d2f0_self {
    int posX;                          // 00  src: GUESS (low)
    int posY;                          // 04  src: GUESS (low)
    int posZ;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    Struct_14086d2f0_self_unk10* navMesh;  // 10  src: GUESS (low) (field of BSPathingLocation)
    unsigned char _pad_18[0x10];
    unsigned short triangle;  // 28  src: GUESS (low) (field of BSPathingLocation)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_14086d2f0_self) == 0x30, "Struct_14086d2f0_self layout");
}
struct Rec;

extern "C" void BSPathingLocation_ResolveNavMeshInfo_b70b0(void* a);  // 1411b70b0
extern "C" unsigned char BSPathingLocation_HasNavMeshData(void* a);  // 1411b7080
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0
extern "C" long long BSNavmesh_ComputeTriangleZForLocation(BSNavmesh* self, unsigned short triIndex, void* query, void* outHeight);  // 1411e3a50
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" char* BSPathingLocation_ctor_b6900(void* self, void* key, void* h, unsigned short w);  // 1411b6900
extern "C" bool NavmeshStraightLineRayCast(void* rayIn, void* p2, void* p3, void* outResult);  // 14086c310

namespace {
// 0x28 navmesh hit {mesh p; u16 poly w @8; u32 edge @0x10; point @0x18}: sub_14086c310 writes all of it; retail
// passes the point (+0x18/+0x20) to sub_1411e3a50 / sub_1411b6900
struct Pair {
    long long p;
    unsigned short w;
    unsigned short pad0a;
    int pad0c;
    int edge;
    int pad14;
    long long pt;
    int ptz;
    int pad24;
};
static_assert(sizeof(Pair) == 0x28, "retail layout");
struct Scratch {
    char buf[48];
    ~Scratch() { BSPathingLocation_dtor_b6ab0(buf); }
};
}

extern "C" char sub_14086d2f0(Struct_14086d2f0_self* self /* src: GUESS (medium) */, long long* keyArg /* src: GUESS (low) */, Opaque_14086d2f0_outRec* outRec /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */) {
    Pair out;  // src: GUESS (medium) navmesh hit filled by sub_14086c310
    char keyBuf[8];  // src: GUESS (low) scratch passed as p2 to sub_14086c310
    long long& ptRef = out.pt;  // src: GUESS (medium) retail rsp0-0x88 = out+0x18
    int& ptzRef = out.ptz;  // src: GUESS (medium) alias of out.ptz
    ptRef = 0;
    ptzRef = 0;
    // splitlocal_fix: retail stack record rsp+0x68..0x72 {v19 +0x0, v20 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slot[0x8 + 0x20];  // src: GUESS (low) retail stack record
    using slot_t0 = long long;  // src: GUESS (low)
    slot_t0& meshKey = *reinterpret_cast<slot_t0*>(slot + 0x8 + 0x0);  // src: GUESS (medium) mesh pointer from self->+0x10->+0x28
    static_assert(sizeof(slot_t0) <= 0x8, "splitlocal_fix: meshKey overruns its retail slot");
    using slot_t1 = unsigned short;  // src: GUESS (low)
    slot_t1& polyW = *reinterpret_cast<slot_t1*>(slot + 0x8 + 0x8);  // src: GUESS (medium) copy of self->+0x28
    static_assert(sizeof(slot_t1) <= 0x2, "splitlocal_fix: polyW overruns its retail slot");
    // slf_extend: v21 [rsp+0x78] = record slot + 0x10 (retail); was a stand-alone local outside the record
    using slot_t2 = unsigned int;  // src: GUESS (low)
    slot_t2& edgeInit = *reinterpret_cast<slot_t2*>(slot + 0x8 + 0x10);  // src: GUESS (low) set to 0xFFFFFFFF
    static_assert(sizeof(slot_t2) <= 0x4, "slf_extend: edgeInit overruns its retail slot");
    int hdr0, hdr1, hdr2;  // src: GUESS (low) first three ints of self
    long long* args[2];  // src: GUESS (low) argument pair for sub_14086c310
    char hit;  // src: GUESS (medium) return value of sub_14086c310
    if (reinterpret_cast<unsigned char (*)(char*)>(BSPathingLocation_ResolveNavMeshInfo_b70b0)((char*)self) && BSPathingLocation_HasNavMeshData(self)) {
        Scratch s;
        unsigned short w = self->triangle;
        meshKey = self->navMesh->unk28;
        polyW = w;
        edgeInit = 0xFFFFFFFFu;
        hdr0 = self->posX;
        hdr1 = self->posY;
        hdr2 = self->posZ;
        ptRef = 0;
        ptzRef = 0;
        args[0] = &meshKey;
        args[1] = keyArg;
        hit = NavmeshStraightLineRayCast(args, keyBuf, (void*)ctx, &out);  // src: GUESS (low)
        if (!hit)
            BSNavmesh_ComputeTriangleZForLocation((BSNavmesh*)out.p, out.w, &ptRef, &ptzRef);
        unsigned long long h = BSNavmesh_QNavmeshInfo((char*)out.p);  // src: GUESS (low) hash of mesh
        Struct_1411b6900* found = (Struct_1411b6900*)BSPathingLocation_ctor_b6900(s.buf, &ptRef, (void*)h, out.w);  // src: GUESS (low) lookup result
        BSPathingLocation_assign(outRec, found);
        return hit;  // src: GUESS (low)
    } else {
        BSPathingLocation_assign(outRec, self);
        return 0;
    }
}
