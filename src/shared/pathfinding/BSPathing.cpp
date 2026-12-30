// BSPathing: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathing.h
#include "array_element.h"
#include "types/ITrianglePathSplitter.h"
#include "ref_release.h"
#include "types/Pathing.h"
#include "types/IPathBuilder.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "types/BSPathing.h"
#include "types/PathingRequest.h"
#include "polymorphic_object.h"
#include "types/Struct_1408dc9d0.h"
#include <intrin.h>
#include <string.h>
#include "skd_ints.h"
#include "types/Struct_1411bb8d0.h"
#include "types/Struct_141203070.h"
#include "types/BSNavmesh.h"
#include <stddef.h>
#include "types/Struct_1411c7090.h"
#include "types/IPathSmootherRayCast.h"
#include "types/PathSmootherRayCastUsePreferredTris.h"
#include "types/Struct_1411b6600.h"
#include "types/Struct_14036d610.h"
#include "types/PathingLockData.h"
#include <math.h>
#include "types/Struct_1411b6f20.h"
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor
#include "ref28_spin_guards.h"
#include "types/_nested.h"
#include "types/Struct_1411be520.h"
#include "types/BSPathingRequest.h"
#include "types/Struct_140502030.h"
#include "global_names.h"  // global names

namespace {
// Struct_Release_a0_8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Release_a0_8 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_assignRef_a1_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_assignRef_a1_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1411b90f0_req: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411b90f0_req {
    unsigned char _pad_0[0xA8];
    signed char isPathIncomplete;  // A8  src: GUESS (low)
};
}

namespace {
// Struct_1411bb8d0_a0: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_1411bb8d0_a0 {
    unsigned char _pad_0[0x30];
    void* triangleScores;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x10];
    unsigned int navmeshCount;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x10];
    signed char maxScore;                  // 5C  src: GUESS (medium)
    unsigned char minScore;                // 5D  src: GUESS (medium)
};
}

namespace {
// Struct_BSNavmesh_triangles_data_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BSNavmesh_triangles_data_el_2 {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
}

namespace {
// Struct_1411bb8d0_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411bb8d0_i {
    unsigned char _pad_0[0x4];
    signed char edgeCount;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_1411bb8d0_j: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411bb8d0_j {
    unsigned char _pad_0[0x4];
    signed char edgeCount;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_1411bb8d0_k: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411bb8d0_k {
    unsigned char _pad_0[0x4];
    signed char edgeCount;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_1411bb8d0_m: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411bb8d0_m {
    unsigned char _pad_0[0x4];
    signed char edgeCount;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_1411bf0c0_e_b: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_1411bf0c0_e_b {
    unsigned char _pad_0[0x28];
    long long unk28;                    // 28
    unsigned short unk30;               // 30
    unsigned char _pad_32[0x6];
    unsigned int goalX;                 // 38  src: GUESS (low)
    unsigned int goalY;                 // 3C  src: GUESS (low)
    unsigned int goalZ;                 // 40  src: GUESS (low)
};
}

namespace {
// Struct_1411bf0c0_o: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411bf0c0_o {
    unsigned char _pad_0[0x48];
    char* goalAction;  // 48  src: GUESS (medium)
};
}

namespace {
// Struct_1411bf0c0_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411bf0c0_a0 {
    unsigned char _pad_0[0x30];
    char* action;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_1411bf0c0_pieceArr_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411bf0c0_pieceArr_el {
    unsigned char node[0x48];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1411c0530_refs: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411c0530_refs {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1411be3c0_srcData_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411be3c0_srcData_el {
    unsigned char location[0x38];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1411be3c0_slot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411be3c0_slot {
    unsigned char _pad_0[0xD0];
    unsigned int flags;  // D0  src: GUESS (medium)
};
}

namespace {
// Struct_1411be520_unk90_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411be520_unk90_el {
    unsigned char unk00[0x48];  // 00
};
}

namespace {
// Struct_1411bfa50_unk28_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411bfa50_unk28_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1411bf0c0_src_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411bf0c0_src_el {
    unsigned char node[0x48];  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1411bf0c0_src_el) == 0x48, "Struct_1411bf0c0_src_el layout");
}

namespace {
// Struct_1411bf0c0_unk08_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1411bf0c0_unk08_el {
    unsigned char location[0x20];  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1411bf0c0_unk08_el) == 0x20, "Struct_1411bf0c0_unk08_el layout");
}

namespace {
// Struct_1411c52e0_copyRec_dst: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_1411c52e0_copyRec_dst {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
};
static_assert(sizeof(Struct_1411c52e0_copyRec_dst) == 0x1C, "Struct_1411c52e0_copyRec_dst layout");
}

namespace {
// Struct_1411c52e0_initElem_e: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_1411c52e0_initElem_e {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    long long unk20;  // 20
    unsigned char _pad_28[0x10];
    long long unk38;                    // 38
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
    long long unk48;                    // 48
    unsigned char unk50[0x20];          // 50
    unsigned char unk70[0x8];           // 70
};
static_assert(sizeof(Struct_1411c52e0_initElem_e) == 0x78, "Struct_1411c52e0_initElem_e layout");
}

namespace {
// Struct_1411c52e0_reserveScrap_arr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411c52e0_reserveScrap_arr {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x8];  // 18
};
static_assert(sizeof(Struct_1411c52e0_reserveScrap_arr) == 0x20, "Struct_1411c52e0_reserveScrap_arr layout");
}

struct BSPathing;
struct MemoryManager;

namespace {
// Struct_1404d6b80_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d6b80_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    void* unk20;                        // 20
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404d6b80_self) == 0x30, "Struct_1404d6b80_self layout");
}

namespace {
// Struct_1404d6b80_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d6b80_table {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1404d6b80_table) == 0x18, "Struct_1404d6b80_table layout");
}

// Opaque_1404d6b80_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404d6b80_table;
extern "C" void* DAT_1431df208;
extern "C" void* DAT_1431eccb8;
extern "C" char DAT_1418dcd70[];
extern "C" char DAT_1418dcdd0[];
extern "C" char DAT_1418dce20[];
extern "C" char DAT_1418dce80[];
extern "C" char DAT_1420b32a8[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" BSPathing* BSPathing_ctor(void* sub /* src: GUESS (low) */);  // 1411b9070
extern "C" void* MovementManager_ctor_fd4f0(void* sub /* src: GUESS (low) */);  // 1411fd4f0
extern "C" void BSPathingRequest_InitSDM();  // 1411cba70
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141abc9a0[];
extern "C" char DAT_141868408[];
extern "C" long long DAT_1431ec8d8;
namespace {
// Struct_1411b90f0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411b90f0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char start[0x48];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of PathingRequest)
    unsigned char goalLocation[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
extern "C" extern int DAT_1431ee908;  // thread-safe-static guard
extern "C" extern char DAT_1431ee5e8[];  // static handler map (0x320 bytes)
extern "C" extern unsigned long long DAT_1431ee5ec;  // capacity / free (8 bytes at +4)
extern "C" extern unsigned DAT_1431ee5f4;
extern "C" extern char* DAT_1431ee5f8;  // sentinel
extern "C" extern char* DAT_1431ee900;  // entries
extern "C" extern char DAT_1420b32e4[];  // empty-sentinel object
extern "C" void sub_14178ddd0(void);  // atexit cleanup
extern "C" void crt_Init_thread_header(int*);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int*);  // 1415a7cac
extern "C" int crt_atexit(void*);  // 1415a7930
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, int);  // 140ce2570
extern "C" void BSPathingLocation_ClearTriangleData(void*);  // 1411b7d80
extern "C" bool BSPathingSolution_IsValid(void*);  // 1411d7a50
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}
namespace {
struct Ent {
    int key;
    int pad;
    void** handler;
    Ent* next;
};
}
// Opaque_1411bb220_filter1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411bb220_filter1;
// Opaque_1411bb220_filter2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411bb220_filter2;
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
extern "C" unsigned* BSPathingLocation_ctor_b6950(unsigned* self, unsigned* point, long long param_3, long long param_4);  // 1411b6950
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" bool BSPathing_CheckLineOfSight_bae60(void* self, float* key, void* context, void* outItem, void* a5);  // 1411bae60
namespace {
struct TagScope_1411bb220 {
    unsigned prev;
    __forceinline TagScope_1411bb220() : prev(core1_tlsAllocTag) {
        core1_tlsAllocTag = 0x4B;
    }
    __forceinline ~TagScope_1411bb220() {
        core1_tlsAllocTag = prev;
    }
};
}
namespace {
struct NiPoint3 {
    float x;
    float y;
    float z;
};
}
namespace {
struct NavPoint {
    unsigned data[12];
    __forceinline NavPoint(NiPoint3* pos /* src: GUESS (medium) */, const float* ref /* src: GUESS (medium) */) {
        BSPathingLocation_ctor_b6950(data, reinterpret_cast<unsigned*>(pos), reinterpret_cast<long long>(ref), 0);
    }
    __forceinline ~NavPoint() {
        BSPathingLocation_dtor_b6ab0(data);
    }
};
}
namespace {
__forceinline bool CheckLine(float* p1 /* src: GUESS (medium) */, void* p2 /* src: GUESS (medium) */, void* a4 /* src: GUESS (low) */, void* a5 /* src: GUESS (low) */) {
    TagScope_1411bb220 scope;  // src: GUESS (medium)
    return BSPathing_CheckLineOfSight_bae60((*(void**)&BSPathing_pInstance), p1, p2, a4, a5);
}
}
namespace {
// Struct_1411bb8d0_area_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411bb8d0_area_2 {
    unsigned char _pad_0[0x60];
    float centerX;                        // 60  src: GUESS (medium)
    float centerY;                        // 64  src: GUESS (medium)
    float centerZ;                        // 68  src: GUESS (medium)
    float radius;                        // 6C  src: GUESS (medium)
};
}
namespace {
// Struct_1411bb8d0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411bb8d0_data_el {
    unsigned char edgeInfo[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x4];
};
}
namespace {
// Struct_1411bb8d0_wt_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411bb8d0_wt_2 {
    unsigned char _pad_0[0x6];
    unsigned char extraEdgeIndices[0x2];  // 06  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
// Struct_1411bb8d0_wt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411bb8d0_wt {
    unsigned char _pad_0[0xC];
    int flags;  // 0C  src: GUESS (medium)
};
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
}
namespace {
struct Functor {
    void* vt;
    void* arr;
};
}
namespace {
__forceinline char* Tri(BSNavmesh* mesh, unsigned tri) { return (char*)&((clib::BSNavmeshTriangle*)mesh->triangles.data)[(uint64_t)(uint16_t)tri]; }
}
namespace {
__forceinline char EdgeCount(char* t) {  // edges +6/+8/+0xa that have a neighbour
    char n = 0;
    unsigned short* e = (unsigned short*)&((clib::BSNavmeshTriangle*)t)->triangles[0];
    for (int k = 0; k < 3; ++k, ++e) {
        char c = n + 1;
        if (*e == 0xffff) c = n;
        n = c;
    }
    return n;
}
}
namespace {
__forceinline void Push(ScrapArr& arr, uint64_t v) {
    Functor f = {vtbl_1417efb40, &arr};
    unsigned i = BSTArrayBase_AddUninitialized(&arr.size, &f, arr.cap, 8);
    f.vt = vtbl_1417e1408;
    arr.data[i] = v;
}
}
namespace {
__forceinline void Release(char* p) {
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_Release_a0_8*)p)->unk08[0], -1) == 1)
        ((PolymorphicObject*)p)->DeletingDtor(1);
}
}
namespace {
// Struct_1411bef90_v16: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411bef90_v16 {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x4];  // 14  src: SHAPE (embedded object: address only)
};
}
extern "C" char DAT_141abc9f0[];
extern "C" char* sub_141241940(char* a);
extern "C" unsigned char BSPathing_PiecewiseSmoothPath_bf0c0(Pathing* self, long long a2, Struct_1411c7090* a3, IPathSmootherRayCast* a4, void* a5, long long a6, long long a7, long long a8, long long a9, long long a10);  // 1411bf0c0
extern "C" void** TrianglePathWaterAndLedgeSplitter_dtor(char* self);  // 1411c0890
namespace {
// retail object at rsp+0x60, 0x70 bytes: +0 vtbl, +8 a2, +0x10 dword, +0x14 sub_141241940 member,
// +0x28/+0x30 qwords, +0x38 dword, +0x40 array size (sub_140ce0970), +0x48/+0x50 qwords, +0x58 dword,
// +0x60 array size (sub_140ce0970)
struct Splitter {
    void* v14[2];
    int v15;
    char v16[28];
    long long v17;
    int v18;
    int pad3c;
    int v19[2];
    long long v20;
    long long v21;
    int v22;
    int pad5c;
    int v23[4];
    ~Splitter() { TrianglePathWaterAndLedgeSplitter_dtor((char*)this); }
};
}
namespace {
// Struct_1411bf0c0_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411bf0c0_e {
    unsigned char _pad_0[0x10];
    unsigned int startX;                 // 10  src: GUESS (low)
    unsigned int startY;                 // 14  src: GUESS (low)
    unsigned int startZ;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    char* startAction;  // 20  src: GUESS (medium)
};
}
namespace {
// Struct_1411bf0c0_a: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411bf0c0_a {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
    unsigned int x;                 // 10  src: GUESS (low)
    unsigned int y;                 // 14  src: GUESS (low)
    unsigned int z;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    char* action;  // 20  src: GUESS (medium)
};
}
namespace {
// Struct_1411bf0c0_src: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1411bf0c0_src {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x34];
};
}
namespace {
// Struct_1411bf0c0_last: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411bf0c0_last {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
    unsigned int x;                 // 10  src: GUESS (low)
    unsigned int y;                 // 14  src: GUESS (low)
    unsigned int z;                 // 18  src: GUESS (low)
};
}
namespace {
// Struct_1411bf0c0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411bf0c0_obj {
    void* unk00;  // 00
};
}
// Opaque_1411bf0c0_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411bf0c0_elem;
// Opaque_1411bf0c0_tmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411bf0c0_tmp;
namespace {
// Struct_1411bf0c0_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411bf0c0_c {
    unsigned char _pad_0[0x30];
    long long action;  // 30  src: GUESS (medium)
};
}
namespace {
struct Struct_1411bf0c0_dst;
}
namespace {
// Struct_1411bf0c0_curA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411bf0c0_curA {
    unsigned char _pad_0[0x8];
    Struct_1411bf0c0_dst* entries;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_1411bf0c0_a10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411bf0c0_a10 {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
}
namespace {
// Struct_1411bf0c0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411bf0c0_dst {
    long long unk00;                    // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
}
namespace {
// Struct_1411bf0c0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411bf0c0_cur {
    unsigned char _pad_0[0x28];
    long long unk28;                    // 28
    unsigned short unk30;               // 30
    unsigned char _pad_32[0x6];
    unsigned int goalX;                 // 38  src: GUESS (low)
    unsigned int goalY;                 // 3C  src: GUESS (low)
    unsigned int goalZ;                 // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
    char* goalAction;  // 48  src: GUESS (medium)
};
}
namespace {
// Struct_1411bf0c0_ne: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411bf0c0_ne {
    long long unk00;                    // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int startX;                 // 10  src: GUESS (low)
    unsigned int startY;                 // 14  src: GUESS (low)
    unsigned int startZ;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    char* startAction;  // 20  src: GUESS (medium)
};
}
extern "C" char DAT_1417efb40[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void* alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" unsigned BSTScrapArray_Push_e9760(char* self, char* e);  // 1404e9760
extern "C" void BSPathingNode_dtor(char* self);  // 141203e30
extern "C" Struct_1411b6600* BSPathingNode_ctor_03c80(void* dst, void* arNode);  // 141203c80
extern "C" void BSPathingNode_SetActionAtNode(void* self, void* srcRef);  // 141204030
extern "C" void* BSPathSmootherPOVSearch_ctor(void* self, unsigned long long a2, unsigned long long a3, unsigned long long a4,
                                              unsigned long long a5, unsigned long long a6, unsigned long long a7,
                                              unsigned long long a8);
extern "C" unsigned char BSPathSmootherPOVSearch_SmoothPath(char* self, char* start, char* goal);  // 141238340
extern "C" long long BSPathSmootherPOVSearch_dtor_381e0(void* self);  // 1412381e0
extern "C" int MovementMessageJump_GetClassType();  // 14121b360
extern "C" char* BSPathingSolution_GetLastNode_c7090(Struct_1411c7090* a);
extern "C" void sub_1411c4a10(char* self);
namespace {
struct ScrapArr_1411bf0c0 {
    void* alloc;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};
}
namespace {
inline void release(char* p) {
    if (p) refs::Release((refs::CountedObject*)p);
}
}
namespace {
// reserve one element in the scrap array at `arr` (size +0x18, capacity +0x10) with a stack allocator functor
inline unsigned reserveScrap(char* arrArg, unsigned esz) {
    Struct_1411c52e0_reserveScrap_arr* arr = (Struct_1411c52e0_reserveScrap_arr*)arrArg;
    void* f[2];
    f[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f[1] = arr;
    unsigned r = BSTArrayBase_AddUninitialized((unsigned*)arr->unk18, f, arr->unk10, esz);
    f[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    return r;
}
}
namespace {
// refcounted pointer assignment into *slot
inline void assignRef(char** slot, char* np) {
    char* old = *slot;
    if (np != old) {
        if (np)
            _InterlockedIncrement((volatile long*)&((Struct_assignRef_a1_2*)np)->unk08[0]);
        *slot = np;
        release(old);
    }
}
}
namespace {
// fresh segment element (the parts the retail code clears)
inline void initElem(char* eArg) {
    Struct_1411c52e0_initElem_e* e = (Struct_1411c52e0_initElem_e*)eArg;
    e->unk10 = 0;
    e->unk18 = 0;
    e->unk20 = 0;
    e->unk38 = 0;
    e->unk40 = 0;
    e->unk48 = 0;
    char* A = (char*)e->unk50;
    *(long long*)A = 0;
    ((clib::BSScrapArray<void>*)A)->data = 0;
    ((clib::BSScrapArray<void>*)A)->capacity = 0;
    ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&((clib::BSScrapArray<void>*)A)->size);
    char* B = (char*)e->unk70;
    *(long long*)B = 0;
    ((clib::BSScrapArray<void>*)B)->data = 0;
    ((clib::BSScrapArray<void>*)B)->capacity = 0;
    ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&((clib::BSScrapArray<void>*)B)->size);
}
}
namespace {
// copy a 0x20-byte path record {qword, word, 3 dwords}
inline void copyRec(char* dstArg, const char* srcArg) {
    Struct_1411c52e0_copyRec_dst* dst = (Struct_1411c52e0_copyRec_dst*)dstArg;
    Struct_1411c52e0_copyRec_dst* src = (Struct_1411c52e0_copyRec_dst*)srcArg;
    *(long long*)dst = *(const long long*)src;
    dst->unk08 = src->unk08;
    dst->unk10 = src->unk10;
    dst->unk14 = src->unk14;
    dst->unk18 = src->unk18;
}
}
namespace {
// two adjacent 0x28-byte nodes {qword +0, word +8, pos[3] +0x10, refptr +0x20}
struct NodePair {
    char a[0x28];
    char b[0x28];
};
}
namespace {
typedef char (*SplitFn)(void*, void*, void*, void*, void*);
}
namespace {
typedef char (*ExpandFn)(void*, void*, void*, void*, void*);
}
namespace {
typedef int (*Fn0)(void*);
}
namespace {
// Struct_1411c0530_a: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c0530_a {
    unsigned char _pad_0[0x8];
    long long items;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
}
extern "C" void BSPrecomputedNavmeshInfoSearch_ctor(void*);  // 1411c8a20
extern "C" void BSPrecomputedNavmeshInfoSearch_dtor(void*);  // 1411c8b30
extern "C" char BSNavmeshInfoSearch_Pathfind(void*, PathingLockData*, long long, long long, long long, long long, long long, int, char);  // 1411c8700
extern "C" void BSScrapNavmeshInfoPath_ctor(void*);  // 1411b8d60
extern "C" void BSScrapArray_Assign(long long, void*);  // 1411c3ee0
extern "C" void BSTArray_BSTSmartPointer_PathNode_Assign(long long, void*);  // 1411c40a0
extern "C" void BSScrapArray_dtor(void*);  // 1404c3790
extern "C" char BSPrecomputedNavmeshInfoPathUtils_ReversePath(void*, Struct_14036d610*);  // 1411f1030
extern "C" char BSPrecomputedNavmeshInfoPathUtils_MergePaths_f12b0(void*, void*, Struct_14036d610*);  // 1411f12b0
extern "C" long long BSPrecomputedNavmeshInfoPathMap_GetPrecomputedPath(long long, long long, long long);  // 1411f0b00
extern "C" char BSPrecomputedNavmeshInfoPathUtils_MergePaths_f1580(void*, long long, void*, Struct_14036d610*);  // 1411f1580
extern "C" long long DAT_1433508f8;
namespace {
struct Walker {
    char b[576];
    Walker() { BSPrecomputedNavmeshInfoSearch_ctor(b); }
    ~Walker() { BSPrecomputedNavmeshInfoSearch_dtor(b); }
};
}
namespace {
struct Path {
    char a[0x20];
    char m[0x20];
    Path() { BSScrapNavmeshInfoPath_ctor(this); }
    ~Path() {
        BSScrapArray_dtor(m);
        if ((long long)((clib::BSScrapArray<void>*)a)->data) {
            BSScrapArrayAllocator_Deallocate(a);
            ((clib::BSScrapArray<void>*)a)->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&((clib::BSScrapArray<void>*)a)->size);
    }
};
}
namespace {
// Struct_1411b9070_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b9070_sub {
    unsigned char _pad_0[0x8];
    unsigned int deltaZAbove;                 // 08  src: GUESS (low)
    unsigned int deltaZBelow;                 // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1411b9070_sub) == 0x10, "Struct_1411b9070_sub layout");
}
extern "C" char vtbl_141abc9a0[];
extern "C" char vtbl_141868420[];
extern "C" void BSPathBuilder_ctor_04570(void* obj, __int64 aspRequest, __int64 aspSolution);  // 141204570
extern "C" unsigned int BSPathBuilder_UpdatePathMoveToLow(void* obj);  // 141204c60
extern "C" void BSPathBuilder_dtor_04600(void* obj);  // 141204600
// 141204600
namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;

struct TagScope_1411b9360 {
    unsigned old;
    explicit TagScope_1411b9360(unsigned v) {
        old = g_tlsTag;
        g_tlsTag = v;
    }
    ~TagScope_1411b9360() { g_tlsTag = old; }
};

struct Helper {
    char d[48];
    Helper(__int64 a2, __int64 a3) { BSPathBuilder_ctor_04570(this, a2, a3); }
    ~Helper() { BSPathBuilder_dtor_04600(this); }
};
}
struct BSPathBuilder;
struct Opaque_1411b9480_left;
namespace {
// Struct_1411b9480_right: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b9480_right {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1411b9480_right) == 0x8, "Struct_1411b9480_right layout");
}
extern "C" bool BSPathBuilder_BuildPath(void* self);  // 141204690
// 141204600
namespace {
struct Guard {
    char d[48];
    __forceinline Guard(void* first /* src: GUESS (low) */, void* second /* src: GUESS (low) */) { ((BSPathBuilder * (*)(void* self, void* a, void* b)) BSPathBuilder_ctor_04570)(this, first, second); }
    __forceinline ~Guard() { ((void* (*)(BSPathBuilder* self))BSPathBuilder_dtor_04600)((BSPathBuilder*)this); }
};
}
namespace {
struct IAllocatorFunctor;
struct ScrapArray;
}
extern "C" void BSNavmeshMath_ProjectPointOntoSegment_f8f00(float* a1, float* a2, float* a3, float* a4);  // 1411f8f00
extern "C" char* BSNavmeshEdgeLocation_ctor(char* self, char* a2);  // 141237e80
extern "C" int EdgeSortFunction(const void*, const void*);  // 1411c1320
extern "C" __declspec(dllimport) void qsort(void* base, size_t num, size_t width, int (*compare)(const void*, const void*));
extern "C" float DAT_141b5bde4;
extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
namespace {

struct IAllocatorFunctor {
    void** vtbl;
    void* alloc;
    __forceinline IAllocatorFunctor(void* a) : vtbl(((void**)vtbl_1417efb40)), alloc(a) {}
    __forceinline ~IAllocatorFunctor() { vtbl = ((void**)vtbl_1417e1408); }
};

struct ArrayBase {
    unsigned size;
    __forceinline ArrayBase() { ((char* (*)(char* a))BSTArrayBase_ctor)((char*)this); }
    __forceinline ~ArrayBase() { ((void (*)())BSTArrayBase_dtor_e0ca0)(); }
};

struct ScrapArray {
    void* allocator;
    void* data;
    unsigned capacity;
    unsigned pad14;
    ArrayBase base;

