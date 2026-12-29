// Pathing: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Pathing.h
#include "types/PathingRequest.h"
#include "types/Struct_1411bb8d0.h"
#include "polymorphic_object.h"
#include "types/Struct_1408dc9d0.h"
#include "types/Pathing.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "types/Struct_141203070.h"
#include "types/BSNavmesh.h"
#include "skd_ints.h"

namespace {
// Struct_1411bb8d0_area_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411bb8d0_area_2 {
    unsigned char _pad_0[0x60];
    float unk60;                        // 60
    float unk64;                        // 64
    float unk68;                        // 68
    float unk6C;                        // 6C
};
static_assert(sizeof(Struct_1411bb8d0_area_2) == 0x70, "Struct_1411bb8d0_area_2 layout");
}

namespace {
// Struct_1411bb8d0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411bb8d0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_1411bb8d0_data_el) == 0xC, "Struct_1411bb8d0_data_el layout");
}

namespace {
// Struct_1411b90f0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411b90f0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x48];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411b90f0_unk00) == 0x60, "Struct_1411b90f0_unk00 layout");
}

namespace {
// Struct_1411bb8d0_wt_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411bb8d0_wt_2 {
    unsigned char _pad_0[0x6];
    unsigned char unk06[0x2];  // 06  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411bb8d0_wt_2) == 0x8, "Struct_1411bb8d0_wt_2 layout");
}

namespace {
// Struct_1411bb8d0_wt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411bb8d0_wt {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_1411bb8d0_wt) == 0x10, "Struct_1411bb8d0_wt layout");
}

// Opaque_1411bb220_filter1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411bb220_filter1;

// Opaque_1411bb220_filter2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411bb220_filter2;
extern "C" {
extern int DAT_1431ee908;  // thread-safe-static guard
extern char DAT_1431ee5e8[];  // static handler map (0x320 bytes)
extern unsigned long long DAT_1431ee5ec;  // capacity / free (8 bytes at +4)
extern unsigned DAT_1431ee5f4;
extern char* DAT_1431ee5f8;  // sentinel
extern char* DAT_1431ee900;  // entries
extern char DAT_1420b32e4[];  // empty-sentinel object
void sub_14178ddd0(void);  // atexit cleanup
void crt_Init_thread_header(int*);
void crt_Init_thread_footer(int*);
int crt_atexit(void*);
void BSCRC32_CRC_4Bytes(unsigned*, int);
void BSPathingLocation_ClearTriangleData(void*);
bool BSPathingSolution_IsValid(void*);
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" __declspec(thread) int _Init_thread_epoch;
// CRT thread-static epoch (retail TLS +0x2a08)
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
struct Ent {
    int key;
    int pad;
    void** handler;
    Ent* next;
};
}
extern "C" void* DAT_1431ec8d8;
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
extern "C" unsigned* BSPathingLocation_ctor_b6950(unsigned* self, unsigned* point, long long param_3, long long param_4);  // 1411b6950
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" bool BSPathing_CheckLineOfSight_bae60(void* self, float* key, void* context, void* outItem, void* a5);  // 1411bae60
namespace {
// Struct_1411bb8d0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411bb8d0_target {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411bb8d0_target) == 0x10, "Struct_1411bb8d0_target layout");
}
namespace {
// Struct_1411bb8d0_area: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411bb8d0_area {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
    unsigned char _pad_40[0x8];
    unsigned int unk48;  // 48
    unsigned char _pad_4C[0x14];
    float unk60;                        // 60
    float unk64;                        // 64
    float unk68;                        // 68
    float unk6C;                        // 6C
};
static_assert(sizeof(Struct_1411bb8d0_area) == 0x70, "Struct_1411bb8d0_area layout");
}
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" char DAT_141824804[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" unsigned char BSPathingLocation_ResolveNavMeshInfo_b70b0(char* loc);  // 1411b70b0
extern "C" char BSPathingLocation_GetNavMeshAndTriangle_b6f20(char* loc, void* outMesh, unsigned short* outTri);  // 1411b6f20
extern "C" void sub_141203110(void* area);
extern "C" __m128 sincosf_a8050(float angle);  // 1415a8050
extern "C" unsigned char sub_1412030f0(long long area, int meshId, unsigned* outBase);
extern "C" uint8_t sub_1411c70b0(BSNavmesh* mesh, uint16_t tri);
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* size, void*** functor, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned elem);  // 140ce0a20
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" unsigned int BSNavmesh_FindInterectingEdge(BSNavmesh* mesh, unsigned short tri, int fromEdge, float* from, float* to, void* out);  // 1411e5120
extern "C" long long* BSNavmesh_GetEdgeVertices_df780(char* mesh, void* outPair, unsigned short tri, unsigned edge);  // 1411df780
extern "C" float* BSNavmeshMath_ClosestPointOnSegmentToLine_faea0(float* a, float* b, float* p, float* to, float* out);  // 1411faea0
namespace {
struct ScrapArr {  // BSScrapArray<u64>: +0x8 data, +0x10 capacity, +0x18 size
    uint64_t a;
    uint64_t* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
    unsigned pad1c;
};
struct Functor {
    void* vt;
    void* arr;
};

__forceinline char* Tri(BSNavmesh* mesh, unsigned tri) { return (char*)mesh->triangles.data + ((uint64_t)(uint16_t)tri << 4); }

__forceinline char EdgeCount(char* t) {  // edges +6/+8/+0xa that have a neighbour
    char n = 0;
    unsigned short* e = (unsigned short*)(t + 6);
    for (int k = 0; k < 3; ++k, ++e) {
        char c = n + 1;
        if (*e == 0xffff) c = n;
        n = c;
    }
    return n;
}

__forceinline void Push(ScrapArr& arr, uint64_t v) {
    Functor f = {vtbl_1417efb40, &arr};
    unsigned i = BSTArrayBase_AddUninitialized(&arr.size, &f, arr.cap, 8);
    f.vt = vtbl_1417e1408;
    arr.data[i] = v;
}

__forceinline void Release(char* p) {
    if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
        ((PolymorphicObject*)p)->DeletingDtor(1);
}
}

// sub_1411bc2c0  name: BSPathing::DoAABBsOverlap  // src: FO4_PDB (order: between 1411b9360 and 1411c0a10; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 78, here 79)
// sub_1411bc2c0: AABB overlap test: box (a3 = min, a2 = max) vs box (a4 = min, a5 = max); strict compares on x/y/z.
bool Pathing::DoAABBsOverlap(float* boxAMax /* src: GUESS (high) */, float* boxAMin /* src: GUESS (high) */, float* boxBMin /* src: GUESS (high) */, float* boxBMax /* src: GUESS (high) */) {
    SKD_FN(1411bc2c0);
    // Strict comparisons: boxes that merely touch on a face do not count as overlapping.
    return boxAMin[0] > boxBMin[0] && boxAMax[0] < boxBMax[0] && boxAMin[1] > boxBMin[1] && boxAMax[1] < boxBMax[1] && boxAMin[2] > boxBMin[2] && boxAMax[2] < boxBMax[2];
}