    __forceinline ScrapArray() : allocator(0), data(0), capacity(0) {}
    __forceinline ~ScrapArray() {
        if (data) {
            ((void (*)(ScrapArray* arr))BSScrapArrayAllocator_Deallocate)(this);
            base.size = 0;
        }
    }
};

struct NavMesh {
    void (**vtbl)(NavMesh*, int);
    volatile long refCount;
    unsigned pad0C;
    float* vertices;
    void* unk18;
    void* unk20;
    uint16_t* triangles;
    void* unk30;
    unsigned numTriangles;
};

struct NavMeshPtr {
    NavMesh* p;
    __forceinline NavMeshPtr(NavMesh* m) : p(m) {
        if (m) {
            _InterlockedIncrement(&m->refCount);
        }
    }
    __forceinline ~NavMeshPtr() {
        if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct Candidate {
    NavMesh* mesh;
    uint16_t triIdx;
    uint16_t pad0A[3];
    unsigned edgeIdx;
    unsigned pad14;
    float x;
    float y;
    float z;
    unsigned pad24;
    float distSq;
    float dz;
};

struct OutEntry {
    uint64_t f0;
    uint16_t f8;
    uint16_t pad0A[3];
    uint32_t f10;
    uint32_t pad14;
    uint32_t f18;
    uint32_t f1C;
    uint32_t f20;
    uint32_t pad24;
};

struct InputArray {
    void* alloc;
    NavMesh** data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
};

struct OutputArray {
    void* alloc;
    OutEntry* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
};

}
extern "C" void* vtbl_141abca28[];
extern "C" const float DAT_1417ed6a8;
extern "C" void ProcessRefsInSphere(void* a1, const void* a2, float a3, void* a4);  // 1411c43f0
extern "C" bool sub_1411c6fd0(char* a, char* b, char* c, char* d);
namespace {

struct TagScope_1411b9af0 {
    unsigned old;
    __forceinline TagScope_1411b9af0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1411b9af0() {
        core1_tlsAllocTag = old;
    }
};

struct OutEdgeInfo {
    uint64_t f00;
    uint16_t f08;
    uint16_t pad0A[3];
    uint32_t f10;
    uint32_t pad14;
    float x;
    float y;
    float z;
    uint32_t pad24;
};

struct FindClosestOpenEdgeFunctor {
    void** vftable;
    float cx;
    float cy;
    float cz;
    float radius;
    uint64_t f18;
    uint16_t f20;
    uint16_t pad22[3];
    uint32_t f28;
    uint32_t pad2C;
    uint64_t xyZero;
    uint32_t zZero;
    uint32_t pad3C;
    float bestDistSq;

    __forceinline FindClosestOpenEdgeFunctor(const float* center, float r)
        : vftable(vtbl_141abca28),
          cx(center[0]),
          cy(center[1]),
          cz(center[2]),
          radius(r),
          xyZero(0),
          zZero(0),
          bestDistSq(kFloat_Max) {}

    __forceinline ~FindClosestOpenEdgeFunctor() {}
};

}
namespace {
// Struct_1411b9f00_path: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b9f00_path {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0xC];
    void* unk28;  // 28
    unsigned char _pad_30[0x8];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1411b9f00_path) == 0x40, "Struct_1411b9f00_path layout");
}
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
// 1411b6ab0
namespace {

struct TagScope_1411b9f00 {
    unsigned old;
    __forceinline TagScope_1411b9f00(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1411b9f00() {
        core1_tlsAllocTag = old;
    }
};

struct TempPoint {
    float x;
    float y;
    float z;
    char pad[0x24];
    __forceinline TempPoint() {
        BSPathingLocation_ctor_b65c0(this);
    }
    __forceinline ~TempPoint() {
        BSPathingLocation_dtor_b6ab0(this);
    }
};

__forceinline float Sqrt32(float v) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(v)));
}

}
// Opaque_1411bae00_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411bae00_ctx;
extern "C" __declspec(thread) unsigned cellaudit_tls768;
// 1411bae60
namespace {
struct TagScope_1411bae00 {
    unsigned old;
    __forceinline TagScope_1411bae00() {
        old = cellaudit_tls768;
        cellaudit_tls768 = 0x4B;
    }
    __forceinline ~TagScope_1411bae00() {
        cellaudit_tls768 = old;
    }
};
}
struct BSNavmesh;
namespace {
// Struct_1411bae60_outSrc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411bae60_outSrc {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1411bae60_outSrc) == 0xC, "Struct_1411bae60_outSrc layout");
}
// Opaque_1411bae60_arrRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411bae60_arrRef;
// Opaque_1411bae60_ctxRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411bae60_ctxRef;
extern "C" void* BSPathingLocation_assign(void* dst, const void* src);  // 1411b6ae0
extern "C" bool CombatNavmeshSearchT_RaycastAcrossNavmeshes(void* rec, void* arr, void* ctx, void* out);  // 1411c2030
extern "C" void* BSNavmesh_QNavmeshInfo(BSNavmesh* p);  // 1411deea0
extern "C" char* BSPathingLocation_ctor_b6900(void* tmp, void* src, void* name, unsigned short id);  // 1411b6900
namespace {
struct TagScope_1411bae60 {
    unsigned saved;
    TagScope_1411bae60() : saved(core1_tlsAllocTag) { core1_tlsAllocTag = 0x4b; }
    ~TagScope_1411bae60() { core1_tlsAllocTag = saved; }
};

struct Record {  // read by CombatNavmeshSearchT::RaycastAcrossNavmeshes
    void* handle;                       // 00
    short id;                           // 08
    unsigned char _pad_A[0x6];
    unsigned all_ones;  // 10
    unsigned char _pad_14[0x4];
    float v[3];  // 18
};
static_assert(offsetof(Record, all_ones) == 0x10 && offsetof(Record, v) == 0x18, "retail layout");
}
namespace {
// Struct_1411bb0d0_heldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411bb0d0_heldObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411bb0d0_heldObj) == 0x10, "Struct_1411bb0d0_heldObj layout");
}
// Opaque_1411bb0d0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411bb0d0_extraArg;
// Opaque_1411bb0d0_queryData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411bb0d0_queryData;
extern "C" unsigned int DAT_14369a278;
// 1411b6f20
namespace {
struct Scratch {
    char d[56];
    Scratch() { ((void* (*)(void* self /* src: GUESS (high) */))BSPathingLocation_ctor_b65c0)(this); }
    ~Scratch() { ((void (*)(void* self /* src: GUESS (high) */))BSPathingLocation_dtor_b6ab0)(this); }
};
}
// Opaque_1411bb5b0_outA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411bb5b0_outA;
// Opaque_1411bb5b0_outB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411bb5b0_outB;
// Opaque_1411bb5b0_params: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411bb5b0_params;
// Opaque_1411bb5b0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411bb5b0_target;
extern "C" unsigned char BSPathing_CheckLineOfSightRadius(Pathing* actor, void* target /* src: GUESS (medium) */, void* params /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */, void* scope /* src: GUESS (medium) */, void* outA /* src: GUESS (medium) */, void* outB /* src: GUESS (medium) */);  // 1411bb220
// 1411bb220
namespace {
struct Scope {
    char d[72];
    Scope() { ((void (*)(void* p))BSPathingLocation_ctor_b65c0)(this); }
    ~Scope() { BSPathingLocation_dtor_b6ab0(this); }
};
}
extern "C" void* BSNavmesh_GetNormal(BSNavmesh*, void*, unsigned short);  // 1411e2320
namespace {
// Struct_1411bc7f0_holderRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411bc7f0_holderRef {
    void* ptr;  // 00  // src: FO4_PDB (confidence: medium) (BSTSmartPointer<BSNavmesh,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_1411bc7f0_holderRef) == 0x8, "Struct_1411bc7f0_holderRef layout");
}
extern "C" unsigned char BSPathing_CheckArc_bc8b0(int, void*, int, int, long long, long long, long long, long long, long long);  // 1411bc8b0
// 1411bc8b0
namespace {
struct RefHold {
    char* obj;
    volatile long* rc;
    ~RefHold() {
        if (obj && _InterlockedExchangeAdd(rc, -1) == 1)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
};
}
namespace {
// Struct_1411be3c0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411be3c0_target {
    unsigned char _pad_0[0x58];
    unsigned char goalLocation[0x2B];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk83[0x5];           // 83  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411be3c0_target) == 0x88, "Struct_1411be3c0_target layout");
}
namespace {
// Struct_1411be3c0_request_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1411be3c0_request::unk00; class not known)
struct Struct_1411be3c0_request_unk00 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    char* unk10;  // 10
    unsigned char _pad_18[0x68];
    unsigned int unk80;  // 80
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1411be3c0_request_unk00) == 0x88, "Struct_1411be3c0_request_unk00 layout");
}
namespace {
// Struct_1411be3c0_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411be3c0_request {
    Struct_1411be3c0_request_unk00* solution;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411be3c0_request) == 0x8, "Struct_1411be3c0_request layout");
}
struct Rec;
struct BSPathingRequest;
struct Request;
extern "C" BSPathingRequest* BSPathingRequest_ctor(BSPathingRequest* self);  // 1411cb830
namespace {
struct TagScope_1411be3c0 {
    int* p;  // src: GUESS (high)
    int old;  // src: GUESS (high)
    explicit TagScope_1411be3c0(int* q) : p(q), old(*q) { *q = 0x4e; }
    ~TagScope_1411be3c0() { *p = old; }
};
}
namespace {
// Struct_1411be520_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411be520_record {
    unsigned char _pad_0[0x38];
    unsigned int tangentX;                 // 38  src: GUESS (low)
    unsigned int tangentY;                 // 3C  src: GUESS (low)
    unsigned int tangentZ;                 // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
    float nextPosition;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411be520_record) == 0x4C, "Struct_1411be520_record layout");
}
namespace {
// Struct_1411be520_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411be520_result {
    unsigned int x;                 // 00  src: GUESS (medium)
    unsigned int y;                 // 04  src: GUESS (medium)
    unsigned int z;                 // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411be520_result) == 0xC, "Struct_1411be520_result layout");
}
extern "C" float* BSPathing_ComputeInitialTangentForActor(void*, void*, float, const void*, const void*, float);  // 1411bd0e0
namespace {
// Struct_1411be5f0_lastSeg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411be5f0_lastSeg {
    unsigned char _pad_0[0x38];
    int tangentX;                          // 38  src: GUESS (low)
    int tangentY;                          // 3C  src: GUESS (low)
    int tangentZ;                          // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1411be5f0_lastSeg) == 0x44, "Struct_1411be5f0_lastSeg layout");
}
namespace {
// Struct_1411be5f0_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411be5f0_result {
    unsigned char _pad_0[0x4];
    int y;                          // 04  src: GUESS (medium)
    int z;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411be5f0_result) == 0xC, "Struct_1411be5f0_result layout");
}
extern "C" float BSPathingGoal_GetZAngle(void* a, void* b);  // 1411cb160
extern "C" float* BSPathing_ComputeFinalTangentForActor(void* ctx, void* out, float f, void* p, float g);  // 1411bda50
// Opaque_1411be8f0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411be8f0_extraArg;
namespace {
struct ScrapArray_1411be8f0;
}
extern "C" unsigned BSTArray_Add_f9830(Struct_140502030* self, void* a2, float* vec3);  // 1404f9830
extern "C" char* BSPathingLocation_ctor_b6760(char* self, char* arLoc);  // 1411b6760
extern "C" void sub_1411c1490(Struct_140502030* self, void* src);
extern "C" void IPathSmootherRayCast_dtor_0aa60(void** a);  // 14120aa60
extern "C" char PathSmootherActorWidthCast_TripleCheckSegmentAgainstNavMesh(void* walker, void* startPos, void* endPos, void* a4, char halfStepA, char halfStepB, char skipFirstPair, char stopAfterFirstPair, void* a9);  // 14120b260
extern "C" void* sub_141241500(void* self, void* a2, void* a3, void* a4, void* a5, float a6, float a7);
extern "C" void* vtbl_141abca70[];
namespace {

struct RefObj {
    void (**vtbl)(RefObj*, int);
    volatile long refCount;
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        RefObj* c = p;
        if (c && _InterlockedExchangeAdd(&c->refCount, -1) == 1) {
            ((PolymorphicObject*)c)->DeletingDtor(1);
        }
    }
};

struct Vec3 {
    float x, y, z;
};

struct NodeEndpoint {
    RefObj* obj;
    uint16_t idx;
    uint16_t pad1;
    uint32_t pad2;
    uint32_t unk10;
    uint32_t pad3;
    Vec3 pos;
    uint32_t pad4;
};

struct ScrapArray_1411be8f0 {
    void* unk0;
    char* data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
};

struct PathNodeScrapArray {
    ScrapArray_1411be8f0 arr;
    __forceinline PathNodeScrapArray() {
        arr.unk0 = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&arr.size);
    }
    __forceinline ~PathNodeScrapArray() {
        char* p = arr.data;
        if (p) {
            uint32_t n = arr.size;
            if (n) {
                uint64_t cnt = n;
                do {
                    BSPathingNode_dtor(p);
                    p += 0x48;
                } while (--cnt);
            }
            ((void (*)(ScrapArray_1411be8f0* arr))BSScrapArrayAllocator_Deallocate)(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};

struct AllocFunctor {
    void** vtbl;
    void* alloc;
};

struct RayCastCollector {
    void** vtbl;
    uint8_t pad8;
    uint8_t flag9;
    uint8_t padA[6];
    ScrapArray_1411be8f0 arr;
    char pad30[0x28];  // sub_141241500 fills arr+0x20..arr+0x48 (= +0x30..+0x58)
    void* unkB8;  // retail: mov [rbp+0xb8], a5 with the collector at rbp+0x60 -> +0x58 (was +0x60)

    __forceinline RayCastCollector(uint8_t f, void* nodeArr, NodeEndpoint* startEp, NodeEndpoint* endEp, Vec3* dir, float f0, float f1, void* a5) {
        vtbl = vtbl_141abca70;
        flag9 = f;
        sub_141241500(&arr, nodeArr, startEp, endEp, dir, f0, f1);
        unkB8 = a5;
    }
    __forceinline ~RayCastCollector() {
        vtbl = vtbl_141abca70;
        if (arr.data) {
            ((void (*)(ScrapArray_1411be8f0* arr))BSScrapArrayAllocator_Deallocate)(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
        IPathSmootherRayCast_dtor_0aa60((void**)(&vtbl));
    }
};

struct RayCastInput {
    uint64_t unk0;
    void* collector;
    float unk10;
    uint32_t pad14;
};

struct RayCastOutput {
    RefObj* obj;
    uint16_t idx;
    uint16_t padA[7];
    uint64_t unk18;
    uint32_t unk20;
    uint32_t pad24;
};

struct TempNode {
    char buf[0x30];
    __forceinline TempNode(NodeEndpoint* ep) {
        BSPathingLocation_ctor_b6760(buf, (char*)ep);
    }
    __forceinline ~TempNode() {
        BSPathingLocation_dtor_b6ab0(buf);
    }
};

}
namespace {
// Struct_1411bfa50_mesh: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411bfa50_mesh {
    unsigned char _pad_0[0x10];
    void* verts;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    void* triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411bfa50_mesh) == 0x30, "Struct_1411bfa50_mesh layout");
}
namespace {
struct V3_1411df7f0 {
    float x, y, z;
};

struct Pt {
    float x, y, z;
};

struct IAllocatorFunctor_1411bfa50 {
    void* vftbl;
    void* alloc;
};

struct ScrapArray_1411bfa50 {
    void* unk0;
    void* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};
}
extern "C" unsigned ScrapArray_AddScrapEntry(char* self, char* record, float* pos);  // 1411c13e0
extern "C" bool BSNavmesh_GetEdgeVertices_df7f0(char* self, unsigned short tri, unsigned c, V3_1411df7f0* out1, V3_1411df7f0* out2);
extern "C" bool TripleCheckRayFromEdge(void* a1, void* a2);  // 1411c7960
namespace {
struct FunctorGuard {
    IAllocatorFunctor_1411bfa50 f;
    __forceinline FunctorGuard(void* a) {
        f.vftbl = &(*(void**)&vtbl_1417efb40);
        f.alloc = a;
    }
    __forceinline ~FunctorGuard() {
        f.vftbl = &(*(void**)&vtbl_1417e1408);
    }
};

struct BaseGuard {
    unsigned int size;
    unsigned int pad;
    __forceinline BaseGuard() {
        ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&size);
    }
    __forceinline ~BaseGuard() {
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};

struct ScrapAllocGuard {
    void* unk0;
    void* data;
    unsigned int cap;
    unsigned int pad14;
    BaseGuard base;

    __forceinline ScrapAllocGuard(unsigned int init_cap, unsigned int elem_size) {
        unk0 = 0;
        data = 0;
        cap = 0;
        FunctorGuard fg(this);
        ((char (*)(void* /*unused*/, void*** obj, unsigned int n, unsigned int a))BSTArrayBase_InitialReserve)(&base.size, (void***)&fg.f, init_cap, elem_size);
    }
    __forceinline ~ScrapAllocGuard() {
        if (data) {
            ((void (*)(ScrapArray_1411bfa50* arr))BSScrapArrayAllocator_Deallocate)((ScrapArray_1411bfa50*)this);
            base.size = 0;
        }
    }
};

struct EdgeRef {
    char* mesh;
    uint16_t tri;
    uint16_t padA;
    uint32_t padC;
    uint32_t edge;
    uint32_t pad14;
};

struct ProbeElem {
    char* mesh;
    uint16_t tri;
    uint16_t padA;
    uint32_t padC;
    uint32_t edge;
    uint32_t pad14;
    float x, y, z;
    uint32_t pad24;
};

struct ProbeQuery {
    char* mesh;
    uint16_t tri;
    uint16_t padA;
    uint32_t padC;
    uint32_t edge;
    uint32_t pad14;
    float px, py, pz;
    uint32_t pad24;
    float dx, dy, dz;
    float cx, cy, cz;
    float step;
};

struct OutResult {
    char* mesh;
    uint16_t tri;
    uint16_t padA;
    uint32_t padC;
    float x, y, z;
};
}

// sub_1411c52e0  name: BSPathing::~BSPathing  // src: COMMONLIB (vtable slot 0x0: virtual ~BSPathing())
BSPathing* BSPathing::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411c52e0);
    // install the BSPathing vtable pointers (slots 0 and 1) before any teardown
    ((void**)this)[0] = BSPathing_vftable;
    ((void**)this)[1] = FindTriangleForLocationFilter_vftable;
    BSPathing_pInstance = 0;
    // bit 0 requests freeing the object (size 0x18)
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_1411b90f0  name: BSPathing::BuildPath  // src: FO4_PDB (order: between 1411b8f70 and 1411b92d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 308, here 472)
bool BSPathing::BuildPath(Struct_1408dc9d0* movie /* src: GUESS (medium) */, long** req /* src: GUESS (medium) */) {
    SKD_FN(1411b90f0);
    TagScope tag(0x4e);  // src: GUESS (low) -- RAII alloc-tag scope for the whole dispatch
    bool ok = false;  // src: GUESS (medium) -- success flag returned to the caller
    if (!movie->ptr || !*req) return ok;
    int type = ((PathingRequest*)movie->ptr)->GetType();  // src: GUESS (high) -- movie type id from vfunc +8
    if (BSPathing_BuildPath_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BSPathing_BuildPath_guard);
        if (BSPathing_BuildPath_guard == -1) {
            memset(BSPathing_BuildPath_static_data_2, 0, 0x320);
            BSPathing_BuildPath_static_qword = 0;
            BSPathing_BuildPath_static_int = 0;
            BSPathing_BuildPath_static_ptr = BSPathing_BuildPath_static_data;
            BSPathing_BuildPath_static_ptr_2 = 0;
            crt_atexit((void*)sub_14178ddd0);
            crt_Init_thread_footer(&BSPathing_BuildPath_guard);
        }
    }
    unsigned h;  // src: GUESS (medium) -- hash of the type id
    BSCRC32_CRC_4Bytes(&h, type);
    if (!BSPathing_BuildPath_static_ptr_2) return ok;
    Ent* e = (Ent*)BSPathing_BuildPath_static_ptr_2 + (((unsigned)BSPathing_BuildPath_static_qword - 1) & h);  // src: GUESS (medium) -- bucket entry
    if (!e->next) return ok;
    char* sentinel = BSPathing_BuildPath_static_ptr;  // src: GUESS (medium) -- end-of-chain marker
    while (e->key != type) {
        e = e->next;
        if ((char*)e == sentinel) return ok;
    }
    void** hd = e->handler;  // src: GUESS (medium) -- handler object registered for ((Pathing*)this) type
    if (!hd) return ok;
    BSPathingLocation_ClearTriangleData(((Struct_1411b90f0_unk00*)movie->ptr)->start);
    BSPathingLocation_ClearTriangleData(((Struct_1411b90f0_unk00*)movie->ptr)->goalLocation);
    long* r = *req;  // src: GUESS (medium) -- request reference handed to the handler
    if (r) _InterlockedIncrement(r);
    ok = ((bool (*)(void**, char**, long**))(*(const PathingRequest_vtbl**)hd)->GetType)(hd, (char**)movie, &r);
    if ((ok || ((Struct_1411b90f0_req*)(*req))->isPathIncomplete) && !BSPathingSolution_IsValid(*req)) ok = false;
    return ok;
}

// sub_1411bb220  name: BSPathing::CheckLineOfSightRadius  // src: FO4_PDB (order: between 1411bb0d0 and 1411bb8d0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 1128, here 892)
// locals: src: GUESS (confidence: medium) (named from their use)
bool BSPathing::CheckLineOfSightRadius(float* ptA /* src: GUESS (medium) */, float* ptB /* src: GUESS (medium) */, float offsetScale /* src: GUESS (medium) */, void* filter0 /* src: GUESS (low) */, void* filter1__p, void* filter2__p) {
    SKD_FN(1411bb220);
    Pathing* self = (Pathing*)this;
    Opaque_1411bb220_filter1* filter1 /* src: GUESS (low) */ = (Opaque_1411bb220_filter1*)filter1__p;
    Opaque_1411bb220_filter2* filter2 /* src: GUESS (low) */ = (Opaque_1411bb220_filter2*)filter2__p;
    (void)((void*)self);
    TagScope_1411bb220 outerScope;  // src: GUESS (medium)
    bool result = false;  // src: GUESS (medium)

    if (CheckLine(ptA, ptB, filter0, filter1)) {
        float ptA_z = ptA[2];  // src: GUESS (medium)
        float dz = ptB[2] - ptA_z;  // src: GUESS (medium)
        float ptA_y = ptA[1];  // src: GUESS (medium)
        float dy = ptB[1] - ptA_y;  // src: GUESS (medium)
        float ptA_x = ptA[0];  // src: GUESS (medium)
        float dx = ptB[0] - ptA_x;  // src: GUESS (medium)

        float cz = (dx * g_BSCubeMapCamera_SetFace_float_7) - (dy * g_BSCubeMapCamera_SetFace_float_6);  // src: GUESS (low)
        float cy = (dz * g_BSCubeMapCamera_SetFace_float_6) - (dx * g_BSCubeMapCamera_SetFace_float_8);  // src: GUESS (low)
        float cx = (dy * g_BSCubeMapCamera_SetFace_float_8) - (dz * g_BSCubeMapCamera_SetFace_float_7);  // src: GUESS (low)

        float lenSq = (cx * cx) + (cy * cy) + (cz * cz);  // src: GUESS (medium)
        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));  // src: GUESS (medium)

        if (len > kFloat_1em6_copy2) {
            float invLen = kFloat_1_copy10 / len;  // src: GUESS (medium)
            cz *= invLen;
            cy *= invLen;
            cx *= invLen;
        } else {
            cx = 0.0f;
            cy = 0.0f;
            cz = 0.0f;
        }

        float oz = cz * offsetScale;  // src: GUESS (medium)
        float oy = cy * offsetScale;  // src: GUESS (medium)
        float ox = cx * offsetScale;  // src: GUESS (medium)

        NiPoint3 shiftedStart;  // src: GUESS (medium)
        shiftedStart.x = ptA_x - ox;
        shiftedStart.y = ptA_y - oy;
        shiftedStart.z = ptA_z - oz;
        NavPoint navShiftedStart(&shiftedStart, ptA);  // src: GUESS (medium)

        NiPoint3 shiftedEnd;  // src: GUESS (medium)
        float pt2_z = ptB[2] - oz;  // src: GUESS (medium)
        float pt2_y = ptB[1] - oy;  // src: GUESS (medium)
        shiftedEnd.x = ptB[0] - ox;
        shiftedEnd.y = pt2_y;
        shiftedEnd.z = pt2_z;
        NavPoint navShiftedEnd(&shiftedEnd, ptB);  // src: GUESS (medium)

        if (CheckLine(reinterpret_cast<float*>(&navShiftedStart), &navShiftedEnd, nullptr, filter2)) {
            float pt3_z = oz + ptA[2];  // src: GUESS (medium)
            float pt3_y = oy + ptA[1];  // src: GUESS (medium)
            shiftedStart.x = ox + ptA[0];
            shiftedStart.y = pt3_y;
            shiftedStart.z = pt3_z;
            NavPoint navStart(&shiftedStart, ptA);  // src: GUESS (medium)

            float pt4_z = oz + ptB[2];  // src: GUESS (medium)
            float pt4_y = oy + ptB[1];  // src: GUESS (medium)
            shiftedEnd.x = ox + ptB[0];
            shiftedEnd.y = pt4_y;
            shiftedEnd.z = pt4_z;
            NavPoint navEnd(&shiftedEnd, ptB);  // src: GUESS (medium)

            result = CheckLine(reinterpret_cast<float*>(&navStart), &navEnd, nullptr, filter2);
        }
    }

    return result;
}

// sub_1411bb8d0  name: BSPathing::ComputeLineOfSightMapForLocation  // src: FO4_PDB (order: between 1411b9360 and 1411c0a10; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 2611, here 2351)
// locals: src: GUESS (confidence: medium) (named from their use)
bool BSPathing::ComputeLineOfSightMapForLocation(Struct_1411bb8d0* target__p, Struct_141203070** areaRef /* src: GUESS (medium) */, bool clearFirst /* src: GUESS (low) */, float range /* src: GUESS (medium) */, float heading /* src: GUESS (medium) */) {
    SKD_FN(1411bb8d0);
    Struct_1411bb8d0* target /* src: GUESS (high) */ = target__p;
    (void)((void*)((Pathing*)this));
    unsigned* tag = &core1_tlsAllocTag;
    unsigned savedTag = *tag;
    *tag = 0x4e;
    bool result;
    if (!((Struct_1411bb8d0_a0*)(*areaRef))->navmeshCount || !BSPathingLocation_ResolveNavMeshInfo_b70b0((char*)target)) {
        *tag = savedTag;
        return false;
    }
    char* targetMesh = 0;
    unsigned short targetTri = 0xffff;
    if (!BSPathingLocation_GetNavMeshAndTriangle_b6f20((char*)target, &targetMesh, &targetTri)) {
        result = false;
    } else {
        if (clearFirst) sub_141203110(*areaRef);
        float endX = target->unk00;
        unsigned endY = *(unsigned int*)&target->unk04;
        Struct_141203070* area = *areaRef;
        float cx = (((Struct_1411bb8d0_area_2*)area)->centerX);
        float cy = (((Struct_1411bb8d0_area_2*)area)->centerY);
        float cz = (((Struct_1411bb8d0_area_2*)area)->centerZ);
        float cr = (((Struct_1411bb8d0_area_2*)area)->radius);
        float crSq = cr * cr;
        float hx = *(float*)NiPoint3_ZERO;
        float hy = *(float*)g_HighProcessData_ctor_float;
        float hz = *(float*)g_HighProcessData_ctor_float_2;
        if (heading >= 0.0f) {  // heading given: build a half-plane normal from the angle
            __m128 sc = sincosf_a8050(heading);
            hx = _mm_cvtss_f32(sc);
            hy = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
        }
        unsigned meshIdx = 0;
        if (area->navmeshCount) {
            do {
                BSNavmesh* mesh = (BSNavmesh*)((char**)area->unk38)[meshIdx];
                if (mesh) {
                    _InterlockedIncrement((volatile long*)&mesh->_refCount);
                    area = *areaRef;
                }
                unsigned base = 0;
                int id = mesh->QNavmeshID();
                if (sub_1412030f0((long long)area, id, &base) && mesh->triangles.size) {
                    unsigned tri = 0;
                    unsigned curBase = base;
                    for (;;) {
                        signed char* scores = *(signed char**)&((Struct_1411bb8d0_a0*)(*areaRef))->triangleScores;
                        do {
                            if (scores[tri + curBase] == 0x7f && !(((Struct_BSNavmesh_triangles_data_el_2*)(Tri(mesh, tri)))->unk0C & 0x20)) break;
                            ++tri;
                        } while (tri < mesh->triangles.size);
                        if (tri >= mesh->triangles.size) break;

                        unsigned short triIndex = tri;
                        unsigned short* tv = (unsigned short*)Tri(mesh, tri);
                        float* verts = (float*)mesh->vertices.data;
                        float third = *(float*)kFloat_0p333333;
                        float tx = ((verts[3 * tv[1]] + verts[3 * tv[0]]) + verts[3 * tv[2]]) * third;
                        float ty = ((verts[3 * tv[1] + 1] + verts[3 * tv[0] + 1]) + verts[3 * tv[2] + 1]) * third;
                        float tz = ((verts[3 * tv[1] + 2] + verts[3 * tv[0] + 2]) + verts[3 * tv[2] + 2]) * third;
                        // retail +0x2d2: `ucomiss cr, 0; je` skips the sphere test; `comiss d, crSq; ja` leaves a triangle
                        // OUTSIDE the area sphere untouched (jump to the loop increment at +0x862: no walk and no
                        // -sub_1411c70b0 mark -- its score stays 0x7f).
                        if (!(!(cr < 0.0f) && !(cr > 0.0f)) &&
                            ((tx - cx) * (tx - cx) + (ty - cy) * (ty - cy)) + ((tz - cz) * (tz - cz)) * 9.0f > crSq) {
                            if (++tri >= mesh->triangles.size) break;
                            continue;
                        }
                        bool inRange = false;
                        {
                            if (range <= 0.0f && heading < 0.0f) {
                                inRange = true;
                            } else {
                                float dz = tz - target->unk08;
                                float dy = ty - target->unk04;
                                float dx = tx - target->unk00;
                                if ((range <= 0.0f || (dx * dx + dy * dy) + dz * dz <= range * range) &&
                                    (heading < 0.0f || (dy * hy + dx * hx) + dz * hz >= 0.0f))
                                    inRange = true;
                            }
                        }
                        if (inRange) {
                            float from[2] = {tx, ty};
                            float to[2];
                            to[0] = endX;
                            *(unsigned*)&to[1] = endY;
                            BSNavmesh* walk = mesh;
                            unsigned short walkTri = triIndex;
                            unsigned walkBase = curBase;
                            ScrapArr arr;
                            arr.a = 0;
                            arr.data = 0;
                            arr.cap = 0;
                            ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&arr.size);
                            arr.size = 0;
                            {
                                Functor f = {vtbl_1417efb40, &arr};
                                ((char (*)(void* size, void*** functor, unsigned int n, unsigned int a))BSTArrayBase_InitialReserve)(&arr.size, (void***)&f, 0x40, 8);
                                f.vt = vtbl_1417e1408;
                            }
                            Push(arr, (uint32_t)(walkBase + triIndex) | ((uint64_t)(unsigned char)EdgeCount(Tri(mesh, tri)) << 32));
                            bool reached = triIndex == targetTri && targetMesh == (char*)mesh;
                            if (!reached) {
                                uint64_t cur = 0;  // current point on the line (2 floats)
                                unsigned edge = BSNavmesh_FindInterectingEdge(mesh, triIndex, -1, from, to, &cur);
                                while (edge != 0xffffffffu) {
                                    BSNavmesh* next = 0;
                                    unsigned short nextTri;
                                    unsigned nextEdge;
                                    if (!walk->GetNeighborFaceAndEdge(walkTri, edge, (long long*)&next, &nextTri, &nextEdge)) break;
                                    if (edge <= 2) {
                                        Struct_1411bb8d0_wt* wt = (Struct_1411bb8d0_wt*)Tri(walk, walkTri);
                                        int fl = wt->flags;
                                        if (_bittest((long*)&fl, edge)) {
                                            unsigned pi = *ARRAY_ELEMENT(unsigned short, (((Struct_1411bb8d0_wt_2*)wt)->extraEdgeIndices), (int)edge);
                                            if (pi < walk->extraEdgeInfo.size) {
                                                int* portal = (int*)((Struct_1411bb8d0_data_el*)walk->extraEdgeInfo.data)[pi].edgeInfo;
                                                if (portal && *portal == 1) break;
                                            }
                                        }
                                    }
                                    if (next != walk) {
                                        long long ar = (long long)*areaRef;
                                        int nid = next->QNavmeshID();
                                        if (!sub_1412030f0(ar, nid, &walkBase)) break;
                                        float* pr[2];
                                        BSNavmesh_GetEdgeVertices_df780((char*)next, pr, nextTri, nextEdge);
                                        float pa[2] = {pr[0][0], pr[0][1]};
                                        float pb[2] = {pr[1][0], pr[1][1]};
                                        BSNavmeshMath_ClosestPointOnSegmentToLine_faea0(pa, pb, (float*)&cur, to, (float*)&cur);
                                    }
                                    walk = next;
                                    walkTri = nextTri;
                                    Push(arr, (uint32_t)(walkBase + nextTri) |
                                                  ((uint64_t)(unsigned char)EdgeCount(Tri(next, nextTri)) << 32));
                                    u64 nxt;
                                    edge = BSNavmesh_FindInterectingEdge(next, nextTri, nextEdge, (float*)&cur, to, &nxt);
                                    cur = nxt;
                                    if (walkTri == targetTri && targetMesh == (char*)walk) {
                                        reached = true;
                                        break;
                                    }
                                }
                            }
                            if (reached) {
                                unsigned n = arr.size;
                                for (unsigned i = 0; i < arr.size; n = arr.size, ++i)
                                    *(char*)(*(long long*)&((Struct_1411bb8d0_a0*)(*areaRef))->triangleScores + (uint32_t)arr.data[i]) =
                                        ((Struct_1411bb8d0_i*)(&arr.data[i]))->edgeCount;
                                n = arr.size;
                                for (unsigned j = 0; j < n; ++j) {
                                    char mx = ((Struct_1411bb8d0_a0*)(*areaRef))->maxScore;
                                    if (mx == 3) break;
                                    char v = ((Struct_1411bb8d0_j*)(&arr.data[j]))->edgeCount;
                                    if (v > mx) {
                                        ((Struct_1411bb8d0_a0*)(*areaRef))->maxScore = v;
                                        n = arr.size;
                                    }
                                }
                            } else {
                                unsigned n = arr.size;
                                for (unsigned k = 0; k < n; ++k) {
                                    uint32_t ix = arr.data[k];
                                    char* sc = *(char**)&((Struct_1411bb8d0_a0*)(*areaRef))->triangleScores;
                                    if (sc[ix] == 0x7f) {
                                        sc[ix] = -((Struct_1411bb8d0_k*)(&arr.data[k]))->edgeCount;
                                        n = arr.size;
                                    }
                                }
                                for (unsigned m = 0; m < n; ++m) {
                                    char mn = ((Struct_1411bb8d0_a0*)(*areaRef))->minScore;
                                    if (mn == (char)0xfd) break;
                                    if (-((Struct_1411bb8d0_m*)(&arr.data[m]))->edgeCount < mn) {
                                        ((Struct_1411bb8d0_a0*)(*areaRef))->minScore = -((Struct_1411bb8d0_m*)(&arr.data[m]))->edgeCount;
                                        n = arr.size;
                                    }
                                }
                            }
                            if (arr.data) {
                                BSScrapArrayAllocator_Deallocate(&arr);
                                arr.size = 0;
                            }
                            BSTArrayBase_dtor_e0ca0(&arr.size);
                            curBase = base;
                        } else if (scores[tri + curBase] == 0x7f) {
                            scores[tri + curBase] = -(signed char)sub_1411c70b0(mesh, triIndex);
                            curBase = base;
                        }
                        if (++tri >= mesh->triangles.size) break;
                    }
                }
                Release((char*)mesh);
                ++meshIdx;
                area = *areaRef;
            } while (meshIdx < area->navmeshCount);
        }
        result = true;
    }
    if (targetMesh) Release(targetMesh);
    *tag = savedTag;
    return result;
}

// sub_1411bef90  name: BSPathing::PiecewiseSmoothPath  // src: FO4_PDB (order: between 1411b9360 and 1411c0a10; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 290, here 293)
unsigned char BSPathing::PiecewiseSmoothPath(PathingRequest* ctx /* src: GUESS (medium) */, Struct_1411c7090* solution /* src: GUESS (low) */, PathSmootherRayCastUsePreferredTris* rayCast /* src: GUESS (medium) */, long long a5, long long a6, long long a7, long long a8, long long a9) {
    SKD_FN(1411bef90);
    Pathing* self = (Pathing*)this;
    Splitter s;
    unsigned char result;  // src: GUESS (medium)

    s.v14[0] = TrianglePathWaterAndLedgeSplitter_vftable;
    s.v14[1] = ctx;
    s.v15 = *(int*)&ctx->actorAttributes.radius;
    sub_141241940((char*)&s.v16);
    *(long long*)((Struct_1411bef90_v16*)s.v16)->unk14 = 0;
    s.v17 = 0;
    s.v18 = 0;
    ((char* (*)(char* a))BSTArrayBase_ctor)((char*)s.v19);
    s.v20 = 0;
    s.v21 = 0;
    s.v22 = 0;
    ((char* (*)(char* a))BSTArrayBase_ctor)((char*)s.v23);
    result = ::BSPathing_PiecewiseSmoothPath_bf0c0(self, (long long)ctx, solution, rayCast, &s, a5, a6, a7, a8, a9);
    return result;
}

namespace {
// Struct_1411bf0c0_a9d_a_e0: an element of the array at 0, the fields this code uses; src: SHAPE (class not known)
struct Struct_1411bf0c0_a9d_a_e0 {
    unsigned char unk00[0x20];  // 00
};
static_assert(sizeof(Struct_1411bf0c0_a9d_a_e0) == 0x20, "Struct_1411bf0c0_a9d_a_e0 layout");
// Struct_1411bf0c0_a9d_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1411bf0c0_a9d_a {
    Struct_1411bf0c0_a9d_a_e0 items[1];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1411bf0c0_arr1_data_a_e0: an element of the array at 0, the fields this code uses; src: SHAPE (class not known)
struct Struct_1411bf0c0_arr1_data_a_e0 {
    unsigned char unk00[0x90];  // 00
};
static_assert(sizeof(Struct_1411bf0c0_arr1_data_a_e0) == 0x90, "Struct_1411bf0c0_arr1_data_a_e0 layout");
// Struct_1411bf0c0_arr1_data_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1411bf0c0_arr1_data_a {
    Struct_1411bf0c0_arr1_data_a_e0 segments[1];  // 00  src: GUESS (medium)
};
}

// sub_1411bf0c0  name: BSPathing::PiecewiseSmoothPath  // src: FO4_PDB (order: between 1411b9360 and 1411c0a10; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 2312, here 2439)
// locals: src: GUESS (confidence: low) (named from their use)
unsigned char BSPathing::PiecewiseSmoothPath(PathingRequest* request /* src: GUESS (low) */, Struct_1411c7090* solution /* src: GUESS (low) */, IPathSmootherRayCast* rayCast /* src: GUESS (low) */, char* splitter /* src: GUESS (low) */, unsigned* startPos /* src: GUESS (low) */, unsigned* endPos /* src: GUESS (low) */, long long a8, void* a9__p, void* a10__p) {
    SKD_FN(1411bf0c0);
    Struct_1411bf0c0_a10* a9 = (Struct_1411bf0c0_a10*)a9__p;
    Struct_1411bf0c0_a10* a10 = (Struct_1411bf0c0_a10*)a10__p;
    ScrapArr_1411bf0c0 arr1;
    arr1.alloc = 0;
    arr1.data = 0;
    arr1.cap = 0;
    ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&arr1.size);
    arr1.size = 0;
    {
        void* f[2];
        f[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f[1] = &arr1;
        char ok = ((char (*)(void* sizep, void* functor, unsigned n, unsigned a))BSTArrayBase_InitialReserve)(&arr1.size, f, 1, 0x90);
        f[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        if (ok) {
            char* e = arr1.data;
            initElem(e);
            arr1.size = 1;
        }
    }
    {
        Struct_1411bf0c0_e* e = (Struct_1411bf0c0_e*)arr1.data;
        copyRec((char*)e, (char*)a9->entries);
        unsigned* startCoords = startPos;
        e->startX = startCoords[0];
        e->startY = startCoords[1];
        e->startZ = startCoords[2];
        char* rp = e->startAction;
        if (rp) {
            e->startAction = nullptr;
            release(rp);
        }
    }

    unsigned curIdx = 0;
    unsigned i = 0;
    unsigned long long off = 0;  // 0x90 * curIdx
    if (a10->count != 0) {
        do {
            NodePair np;
            *(long long*)&((Struct_1411bf0c0_a*)np.a)->x = 0;
            ((Struct_1411bf0c0_a*)np.a)->z = 0;
            ((Struct_1411bf0c0_a*)np.a)->action = nullptr;
            *(long long*)&((Struct_1411bf0c0_a*)np.b)->x = 0;
            ((Struct_1411bf0c0_a*)np.b)->z = 0;
            ((Struct_1411bf0c0_a*)np.b)->action = nullptr;
            char* nodesA = (char*)a9->entries;
            char* nodesB = (char*)a10->entries;
            unsigned idx = i;
            ++i;
            u64 tripleIndex = 3ull * idx;
            u64 rdi = (unsigned long long)idx << 5;
            char hit = ((char (*)(void*, void*, void*, void*, void*))(*(const ITrianglePathSplitter_vtbl**)splitter)->ShouldSplit)(splitter, nodesA + rdi, (char*)ARRAY_ELEMENT(void*, nodesB, (unsigned long long)tripleIndex), (char*)((Struct_1411bf0c0_a9d_a*)nodesA)->items[(unsigned long long)i].unk00, np.a);  // class: RECORDED (receiver seen in the original game)
            char* a9d2 = (char*)a9->entries;
            Struct_1411bf0c0_curA* curA = (Struct_1411bf0c0_curA*)(arr1.data + 0x50 + off);
            if (!hit) {
                unsigned r = reserveScrap((char*)curA, 0x20);
                if (r != 0xFFFFFFFFu)
                    copyRec((char*)ARRAY_ELEMENT(Struct_1411bf0c0_unk08_el, curA->entries, (unsigned long long)((unsigned long long)r)), a9d2 + rdi);
                char* a10d2 = (char*)a10->entries;
                Struct_1411bf0c0_curA* curB = (Struct_1411bf0c0_curA*)(arr1.data + 0x70 + off);
                unsigned pieceSlot = reserveScrap((char*)curB, 0x18);
                if (pieceSlot != 0xFFFFFFFFu) {
                    Struct_1411bf0c0_dst* dst = &curB->entries[pieceSlot];
                    const Struct_1411bf0c0_src* src = (Struct_1411bf0c0_src*)ARRAY_ELEMENT(void*, a10d2, (unsigned long long)tripleIndex);
                    dst->unk00 = *(const long long*)src;
                    dst->unk08 = src->unk08;
                    dst->unk10 = src->unk10;
                }
            } else {
                unsigned r = reserveScrap((char*)curA, 0x20);
                if (r != 0xFFFFFFFFu)
                    copyRec((char*)ARRAY_ELEMENT(Struct_1411bf0c0_unk08_el, curA->entries, (unsigned long long)((unsigned long long)r)), a9d2 + rdi);
                Struct_1411bf0c0_cur* cur = (Struct_1411bf0c0_cur*)(arr1.data + off);
                cur->unk28 = *(long long*)(np.a);
                cur->unk30 = ((Struct_1411bf0c0_a*)np.a)->unk08;
                cur->goalX = ((Struct_1411bf0c0_a*)np.a)->x;
                cur->goalY = ((Struct_1411bf0c0_a*)np.a)->y;
                cur->goalZ = ((Struct_1411bf0c0_a*)np.a)->z;
                assignRef(&cur->goalAction, ((Struct_1411bf0c0_a*)np.a)->action);
                unsigned segmentSlot = reserveScrap((char*)&arr1, 0x90);
                if (segmentSlot != 0xFFFFFFFFu)
                    initElem((char*)((Struct_1411bf0c0_arr1_data_a*)arr1.data)->segments[segmentSlot].unk00);
                ++curIdx;
                off = 0x90ull * curIdx;
                Struct_1411bf0c0_ne* ne = (Struct_1411bf0c0_ne*)(arr1.data + off);
                ne->unk00 = *(long long*)(np.b);
                ne->unk08 = ((Struct_1411bf0c0_a*)np.b)->unk08;
                ne->startX = ((Struct_1411bf0c0_a*)np.b)->x;
                ne->startY = ((Struct_1411bf0c0_a*)np.b)->y;
                ne->startZ = ((Struct_1411bf0c0_a*)np.b)->z;
                assignRef(&ne->startAction, ((Struct_1411bf0c0_a*)np.b)->action);
            }
            release(((Struct_1411bf0c0_a*)np.b)->action);
            release(((Struct_1411bf0c0_a*)np.a)->action);
        } while (i < a10->count);
    }

    {
        unsigned long long o = 0x90ull * curIdx;
        Struct_1411bf0c0_last* last = (Struct_1411bf0c0_last*)ARRAY_ELEMENT(Struct_1411bf0c0_unk08_el, a9->entries, (unsigned long long)(unsigned long long)(a9->count - 1));
        BSTScrapArray_Push_e9760(arr1.data + 0x50 + o, (char*)last);
        last = (Struct_1411bf0c0_last*)ARRAY_ELEMENT(Struct_1411bf0c0_unk08_el, a9->entries, (unsigned long long)(unsigned long long)(a9->count - 1));
        char* e = arr1.data;
        ((Struct_1411bf0c0_e_b*)((char*)e + o))->unk28 = *(long long*)last;
        ((Struct_1411bf0c0_e_b*)((char*)e + o))->unk30 = last->unk08;
        ((Struct_1411bf0c0_e_b*)((char*)e + o))->goalX = last->x;
        ((Struct_1411bf0c0_e_b*)((char*)e + o))->goalY = last->y;
        ((Struct_1411bf0c0_e_b*)((char*)e + o))->goalZ = last->z;
        unsigned* endCoords = endPos;
        e = arr1.data;
        ((Struct_1411bf0c0_e_b*)((char*)e + o))->goalX = endCoords[0];
        ((Struct_1411bf0c0_e_b*)((char*)e + o))->goalY = endCoords[1];
        ((Struct_1411bf0c0_e_b*)((char*)e + o))->goalZ = endCoords[2];
        char* rp = ((Struct_1411bf0c0_o*)((char*)(arr1.data) + o))->goalAction;
        if (rp) {
            *(long long*)&((Struct_1411bf0c0_o*)((char*)(arr1.data) + o))->goalAction = 0;
            release(rp);
        }
    }

    unsigned char keepGoing = 1;  // src: GUESS (low) (loop flag: last test result, drives continuation)
    unsigned segIdx = 0;  // src: GUESS (medium) (index into the scrap segment array)
    if (arr1.size) {
        while (keepGoing) {
            unsigned long long o = 0x90ull * segIdx;
            Opaque_1411bf0c0_elem* elem = (Opaque_1411bf0c0_elem*)(arr1.data + o);
            ScrapArr_1411bf0c0 arr2;
            arr2.alloc = 0;
            arr2.data = 0;
            arr2.cap = 0;
            ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&arr2.size);
            {
                void* f[2];
                f[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                f[1] = &arr2;
                ((char (*)(void* sizep, void* functor, unsigned n, unsigned a))BSTArrayBase_InitialReserve)(&arr2.size, f, 0x20, 0x48);
                f[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            }
            unsigned long long expandA = 0;  // src: GUESS (low) (out value from segment expansion)
            unsigned long long expandB = 0;  // src: GUESS (low) (out value from segment expansion)
            alignas(16) char segBuf[0x330];  // src: GUESS (medium) (stack buffer for the segment object)
            keepGoing = ((char (*)(void*, void*, void*, void*, void*))(*(const ITrianglePathSplitter_vtbl**)splitter)->GetRayValidatorAndNodeGeneratorForSegment)(splitter, elem, &arr2, &expandA, &expandB);
            if (keepGoing) {
                BSPathSmootherPOVSearch_ctor(segBuf, (unsigned long long)request, a8, (unsigned long long)(arr1.data + o + 0x50),
                                             (unsigned long long)(arr1.data + o + 0x70), (unsigned long long)rayCast, expandA, expandB);
                keepGoing = BSPathSmootherPOVSearch_SmoothPath(segBuf, arr1.data + o, arr1.data + o + 0x28);  // src: GUESS (low)
                unsigned pieceCount = arr2.size;  // src: GUESS (medium) (number of pieces produced by the expansion)
                if (pieceCount < 2) {
                    if (segIdx) {
                        Struct_1411bf0c0_c* c = (Struct_1411bf0c0_c*)BSPathingSolution_GetLastNode_c7090(solution);
                        if (c->action) {
                            Struct_1411bf0c0_obj* obj = (Struct_1411bf0c0_obj*)((Struct_1411bf0c0_a0*)(BSPathingSolution_GetLastNode_c7090(solution)))->action;
                            int h = ((int (*)(void*))(*(const ITrianglePathSplitter_vtbl**)obj)->ShouldSplit)(obj);
                            if (h == MovementMessageJump_GetClassType()) {
                                Opaque_1411bf0c0_tmp* tmp = 0;
                                BSPathingNode_SetActionAtNode(BSPathingSolution_GetLastNode_c7090(solution), &tmp);
                                release((char*)tmp);
                            }
                        }
                    }
                } else {
                    unsigned oldCount = solution->nodeCount;  // src: GUESS (medium) (piece count before ((Pathing*)this) append)
                    char* pieceArr = (char*)&solution->unk90;  // src: GUESS (medium) (piece array base, solution+0x90)
                    unsigned cap = solution->unk98;
                    bool fail = false;
                    if (cap < pieceCount + oldCount) {
                        void* f[2];
                        f[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                        f[1] = pieceArr;
                        unsigned char ok = BSTArrayBase_SetAllocSize(&solution->nodeCount, f, cap, pieceCount + oldCount, 0x48);
                        f[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                        if (!ok)
                            fail = true;
                        else
                            pieceCount = arr2.size;
                    }
                    if (!fail && pieceCount) {
                        Struct_1411bf0c0_src* src = (Struct_1411bf0c0_src*)arr2.data;
                        char* end = (char*)ARRAY_ELEMENT(Struct_1411bf0c0_src_el, src, (unsigned long long)pieceCount);
                        if ((char*)src != end) {
                            do {
                                void* f[2];
                                f[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                                f[1] = pieceArr;
                                unsigned r = BSTArrayBase_AddUninitialized(&solution->nodeCount, f, solution->unk98, 0x48);
                                f[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                                if (r != 0xFFFFFFFFu)
                                    BSPathingNode_ctor_03c80((char*)&((Struct_1411bf0c0_pieceArr_el*)(*(char**)pieceArr))[r], src);
                                ++src;
                            } while ((char*)src != end);
                        }
                    }
                    unsigned last = solution->nodeCount - 1;
                    BSPathingNode_SetActionAtNode((char*)&((Struct_1411bf0c0_pieceArr_el*)(*(char**)pieceArr))[oldCount], arr1.data + o + 0x20);
                    if (keepGoing)
                        BSPathingNode_SetActionAtNode((char*)&((Struct_1411bf0c0_pieceArr_el*)(*(char**)pieceArr))[last], arr1.data + o + 0x48);
                }
                BSPathSmootherPOVSearch_dtor_381e0(segBuf);
            }
            // cleanup of arr2
            char* p = arr2.data;
            if (p) {
                if (arr2.size) {
                    u64 n = arr2.size;
                    do {
                        BSPathingNode_dtor(p);
                        p += 0x48;
                        --n;
                    } while (n);
                }
                BSScrapArrayAllocator_Deallocate(&arr2);
                arr2.size = 0;
            }
            BSTArrayBase_dtor_e0ca0(&arr2.size);
            ++segIdx;
            if (segIdx >= arr1.size)
                break;
        }
    }
    sub_1411c4a10((char*)&arr1);
    return keepGoing;  // src: GUESS (low)
}

// sub_1411c0530  name: BSPathing::BuildNavmeshInfoPathUsingPrecomputedPaths  // src: FO4_PDB (order: between 1411b9360 and 1411c0a10; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 625, here 643)
bool BSPathing::BuildNavmeshInfoPathUsingPrecomputedPaths(PathingLockData* startA /* src: GUESS (low) */, long long goalB /* src: GUESS (low) */, long long goalB2 /* src: GUESS (low) */, long long startB /* src: GUESS (low) */, long long endA /* src: GUESS (low) */, Struct_14036d610* outPath /* src: GUESS (medium) */, int searchFlags /* src: GUESS (low) */) {
    SKD_FN(1411c0530);
    Pathing* self = (Pathing*)this;
    Walker fwdWalker;  // src: GUESS (medium)
    bool found = BSNavmeshInfoSearch_Pathfind(fwdWalker.b, startA, goalB, goalB2, startB, endA, (long long)outPath, searchFlags, 0) != 0;  // src: GUESS (medium)
    if (!found)
        return found;  // src: GUESS (low)
    long long fwdEnd = ((long long*)outPath->navmeshInfos)[(outPath->navmeshInfoCount - 1)];  // src: GUESS (medium)
    if (fwdEnd == endA)
        return found;  // src: GUESS (low)

    Path fwdSnapshot;  // src: GUESS (medium)
    BSScrapArray_Assign((long long)outPath, &fwdSnapshot);
    BSTArray_BSTSmartPointer_PathNode_Assign((long long)&outPath->portalArray, fwdSnapshot.m);
    if (outPath->navmeshInfos)
        outPath->navmeshInfoCount = 0;
    long long* refs = (long long*)outPath->portals;  // src: GUESS (medium)
    if (refs) {
        unsigned n = outPath->portalCount;  // src: GUESS (medium)
        if (n) {
            s64 cnt = n;  // src: GUESS (medium)
            do {
                long long obj = *refs;  // src: GUESS (low)
                if (obj && _InterlockedExchangeAdd((volatile long*)&((Struct_1411c0530_refs*)obj)->refCount[0], -1) == 1)
                    ((PolymorphicObject*)obj)->DeletingDtor(1);
                ++refs;
                --cnt;
            } while (cnt);
        }
        outPath->portalCount = 0;
    }
    Path revResult;  // src: GUESS (medium)
    {
        Walker revWalker;  // src: GUESS (medium)
        found = BSNavmeshInfoSearch_Pathfind(revWalker.b, startA, startB, endA, goalB, goalB2, (long long)&revResult, searchFlags, 1) != 0;  // src: GUESS (low)
        if (found) {
            long long revEnd = ((long long*)(((Struct_1411c0530_a*)revResult.a)->items))[(((Struct_1411c0530_a*)revResult.a)->count - 1)];  // src: GUESS (medium)
            char joinOk;  // src: GUESS (low)
            if (revEnd == goalB2) {
                joinOk = BSPrecomputedNavmeshInfoPathUtils_ReversePath(&revResult, outPath);
                found = joinOk != 0;
            } else if (fwdEnd == revEnd) {
                joinOk = BSPrecomputedNavmeshInfoPathUtils_MergePaths_f12b0(&fwdSnapshot, &revResult, outPath);
                found = joinOk != 0;
            } else {
                long long joinNode = BSPrecomputedNavmeshInfoPathMap_GetPrecomputedPath(BSPrecomputedNavmeshInfoPathMap_pInstance, fwdEnd, revEnd);  // src: GUESS (medium)
                found = joinNode != 0;
                if (joinNode) {
                    joinOk = BSPrecomputedNavmeshInfoPathUtils_MergePaths_f1580(&fwdSnapshot, joinNode, &revResult, outPath);
                    found = joinOk != 0;
                }
            }
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1411b9070  name: BSPathing::BSPathing  // src: FO4_PDB (??0BSPathing@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 4.2 above the next one)
// sub_1411b9070: constructor of an object with two vtables (+0 BSPathing, +8 FindTriangleForLocationFilterCheckDeltaZ);
// records itself in the singleton slot DAT_1431ec8d8 (via the +8 subobject -> full object pointer adjustment).
BSPathing* BSPathing::Construct_1411b9070() {
    SKD_FN(1411b9070);
    Struct_1411b9070_sub* sub = (Struct_1411b9070_sub*)&static_cast<BSTSingletonExplicit&>(*this);  // src: GUESS (medium) (second vtable subobject)
    (*(char**)&BSPathing_pInstance) = sub ? (char*)sub - 8 : (char*)0;
    *(void**)this = vtbl_141abc9a0;
    *(void**)sub = vtbl_141868420;
    // Stored as raw float bits (180.0f, 64.0f); kept as integers to keep the codegen identical.
    sub->deltaZAbove = 0x43340000;
    sub->deltaZBelow = 0x42800000;
    return this;  // src: GUESS (low)
}

// sub_1411b9360  name: BSPathing::UpdateSolutionMoveToLow  // src: FO4_PDB (BSPathing::UpdateSolutionMoveToLow, tufill sim 0.69)
// sub_1411b9360: sets TLS tag 0x4E, builds a 48-byte helper, returns its status, restores tag.
unsigned int BSPathing::UpdateSolutionMoveToLow(s64 aspRequest /* name src: FO4_PDB */, s64 aspSolution /* name src: FO4_PDB */) {
    SKD_FN(1411b9360);
    __int64 a1 = (__int64)this;
    TagScope_1411b9360 tag(0x4E);
    Helper h(aspRequest, aspSolution);
    return BSPathBuilder_UpdatePathMoveToLow(&h);
}

// sub_1411b9480  name: BSPathing::Pathfind  // src: LE_MAP (?Pathfind@BSPathing@@QAE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411b9480: construct 48-byte guard from (a2, a3), call sub_141204690 on it, destroy guard, return its bool result.
bool BSPathing::Pathfind(void* left__p, void* right__p) {
    SKD_FN(1411b9480);
    Pathing* reserved /* src: GUESS (low) */ = (Pathing*)this;
    Opaque_1411b9480_left* left /* src: GUESS (low) */ = (Opaque_1411b9480_left*)left__p;
    Struct_1411b9480_right* right /* src: GUESS (low) */ = (Struct_1411b9480_right*)right__p;
    bool result;  // src: GUESS (medium) (holds the query result returned to the caller)
    {
        Guard g(left, (void*)right);  // retail 0x1411b9494: rdx/r8 = a2/a3 untouched
        result = BSPathBuilder_BuildPath(&g);
    }
    return result;
}

// sub_1411b9630  name: BSPathing::FindClosestEdges  // src: LE_MAP (?FindClosestEdges@BSPathing@@QAE_NAAVBSPathingLocation@@IABV?$BSScrapArray@V?$BSTSmartPointer@VBSNavmesh@@UBSTSmartPointerIntrusiveRefCount@@@@@@MAAV?$BSScrapArray@UBSNavmeshEdgeLocation@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 8.9)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_1411b9630: navmesh boundary edge proximity query and qsort into output scrap array
bool BSPathing::FindClosestEdges_1411b9630(float* queryPos /* src: GUESS (medium) */, unsigned int maxResults /* src: GUESS (medium) */, void* meshes__p, float maxDist /* src: GUESS (medium) */, void* results__p) {
    SKD_FN(1411b9630);
    Pathing* self /* src: GUESS (low) */ = (Pathing*)this;
    InputArray* meshes /* src: GUESS (medium) */ = (InputArray*)meshes__p;
    OutputArray* results /* src: GUESS (medium) */ = (OutputArray*)results__p;
    (void)((void*)self);
    float maxDistSq = maxDist * maxDist;
    ScrapArray candidates;
    OutEntry tempEntry;
    Candidate tempCand;

    unsigned int meshIdx = 0;
    if (meshes->size > 0) {
        do {
            NavMesh* mesh = meshes->data[meshIdx];
            NavMeshPtr guard(mesh);
            mesh = guard.p;

            unsigned int triIter = 0;
            if (mesh->numTriangles > 0) {
                do {
                    uint16_t triIdx16 = triIter;
                    size_t triWordOffset = (size_t)triIdx16 * 8;
                    uint16_t* triPtr = mesh->triangles + triWordOffset;
                    int edge = 0;
                    uint16_t* edgePtr = triPtr;
                    do {
                        if (edgePtr[3] == 0xFFFF) {
                            float* verts = mesh->vertices;
                            float* vA = verts + 3 * edgePtr[0];
                            unsigned int nextEdge = (edge != 2) ? (unsigned int)(edge + 1) : 0;
                            float* vB = verts + 3 * triPtr[nextEdge];

                            float closest[3];
                            closest[0] = NiPoint3_INFINITY_POINT3;
                            closest[1] = g_ConstructElem34Range_float;
                            closest[2] = g_ConstructElem34Range_float_2;

                            BSNavmeshMath_ProjectPointOntoSegment_f8f00(queryPos, vA, vB, closest);

                            float dz = queryPos[2] - closest[2];
                            float dy = queryPos[1] - closest[1];
                            float dx = queryPos[0] - closest[0];
                            float distSq = dx * dx + dy * dy;

                            if (distSq < maxDistSq) {
                                tempCand.triIdx = triIdx16;
                                uint16_t* tris = mesh->triangles;
                                float* v = mesh->vertices;
                                size_t offsetA = 3 * (size_t)tris[triWordOffset + 0];
                                size_t offsetB = 3 * (size_t)tris[triWordOffset + 1];
                                size_t offsetC = 3 * (size_t)tris[triWordOffset + 2];

                                float third = (*(float*)&kFloat_0p333333);
                                float tenth = kFloat_0p1;

                                float cx = (v[offsetB + 0] + v[offsetA + 0] + v[offsetC + 0]) * third;
                                float cy = (v[offsetB + 1] + v[offsetA + 1] + v[offsetC + 1]) * third;
                                float cz = (v[offsetB + 2] + v[offsetA + 2] + v[offsetC + 2]) * third;

                                float adjZ = closest[2] + (cz - closest[2]) * tenth;
                                float adjY = closest[1] + (cy - closest[1]) * tenth;
                                float adjX = closest[0] + (cx - closest[0]) * tenth;

                                unsigned idx;
                                {
                                    IAllocatorFunctor fn(&candidates);
                                    idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&candidates.base.size, &fn, candidates.capacity, 0x30u);
                                }
                                if (idx != 0xFFFFFFFFu) {
                                    Candidate* dst = (Candidate*)candidates.data + idx;
                                    dst->mesh = mesh;
                                    dst->triIdx = triIdx16;
                                    dst->edgeIdx = edge;
                                    dst->x = adjX;
                                    dst->y = adjY;
                                    dst->z = adjZ;
                                    dst->distSq = distSq;
                                    dst->dz = dz;
                                }
                            }
                        }
                        ++edge;
                        ++edgePtr;
                    } while (edge < 3);
                    ++triIter;
                } while (triIter < mesh->numTriangles);
            }
            ++meshIdx;
        } while (meshIdx < meshes->size);
    }

    if (candidates.base.size != 0) {
        qsort(candidates.data, candidates.base.size, 0x30u, EdgeSortFunction);
        unsigned int count = candidates.base.size;
        if (maxResults < count) {
            count = maxResults;
        }
        if (count != 0) {
            size_t offset = 0;
            size_t rem = count;
            do {
                OutEntry* src = (OutEntry*)BSNavmeshEdgeLocation_ctor((char*)&tempEntry, (char*)candidates.data + offset);
                unsigned outIdx;
                {
                    IAllocatorFunctor fn(results);
                    outIdx = ((unsigned (*)(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&results->size, &fn, results->cap, 0x28u);
                }
                OutEntry* dst = &results->data[outIdx];
                dst->f0 = src->f0;
                dst->f8 = src->f8;
                dst->f10 = src->f10;
                dst->f18 = src->f18;
                dst->f1C = src->f1C;
                dst->f20 = src->f20;
                offset += 0x30;
                --rem;
            } while (rem != 0);
        }
    }

    return results->size != 0;
}

// sub_1411b9af0  name: BSPathing::FindClosestOpenEdge  // src: FO4_PDB (?FindClosestOpenEdge@BSPathing@@QEAA_NAEAVBSPathingLocation@@MEAEAUBSNavmeshEdgeLocation@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 8.6)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411b9af0: queries closest open navmesh edge within radius using FindClosestOpenEdgeFunctor
bool BSPathing::FindClosestOpenEdge(float* position /* src: GUESS (medium) */, float searchRange /* src: GUESS (medium) */, void* a4__p) {
    SKD_FN(1411b9af0);
    Pathing* self = (Pathing*)this;
    OutEdgeInfo* edgeOut = (OutEdgeInfo*)a4__p;
    (void)((void*)self);
    TagScope_1411b9af0 tag(0x4B);
    FindClosestOpenEdgeFunctor functor(position, searchRange);
    ProcessRefsInSphere((void*)&sub_1411c6fd0, position, searchRange, &functor);
    bool found = (functor.radius * functor.radius) > functor.bestDistSq;
    if (found) {
        edgeOut->f00 = functor.f18;
        edgeOut->f08 = functor.f20;
        edgeOut->f10 = functor.f28;
        const float* pos = (const float*)&functor.xyZero;
        edgeOut->x = pos[0];
        edgeOut->y = pos[1];
        edgeOut->z = pos[2];
    }
    return found;
}

// sub_1411b9f00  name: BSPathing::ComputeApproxPathLengthFromInfoSearchResults  // src: FO4_PDB (order: between 1411b9360 and 1411c0a10; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 569, here 573)
// locals: src: GUESS (confidence: medium) (named from their use)
// Path distance calculation with TLS alloc-tag guard (0x4B) and two 0x30-byte stack point records
float BSPathing::ComputeApproxPathLengthFromInfoSearchResults(const float* startPt, const float* endPt, Struct_14036d610* path) {
    SKD_FN(1411b9f00);
    (void)((void*)this);
    TagScope_1411b9f00 tagGuard(0x4B);

    float totalDist = 0.0f;
    float curX = startPt[0];
    float curY = startPt[1];
    float curZ = startPt[2];

    uint32_t countA = path->navmeshInfoCount;
    uint32_t countB = path->portalCount;

    if (countB != 0) {
        void** arrB = (void**)path->portals;
        uint32_t idx = (arrB[0] == nullptr) ? 1u : 0u;
        for (; idx < countA; ++idx) {
            if (idx < countB && (((void**)path->portals))[idx] != nullptr) {
                TempPoint ptA;
                TempPoint ptB;
                void* elem = (((void**)path->portals))[idx];
                bool hasFirstPoint = (*(bool (**)(void*, void*))(*(uintptr_t*)elem + 0x50))(elem, &ptA);
                if (hasFirstPoint) {
                    void* elem2 = (((void**)path->portals))[idx];
                    bool hasSecondPoint = (*(bool (**)(void*, void*))(*(uintptr_t*)elem2 + 0x58))(elem2, &ptB);
                    if (hasSecondPoint) {
                        float dx = curX - ptA.x;
                        float dy = curY - ptA.y;
                        float dz = curZ - ptA.z;
                        totalDist += Sqrt32(dx * dx + dy * dy + dz * dz);
                        curX = ptB.x;
                        curY = ptB.y;
                        curZ = ptB.z;
                    }
                }
            } else {
                const float* node = (((const float**)path->navmeshInfos))[idx];
                float nx = node[1];
                float ny = node[2];
                float nz = node[3];
                float dx = curX - nx;
                float dy = curY - ny;
                float dz = curZ - nz;
                totalDist += Sqrt32(dx * dx + dy * dy + dz * dz);
                curX = nx;
                curY = ny;
                curZ = nz;
            }
        }
    }

    float edx = curX - endPt[0];
    float edy = curY - endPt[1];
    float edz = curZ - endPt[2];
    return Sqrt32(edx * edx + edy * edy + edz * edz) + totalDist;
}

// sub_1411bae00  name: BSPathing::CheckLineOfSight  // src: FO4_PDB (order: between 1411b9360 and 1411c0a10; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 75, here 90)
// sub_1411bae00: sets TLS tag (+0x768) to 0x4B across a call to sub_1411bae60, restores it, returns result.
__int64 BSPathing::CheckLineOfSight(float* vec /* src: GUESS (low) */, void* ctx__p, Struct_1411b6f20* out /* src: GUESS (low) */, __int64 flags /* src: GUESS (low) */) {
    SKD_FN(1411bae00);
    Pathing* self /* src: GUESS (low) */ = (Pathing*)this;
    Opaque_1411bae00_ctx* ctx /* src: GUESS (low) */ = (Opaque_1411bae00_ctx*)ctx__p;
    TagScope_1411bae00 s;
    return ((__int64 (*)(Pathing*, float*, void*, void*, __int64))BSPathing_CheckLineOfSight_bae60)(self, vec, ctx, out, flags);
}

// sub_1411bae60  name: BSPathing::CheckLineOfSight  // src: FO4_PDB (order: between 1411bae00 and 1411bb0d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 552, here 603)
// Resolves/queries a (x,y,z) key a2 against a context a3 under allocation tag 0x4b: builds a lookup record
// (handle from sub_1411b6f20, 0xFFFFFFFF, the three floats), a scrap-allocator backed pointer array, runs
// sub_1411c2030 and returns its bool result; optionally (a4) publishes the resolved item into a4 before and
// after. All refcounted entries collected in the scrap array are released on the way out.
unsigned int BSPathing::CheckLineOfSight_1411bae60(float* key /* src: GUESS (medium) */, void* context /* src: GUESS (medium) */, Struct_1411b6f20* outItem /* src: GUESS (medium) */, void* queryCtx__p) {
    SKD_FN(1411bae60);
    Opaque_1411bae60_ctxRef* queryCtx /* src: GUESS (medium) */ = (Opaque_1411bae60_ctxRef*)queryCtx__p;
    TagScope_1411bae60 tagScope;  // src: GUESS (high)
    bool found = false;  // src: GUESS (high)
    if (outItem) BSPathingLocation_assign(outItem, key);
    if (((bool (*)(void* key))BSPathingLocation_ResolveNavMeshInfo_b70b0)(key)) {
        void* resolvedHandle = 0;  // src: GUESS (medium)
        short resolvedId = 0xFFFF;  // src: GUESS (medium)
        if (((char (*)(void* key, void* outHandle, void* outId))BSPathingLocation_GetNavMeshAndTriangle_b6f20)(key, &resolvedHandle, &resolvedId)) {
            Record record;  // src: GUESS (medium)
            record.handle = resolvedHandle;
            record.id = resolvedId;
            record.all_ones = 0xFFFFFFFFu;
            record.v[0] = key[0];
            record.v[1] = key[1];
            record.v[2] = key[2];
            void* keyPair[2] = {&record, context};  // src: GUESS (medium)
            // ONE result record at retail rsp0-0x90 {name; u16 id @8; dword @0x10; point outSrc @0x18 (rsp0-0x78)}:
            // sub_1411c2030 writes it to +0x24 through r9
            struct {
                void* name;
                unsigned short id;
                char pad[6];
                int f10;
                int pad2;
                char outSrc[16];
            } result;  // src: GUESS (medium)
            static_assert(sizeof(result) == 0x28, "retail layout");
            char(&outSrc)[16] = result.outSrc;  // src: GUESS (medium)
            *(void**)outSrc = 0;
            ((Struct_1411bae60_outSrc*)outSrc)->unk08 = 0;
            // ONE 0x20 BSScrapArray (retail rsp0-0x108): {data, items, cap} + its size block count at +0x18 (rsp0-0xf0)
            struct {
                void* data;
                void* items;
                int pad;
                int pad1;
                unsigned cnt[2];
            } scrapArr;  // src: GUESS (medium)
            static_assert(sizeof(scrapArr) == 0x20, "retail size");  // {data, items, ...} backing store at v19/v20
            scrapArr.data = 0;
            scrapArr.items = 0;
            scrapArr.pad = 0;
            unsigned& count = scrapArr.cnt[0];  // src: GUESS (medium)
            BSTArrayBase_ctor(&count);
            BSTArrayAllocatorFunctorImage allocArgs = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, &scrapArr};  // src: GUESS (medium)
            ((char (*)(void* arr, void* allocFunctor, unsigned int a, unsigned int b))BSTArrayBase_InitialReserve)(&count, &allocArgs, 0x20, 8);
            allocArgs.vtbl = BSTArrayBase_IAllocatorFunctor_vftable;
            Opaque_1411bae60_arrRef* arrRef = (Opaque_1411bae60_arrRef*)&scrapArr;  // src: GUESS (medium)
            Opaque_1411bae60_ctxRef* ctxRef = queryCtx;  // src: GUESS (medium)
            found = CombatNavmeshSearchT_RaycastAcrossNavmeshes(keyPair, &arrRef, &ctxRef, &result);
            if (outItem) {
                char tmpBuf[0x38];  // src: GUESS (medium)
                void* resolvedName = BSNavmesh_QNavmeshInfo((BSNavmesh*)result.name);  // src: GUESS (medium)
                BSPathingLocation_assign(outItem, BSPathingLocation_ctor_b6900(tmpBuf, outSrc, resolvedName, result.id));
                BSPathingLocation_dtor_b6ab0(tmpBuf);
            }
            void** items = (void**)scrapArr.items;  // src: GUESS (high)
            if (items) {
                if (count) {
                    u64 remaining = count;  // src: GUESS (medium)
                    do {
                        volatile long* obj = (volatile long*)*items;  // src: GUESS (medium)
                        if (obj && _InterlockedExchangeAdd(obj + 2, -1) == 1)
                            ((PolymorphicObject*)obj)->DeletingDtor(1);
                        ++items;
                        --remaining;
                    } while (remaining);
                }
                BSScrapArrayAllocator_Deallocate(&scrapArr);
                count = 0;
            }
            BSTArrayBase_dtor_e0ca0(&count);
        }
        volatile long* handleObj = (volatile long*)resolvedHandle;  // src: GUESS (medium)
        if (handleObj && _InterlockedExchangeAdd(handleObj + 2, -1) == 1)
            ((PolymorphicObject*)handleObj)->DeletingDtor(1);
    }
    return (bool)(found);
}

// sub_1411bb0d0  name: BSPathing::CheckLineOfSight  // src: FO4_PDB (order: between 1411b9360 and 1411c0a10; position, no other candidate close, 1 direct neighbour paired; FO4 size 299, here 318)
// sub_1411bb0d0: TLS-tagged call into sub_1411bae60 with a scratch buffer; validates a returned ref and word, then releases it.
unsigned char BSPathing::CheckLineOfSight_1411bb0d0(void* queryData__p, void* queryRef__p, void* expectedObj /* src: GUESS (medium) */, unsigned short expectedWord /* src: GUESS (medium) */, Struct_1411b6f20* outBuf /* src: GUESS (medium) */, void* extraArg__p) {
    SKD_FN(1411bb0d0);
    Pathing* pathCtx /* src: GUESS (low) */ = (Pathing*)this;
    Opaque_1411bb0d0_queryData* queryData /* src: GUESS (low) */ = (Opaque_1411bb0d0_queryData*)queryData__p;
    Opaque_1411bae00_ctx* queryRef /* src: GUESS (low) */ = (Opaque_1411bae00_ctx*)queryRef__p;
    Opaque_1411bb0d0_extraArg* extraArg /* src: GUESS (low) */ = (Opaque_1411bb0d0_extraArg*)extraArg__p;  // src: GUESS (confidence: low) (read off the code: outBuf -> Struct_1411b6f20)
    void** handleSlots[2];  // src: GUESS (medium) (slot 0 receives object, slot 1 holds -2 sentinel)
    handleSlots[1] = (void**)(long long)-2;
    int* tlsFlag = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (low) (TLS-indexed flag)
    int savedFlag = *tlsFlag;  // src: GUESS (medium) (value restored at exit)
    *tlsFlag = 0x4B;
    unsigned char result;  // src: GUESS (medium) (return value)
    {
        Scratch scratch;  // src: GUESS (low)
        Struct_1411b6f20* buf = (Struct_1411b6f20*)&scratch;  // src: GUESS (medium) (scratch fallback when outBuf is null)
        if (outBuf)
            buf = outBuf;
        result = ((unsigned char (*)(Pathing* pathCtx, void* queryData /* src: GUESS (low) */, void* queryRef /* src: GUESS (low) */, void* outBuffer /* src: GUESS (low) */, void* extraArg /* src: GUESS (low) */))BSPathing_CheckLineOfSight_bae60)(pathCtx, queryData, queryRef, buf, extraArg);
        if (result) {
            handleSlots[0] = 0;
            *(unsigned short*)&outBuf = 0xFFFF;
            char ok = ((char (*)(void* self /* src: GUESS (medium) */, void* unused, void* out))BSPathingLocation_GetNavMeshAndTriangle_b6f20)(buf, handleSlots, &outBuf);  // src: GUESS (medium) (validation result)
            Struct_1411bb0d0_heldObj* heldObj = (Struct_1411bb0d0_heldObj*)handleSlots[0];  // src: GUESS (medium) (ref-counted object returned by the call)
            result = ok && handleSlots[0] == expectedObj && *(unsigned short*)&outBuf == expectedWord;
            if (heldObj && _InterlockedExchangeAdd((volatile long*)&heldObj->refCount, -1) == 1)
                ((PolymorphicObject*)heldObj)->DeletingDtor(1);
        }
    }
    *tlsFlag = savedFlag;
    return result;
}

// sub_1411bb5b0  name: BSPathing::CheckLineOfSightRadius  // src: FO4_PDB (order: between 1411bb0d0 and 1411bb8d0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 152, here 148)
// sub_1411bb5b0: construct 72-byte scope, call sub_1411bb220 with it, destroy scope, return bool result.
unsigned char BSPathing::CheckLineOfSightRadius_1411bb5b0(void* target__p, void* params__p, float scale /* src: GUESS (low) */, void* outA__p, void* outB__p) {
    SKD_FN(1411bb5b0);
    Pathing* actor /* src: GUESS (low) */ = (Pathing*)this;
    Opaque_1411bb5b0_target* target /* src: GUESS (low) */ = (Opaque_1411bb5b0_target*)target__p;
    Opaque_1411bb5b0_params* params /* src: GUESS (low) */ = (Opaque_1411bb5b0_params*)params__p;
    Opaque_1411bb5b0_outA* outA /* src: GUESS (low) */ = (Opaque_1411bb5b0_outA*)outA__p;
    Opaque_1411bb5b0_outB* outB /* src: GUESS (low) */ = (Opaque_1411bb5b0_outB*)outB__p;
    Scope scope;  // src: GUESS (medium) local 72-byte block passed as the scope argument
    unsigned char result = BSPathing_CheckLineOfSightRadius(actor, target, params, scale, &scope, outA, outB);  // src: GUESS (medium)
    return result;
}

// sub_1411bc210  name: BSPathing::GetNavmeshNormalForLocation  // src: FO4_PDB (order: between 1411b9360 and 1411c0a10; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 154, here 168)
// sub_1411bc210 -- resolve a 12-byte value from object b: if sub_1411b70b0(b) accepts it, fetch a refcounted
// holder + index (sub_1411b6f20), read the entry (sub_1411e2320) into out[0..2]; release the holder.
bool BSPathing::GetNavmeshNormalForLocation(Struct_1411b6f20* b /* src: GUESS (medium) */, unsigned* out /* src: GUESS (medium) */) {
    SKD_FN(1411bc210);
    bool found = false;  // src: GUESS (medium)
    if (((char (*)(void*))BSPathingLocation_ResolveNavMeshInfo_b70b0)(b) != 0) {
        Ref8v0 holder;  // src: GUESS (medium) refcounted holder from BSPathingLocation lookup
        unsigned short index = 0;  // src: GUESS (medium)
        char scratch[16];  // src: GUESS (low) scratch buffer for the entry read
        char ok = ((char (*)(void*, void*, void*))BSPathingLocation_GetNavMeshAndTriangle_b6f20)(b, &holder.p, &index);  // src: GUESS (medium)
        found = ok != 0;
        if (ok != 0) {
            unsigned* entry = (unsigned int*)BSNavmesh_GetNormal((BSNavmesh*)holder.p, scratch, index);  // src: GUESS (medium)
            out[0] = entry[0];
            out[1] = entry[1];
            out[2] = entry[2];
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1411bc7f0  name: BSPathing::CheckArc  // src: FO4_PDB (order: between 1411b9360 and 1411c0a10; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 138, here 181)
unsigned char BSPathing::CheckArc(void* holderRef__p, int flagsA /* src: GUESS (low) */, int flagsB /* src: GUESS (low) */, long long extra0 /* src: GUESS (low) */, long long extra1 /* src: GUESS (low) */, long long extra2 /* src: GUESS (low) */, long long extra3 /* src: GUESS (low) */, long long extra4 /* src: GUESS (low) */) {
    SKD_FN(1411bc7f0);
    int mode /* src: GUESS (low) */ = (int)this;
    Struct_1411bc7f0_holderRef* holderRef /* src: GUESS (medium) */ = (Struct_1411bc7f0_holderRef*)holderRef__p;
    RefHold hold;  // src: GUESS (medium)
    hold.obj = (char*)holderRef->ptr;
    hold.rc = (volatile long*)(hold.obj + 8);
    if (hold.obj)
        _InterlockedIncrement(hold.rc);
    unsigned char result = BSPathing_CheckArc_bc8b0(mode, hold.obj, flagsA, flagsB, extra0, extra1, extra2, extra3, extra4);  // src: GUESS (low)
    return result;
}

// sub_1411be3c0  name: BSPathing::MakeSimpleRequestFromPath  // src: FO4_PDB (?MakeSimpleRequestFromPath@BSPathing@@QEBA_NAEBV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@AEAV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1411be3c0: TLS-tagged guarded refcount-slot swap plus two record copies; returns success flag.
char BSPathing::MakeSimpleRequestFromPath(void* request__p, volatile long** slot /* src: GUESS (medium) */) {
    SKD_FN(1411be3c0);
    Pathing* ctx /* src: GUESS (low) */ = (Pathing*)this;
    Struct_1411be3c0_request* request /* src: GUESS (medium) */ = (Struct_1411be3c0_request*)request__p;
    // Tag the per-thread slot while the swap runs; TagScope_1411be3c0 restores it on exit.
    int* tagSlot = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope_1411be3c0 tagGuard(tagSlot);  // src: GUESS (low)
    char success = 0;  // src: GUESS (high)
    if (request->solution && request->solution->unk80 > 1u) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        volatile long* newObj = (volatile long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x100ull, 0u, false);  // src: GUESS (medium)
        if (newObj)
            newObj = (volatile long*)BSPathingRequest_ctor((BSPathingRequest*)newObj);
        volatile long* oldObj = *slot;  // src: GUESS (medium)
        if (newObj != *slot) {
            if (newObj)
                _InterlockedIncrement(newObj + 2);
            *slot = newObj;
            if (oldObj && _InterlockedExchangeAdd(oldObj + 2, 0xFFFFFFFF) == 1)
                ((PolymorphicObject*)oldObj)->DeletingDtor(1);
        }
        Rec* nameData = (Rec*)&request->solution->unk10;  // src: GUESS (medium) [retyped nameData -> Rec: GUESS (confidence: medium), read off the code]
        if (request->solution->unk08 >= 0)
            nameData = (Rec*)request->solution->unk10;
        BSPathingLocation_assign((char*)*slot + 0x10, nameData);
        int lastIdx = request->solution->unk80;  // src: GUESS (medium)
        char* srcData = (char*)&request->solution->unk10;  // src: GUESS (medium)
        if (request->solution->unk08 >= 0)
            srcData = request->solution->unk10;
        volatile Struct_1411be3c0_target* target = (Struct_1411be3c0_target*)*slot;  // src: GUESS (medium)
        char savedFlag = *(char*)&target->unk83;  // src: GUESS (low)
        BSPathingLocation_assign((Rec*)&target->goalLocation, (char*)&((Struct_1411be3c0_srcData_el*)srcData)[(unsigned)(lastIdx - 1)]);
        *(char*)&target->unk83 = savedFlag;
        ((Struct_1411be3c0_slot*)(*slot))->flags |= 0x100u;
        success = 1;
    }
    return success;  // src: GUESS (low)
}

// sub_1411be520  name: BSPathing::AdjustPathStartTangent  // src: LE_MAP (?AdjustPathStartTangent@BSPathing@@QAEXABVBSPathingRequest@@AAVBSPathingSolution@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411be520: conditional far-distance update of a 3-float position record via sub_1411bd0e0 (FindClearHeadingProbe)
void BSPathing::AdjustPathStartTangent(BSPathingRequest* request /* src: GUESS (medium) */, Struct_1411be520* movement /* src: GUESS (low) */) {
    SKD_FN(1411be520);
    Pathing* self /* src: GUESS (low) */ = (Pathing*)this;
    (void)((void*)self);
    if (request->start.location.clientData == 1 && movement->firstLoadedVirtualNodeIndex == 0 && movement->pathStepCount >= 2) {
        Struct_1411be520_record* record = (Struct_1411be520_record*)*(float**)&movement->pathSteps;  // src: GUESS (low)
        if (record) {
            float* farPos = &record->nextPosition;  // src: GUESS (low)
            if (farPos) {
                float dy = farPos[1] - ((clib::NiPoint3*)record)->y;
                float dx = farPos[0] - ((float*)record)[0];
                float dz = farPos[2] - ((clib::NiPoint3*)record)->z;
                float sum = dy * dy + dx * dx;
                sum = sum + dz * dz;
                if (sum > 4096.0f) {
                    float resultBuf[4];  // src: GUESS (medium)
                    // retail passes request->start.tangent as the float argument (xmm2)
                    Struct_1411be520_result* result = (Struct_1411be520_result*)BSPathing_ComputeInitialTangentForActor((*(void**)&BSPathing_pInstance), resultBuf, request->start.tangent, record, farPos, request->actorAttributes.radius);  // src: GUESS (medium)
                    record->tangentX = result->x;
                    record->tangentY = result->y;
                    record->tangentZ = result->z;
                }
            }
        }
    }
}

// sub_1411be5f0  name: BSPathing::AdjustPathEndTangent  // src: LE_MAP (?AdjustPathEndTangent@BSPathing@@QAEXABVBSPathingRequest@@AAVBSPathingSolution@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411be5f0: conditional update of the last-segment vector at +0x38 when the segment length squared exceeds 4096.
// body: MUDCRAB (unmapped/support/Pathing_11be5f0.cpp)
void BSPathing::AdjustPathEndTangent(BSPathingRequest* request /* src: GUESS (medium) */, Struct_1411be520* path /* src: GUESS (low) */) {
    SKD_FN(1411be5f0);
    // Only act when the goal carries flags 0xC and the path's last index is the final segment.
    clib::BSPathingGoal* settings = &request->goal;
    if ((settings->location.clientData & 0xC) == 0 || path->unk8C != path->unk80 - 1 || path->pathStepCount < 2) {
        return;
    }
    Struct_1411be520_unk90_el* steps = (Struct_1411be520_unk90_el*)path->pathSteps;  // src: GUESS (medium)
    float* last = (float*)&steps[path->pathStepCount - 1];  // src: GUESS (medium)
    float* previous = (float*)&steps[path->pathStepCount - 2];  // src: GUESS (medium)
    if (last && previous) {
        float measure = BSPathingGoal_GetZAngle(settings, last);  // src: GUESS (low)
        float dx = last[0] - previous[0];
        float dy = last[1] - previous[1];
        float dz = last[2] - previous[2];
        // Only update when the segment is longer than 64 units (squared length > 4096).
        if (dx * dx + dy * dy + dz * dz > 4096.0f) {
            float tangent[3];  // src: GUESS (medium) output buffer for BSPathing_ComputeFinalTangentForActor
            Struct_1411be5f0_result* result = (Struct_1411be5f0_result*)BSPathing_ComputeFinalTangentForActor(*(void**)&BSPathing_pInstance, tangent, measure, last, request->actorAttributes.radius);  // src: GUESS (low)
            Struct_1411be5f0_lastSeg* lastSeg = (Struct_1411be5f0_lastSeg*)last;
            lastSeg->tangentX = *(int*)result;
            lastSeg->tangentY = result->y;
            lastSeg->tangentZ = result->z;
        }
    }
}

// sub_1411be8f0  name: BSPathing::BuildStraightPath  // src: LE_MAP (?BuildStraightPath@BSPathing@@QBE_NAAVBSPathingLocation@@0ABVBSPathingRequest@@AAUCheckLineOfSightFilter@1@AAVBSPathingSolution@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1411be8f0: path-smoother raycast node builder for large Z deltas
bool BSPathing::BuildStraightPath(float* startPos /* src: GUESS (medium) */, float* goalPos /* src: GUESS (medium) */, BSPathingRequest* request /* src: GUESS (medium) */, void* extraArg__p, Struct_140502030* outList /* src: GUESS (low) */) {
    SKD_FN(1411be8f0);
    Opaque_1411be8f0_extraArg* extraArg /* src: GUESS (low) */ = (Opaque_1411be8f0_extraArg*)extraArg__p;
    (void)((void*)((Pathing*)this));
    RefPtr ref1;
    uint16_t idx1 = 0xFFFF;
    RefPtr ref2;
    uint16_t idx2 = 0xFFFF;

    bool result;
    if (BSPathingLocation_GetNavMeshAndTriangle_b6f20((char*)startPos, &ref1.p, &idx1) && BSPathingLocation_GetNavMeshAndTriangle_b6f20((char*)goalPos, &ref2.p, &idx2)) {
        uint64_t ctxVal;
        request->FillPathingRecord((Struct_1411cbfd0*)(&ctxVal));

        float startX = startPos[0];
        float startY = startPos[1];
        float startZ = startPos[2];

        Vec3 endPos;
        endPos.x = goalPos[0];
        endPos.y = goalPos[1];
        endPos.z = goalPos[2];

        NodeEndpoint startEp;
        startEp.obj = ref1.p;
        startEp.idx = idx1;
        startEp.unk10 = 0xFFFFFFFF;
        startEp.pos.x = startX;
        startEp.pos.y = startY;
        startEp.pos.z = startZ;

        NodeEndpoint endEp;
        endEp.obj = ref2.p;
        endEp.idx = idx2;
        endEp.unk10 = 0xFFFFFFFF;
        endEp.pos.x = endPos.x;
        endEp.pos.y = endPos.y;
        endEp.pos.z = endPos.z;

        float dz = endPos.z - startZ;
        float dy = endPos.y - startY;
        float dx = endPos.x - startX;

        float lenSq = (dx * dx + dy * dy) + dz * dz;
        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));

        Vec3 dir;
        if (len > kFloat_1em6_copy2) {
            float invLen = kFloat_1_copy10 / len;
            dir.x = dx * invLen;
            dir.y = dy * invLen;
            dir.z = dz * invLen;
        } else {
            *(uint64_t*)&dir.x = 0;
            dir.z = 0.0f;
        }

        PathNodeScrapArray nodeArr;
        {
            AllocFunctor func;
            func.vtbl = ((void**)vtbl_1417efb40);
            func.alloc = &nodeArr.arr;
            ((char (*)(void* /*unused*/, void*** obj, unsigned int n, unsigned int a))BSTArrayBase_InitialReserve)(&nodeArr.arr.size, (void***)&func, 0x20u, 0x48u);
        }

        float actorHeight = request->actorAttributes.height;
        float actorRadius = request->actorAttributes.radius;
        RayCastCollector collector((uint8_t)(ctxVal >> 32), &nodeArr.arr, &startEp, &endEp, &dir, actorRadius, actorHeight, (void*)extraArg);

        RayCastInput rcIn;
        rcIn.unk0 = ctxVal;
        rcIn.collector = &collector;
        rcIn.unk10 = request->actorAttributes.radius;

        RayCastOutput rcOut;
        rcOut.unk18 = 0;
        rcOut.unk20 = 0;

        uint32_t dummyOut = 0;
        if (PathSmootherActorWidthCast_TripleCheckSegmentAgainstNavMesh(&rcIn, &startEp, &endPos, &rcOut, 1, 1, 0, 0, &dummyOut) && rcOut.obj == endEp.obj && rcOut.idx == endEp.idx) {
            result = true;
            {
                TempNode startNode(&startEp);
                BSTArray_Add_f9830(outList, startNode.buf, ((float*)NiPoint3_ZERO));
            }
            sub_1411c1490(outList, &nodeArr.arr);
            {
                TempNode endNode(&endEp);
                BSTArray_Add_f9830(outList, endNode.buf, ((float*)NiPoint3_ZERO));
            }
        } else {
            result = false;
        }
    } else {
        result = false;
    }

    return result;
}

// sub_1411bfa50  name: BSPathing::FindBestActorLocationFromTriangleEdge  // src: FO4_PDB (order: between 1411b9360 and 1411c0a10; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 2850, here 2775)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411bfa50: samples points along a navmesh triangle edge and probes for a valid position
bool BSPathing::FindBestActorLocationFromTriangleEdge(void* edge_ref__p, float t_mid /* src: GUESS (medium) */, float step_dist /* src: GUESS (medium) */, void* result__p) {
    SKD_FN(1411bfa50);
    EdgeRef* edge_ref /* src: GUESS (medium) */ = (EdgeRef*)edge_ref__p;
    OutResult* result /* src: GUESS (medium) */ = (OutResult*)result__p;
    V3_1411df7f0 out1;
    *(uint64_t*)&out1.x = 0;
    out1.z = 0.0f;

    V3_1411df7f0 out2;
    *(uint64_t*)&out2.x = 0;
    out2.z = 0.0f;

    if (!BSNavmesh_GetEdgeVertices_df7f0(edge_ref->mesh, edge_ref->tri, edge_ref->edge, &out1, &out2)) {
        return false;
    }

    float vx = out2.x - out1.x;
    float vy = out2.y - out1.y;
    float vz = out2.z - out1.z;

    float len_sq = (vy * vy + vx * vx) + vz * vz;
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(len_sq)));

    float dx, dy, dz;
    if (len > 0.000001f) {
        float inv_len = 1.0f / len;
        dx = vx * inv_len;
        dy = vy * inv_len;
        dz = vz * inv_len;
    } else {
        dx = 0.0f;
        dy = 0.0f;
        dz = 0.0f;
        len = 0.0f;
    }

    if (len <= 0.1f) {
        return false;
    }

    Pt norm;
    ((Pt * (*)(char* mesh, Pt* out, unsigned short tri)) BSNavmesh_GetNormal)(edge_ref->mesh, &norm, edge_ref->tri);

    Struct_1411bfa50_mesh* mesh = (Struct_1411bfa50_mesh*)edge_ref->mesh;
    uint16_t* tri_ptr = (uint16_t*)&((Struct_1411bfa50_unk28_el*)mesh->triangles)[(uint64_t)edge_ref->tri];
    float* verts = (float*)mesh->verts;

    uint64_t offsetA = (uint64_t)tri_ptr[0] * 3;
    uint64_t offsetB = (uint64_t)tri_ptr[1] * 3;
    uint64_t offsetC = (uint64_t)tri_ptr[2] * 3;

    const float third = 0.33333299f;
    float cent_x = (verts[offsetB] + verts[offsetA] + verts[offsetC]) * third;
    float cent_y = (verts[offsetB + 1] + verts[offsetA + 1] + verts[offsetC + 1]) * third;
    float cent_z = (verts[offsetB + 2] + verts[offsetA + 2] + verts[offsetC + 2]) * third;

    float cz = dy * norm.x - dx * norm.y;
    float cy = dx * norm.z - dz * norm.x;
    float cx = dz * norm.y - dy * norm.z;

    float mid_x = vx * t_mid + out1.x;
    float mid_y = vy * t_mid + out1.y;
    float mid_z = vz * t_mid + out1.z;

    ScrapAllocGuard arr1(0x20, 0xC);

    float t_step = step_dist / len;
    float tBack = t_mid - t_step;
    if (tBack >= 0.0f) {
        do {
            float px = vx * tBack + out1.x;
            float py = vy * tBack + out1.y;
            float pz = vz * tBack + out1.z;
            unsigned int idx;
            {
                FunctorGuard fg(&arr1);
                idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_1411bfa50* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&arr1.base.size, &fg.f, arr1.cap, 0xC);
            }
            if (idx != 0xFFFFFFFF) {
                float* dst = (float*)arr1.data + (uint64_t)idx * 3;
                dst[0] = px;
                dst[1] = py;
                dst[2] = pz;
            }
            tBack -= t_step;
        } while (tBack >= 0.0f);
    }

    ScrapAllocGuard arr2(0x20, 0xC);

    for (float tForward = t_step + t_mid; tForward <= 1.0f; tForward += t_step) {
        float px = vx * tForward + out1.x;
        float py = vy * tForward + out1.y;
        float pz = vz * tForward + out1.z;
        unsigned int idx;
        {
            FunctorGuard fg(&arr2);
            idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_1411bfa50* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&arr2.base.size, &fg.f, arr2.cap, 0xC);
        }
        if (idx != 0xFFFFFFFF) {
            float* dst = (float*)arr2.data + (uint64_t)idx * 3;
            dst[0] = px;
            dst[1] = py;
            dst[2] = pz;
        }
    }

    ScrapAllocGuard arr3(0x20, 0x28);

    const float nudge = 0.001f;
    float p0_z = mid_z + (cent_z - mid_z) * nudge;
    float p0_y = mid_y + (cent_y - mid_y) * nudge;
    float p0_x = (cent_x - mid_x) * nudge + mid_x;

    float probePoint[3] = {p0_x, p0_y, p0_z};
    // retail [rsp+0xA8 .. +0xD0): one record -- the edge reference for sub_1411c13e0, later sub_1411c7960's result
    ProbeElem res;
    res.mesh = edge_ref->mesh;
    res.tri = edge_ref->tri;
    res.edge = edge_ref->edge;
    ScrapArray_AddScrapEntry((char*)&arr3, (char*)&res, probePoint);

    unsigned int countBack = arr1.base.size;
    unsigned int countForward = arr2.base.size;
    unsigned int min_n = (countBack < countForward) ? countBack : countForward;
    unsigned int k = 0;

    if (min_n != 0) {
        uint64_t off = 0;
        size_t cnt = min_n;
        k = min_n;
        do {
            {
                float* src = (float*)((char*)arr1.data + off);
                float pz = src[2] + (cent_z - src[2]) * nudge;
                float py = src[1] + (cent_y - src[1]) * nudge;
                float px = (cent_x - src[0]) * nudge + src[0];
                char* m = edge_ref->mesh;
                uint16_t tr = edge_ref->tri;
                uint32_t ed = edge_ref->edge;
                unsigned int idx;
                {
                    FunctorGuard fg(&arr3);
                    idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_1411bfa50* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&arr3.base.size, &fg.f, arr3.cap, 0x28);
                }
                if (idx != 0xFFFFFFFF) {
                    ProbeElem* dst = (ProbeElem*)arr3.data + idx;
                    dst->mesh = m;
                    dst->tri = tr;
                    dst->edge = ed;
                    dst->x = px;
                    dst->y = py;
                    dst->z = pz;
                }
            }
            {
                float* src = (float*)((char*)arr2.data + off);
                float pz = src[2] + (cent_z - src[2]) * nudge;
                float py = src[1] + (cent_y - src[1]) * nudge;
                float px = (cent_x - src[0]) * nudge + src[0];
                char* m = edge_ref->mesh;
                uint16_t tr = edge_ref->tri;
                uint32_t ed = edge_ref->edge;
                unsigned int idx;
                {
                    FunctorGuard fg(&arr3);
                    idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_1411bfa50* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&arr3.base.size, &fg.f, arr3.cap, 0x28);
                }
                if (idx != 0xFFFFFFFF) {
                    ProbeElem* dst = (ProbeElem*)arr3.data + idx;
                    dst->mesh = m;
                    dst->tri = tr;
                    dst->edge = ed;
                    dst->x = px;
                    dst->y = py;
                    dst->z = pz;
                }
            }
            off += 0xC;
            --cnt;
        } while (cnt);
    }

    if (k < countBack) {
        uint64_t off = (uint64_t)k * 0xC;
        unsigned int rem = countBack - k;
        uint64_t cnt = rem;
        k += rem;
        do {
            float* src = (float*)((char*)arr1.data + off);
            float pz = src[2] + (cent_z - src[2]) * nudge;
            float py = src[1] + (cent_y - src[1]) * nudge;
            float px = (cent_x - src[0]) * nudge + src[0];
            char* m = edge_ref->mesh;
            uint16_t tr = edge_ref->tri;
            uint32_t ed = edge_ref->edge;
            unsigned int idx;
            {
                FunctorGuard fg(&arr3);
                idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_1411bfa50* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&arr3.base.size, &fg.f, arr3.cap, 0x28);
            }
            if (idx != 0xFFFFFFFF) {
                ProbeElem* dst = (ProbeElem*)arr3.data + idx;
                dst->mesh = m;
                dst->tri = tr;
                dst->edge = ed;
                dst->x = px;
                dst->y = py;
                dst->z = pz;
            }
            off += 0xC;
            --cnt;
        } while (cnt);
    }

    if (k < countForward) {
        uint64_t off = (uint64_t)k * 0xC;
        uint64_t cnt = countForward - k;
        do {
            float* src = (float*)((char*)arr2.data + off);
            float pz = src[2] + (cent_z - src[2]) * nudge;
            float py = src[1] + (cent_y - src[1]) * nudge;
            float px = (cent_x - src[0]) * nudge + src[0];
            char* m = edge_ref->mesh;
            uint16_t tr = edge_ref->tri;
            uint32_t ed = edge_ref->edge;
            unsigned int idx;
            {
                FunctorGuard fg(&arr3);
                idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_1411bfa50* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&arr3.base.size, &fg.f, arr3.cap, 0x28);
            }
            if (idx != 0xFFFFFFFF) {
                ProbeElem* dst = (ProbeElem*)arr3.data + idx;
                dst->mesh = m;
                dst->tri = tr;
                dst->edge = ed;
                dst->x = px;
                dst->y = py;
                dst->z = pz;
            }
            off += 0xC;
            --cnt;
        } while (cnt);
    }

    ProbeQuery q;
    *(uint64_t*)&q.px = 0;
    q.pz = 0.0f;
    q.dx = dx;
    q.dy = dy;
    q.dz = dz;
    q.cx = cx;
    q.cy = cy;
    q.cz = cz;
    q.step = step_dist;

    bool found = false;
    for (unsigned int j = 0; j < arr3.base.size; ++j) {
        if (found) {
            break;
        }
        ProbeElem* el = (ProbeElem*)arr3.data + j;
        q.mesh = el->mesh;
        q.tri = el->tri;
        q.edge = el->edge;
        q.px = el->x;
        q.py = el->y;
        q.pz = el->z;

        *(uint64_t*)&res.x = 0;
        res.z = 0.0f;

        found = TripleCheckRayFromEdge(&q, &res);
        if (found) {
            result->mesh = res.mesh;
            result->tri = res.tri;
            result->x = res.x;
            result->y = res.y;
            result->z = res.z;
        }
    }

    return found;
}
