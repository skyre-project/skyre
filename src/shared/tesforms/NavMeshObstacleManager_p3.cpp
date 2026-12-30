// NavMeshObstacleManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshObstacleManager.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NavMeshObstacleManager.cpp.
#include "types/_nested.h"
#include "ref_release.h"
#include "types/BSNavmesh.h"
#include "types/MemoryManager.h"
#include "types/NavMeshObstacleManager.h"
#include "types/ScrapHeap.h"
#include <intrin.h>
#include "types/bhkRigidBody.h"
#include "types/bhkRefObject.h"
#include <math.h>
#include <string.h>
#include <xmmintrin.h>
#include <windows.h>
#include "types/BSNavmeshObstacleData.h"
#include "global_names.h"  // global names
#include "types/TES.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include <stdint.h>

namespace {
// Struct_linkTri_t_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_linkTri_t_h {
    unsigned char _pad_0[0x6];
    unsigned char unk06[0x8];  // 06
};
}

namespace {
// Struct_1404cbce0_t_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404cbce0_t_h {
    unsigned char _pad_0[0x6];
    unsigned char edgeLinks[0x8];  // 06  src: GUESS (medium)
};
}

namespace {
// Struct_mapFind_unk10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_mapFind_unk10_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_pushEdge_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_pushEdge_data_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1404cbce0_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404cbce0_a0_el {
    unsigned char pendingLink[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1404cbce0_data_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404cbce0_data_el_b {
    unsigned char openEdge[0x20];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1404cbce0_data_el_c: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404cbce0_data_el_c {
    unsigned char edgeRecord[0x18];          // 00  src: GUESS (low)
    char* navMesh;                        // 18  src: GUESS (medium)
};
}

namespace {
// Struct_1404cbce0_data_el_d: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1404cbce0_data_el_d {
    unsigned char edgeRecord[0x18];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1404cbce0_mapFind_e: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404cbce0_mapFind_e {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1404cbce0_mapFind_e) == 0x18, "Struct_1404cbce0_mapFind_e layout");
}

namespace {
// Struct_1404cbce0_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cbce0_ent {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cbce0_ent) == 0x18, "Struct_1404cbce0_ent layout");
}
namespace {
// Struct_1404cbce0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404cbce0_data_el {
    unsigned char triangle[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1404cbce0_data_el) == 0x10, "Struct_1404cbce0_data_el layout");
}
namespace {
// Struct_1404cbce0_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404cbce0_e {
    unsigned char _pad_0[0x8];
    char* navMeshInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cbce0_e) == 0x10, "Struct_1404cbce0_e layout");
}
namespace {
// Struct_1404cbce0_cj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404cbce0_cj {
    unsigned char _pad_0[0x8];
    unsigned short triJ;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    int edgeJ;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404cbce0_cj) == 0x14, "Struct_1404cbce0_cj layout");
}
namespace {
// Struct_1404cbce0_nav: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404cbce0_nav {
    unsigned char _pad_0[0x38];
    unsigned int triangleCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cbce0_nav) == 0x3C, "Struct_1404cbce0_nav layout");
}
namespace {
// Struct_1404cbce0_t: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404cbce0_t {
    unsigned char _pad_0[0xC];
    unsigned int edgeFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cbce0_t) == 0x10, "Struct_1404cbce0_t layout");
}
namespace {
// Struct_1404cbce0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404cbce0_data {
    unsigned char _pad_0[0x18];
    char* navMesh;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cbce0_data) == 0x20, "Struct_1404cbce0_data layout");
}
namespace {
// Struct_1404cbce0_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cbce0_info {
    unsigned char _pad_0[0x38];
    Struct_1404cbce0_nav* nav;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x48];
    char isDirty;  // 88  src: GUESS (medium)
    unsigned char _pad_89[0x7];
};
static_assert(sizeof(Struct_1404cbce0_info) == 0x90, "Struct_1404cbce0_info layout");
}
namespace {
// Struct_1404cbce0_ck: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404cbce0_ck {
    void* navMeshInfo;                        // 00  src: GUESS (medium)
    unsigned short triK;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    int edgeK;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404cbce0_ck) == 0x18, "Struct_1404cbce0_ck layout");
}
namespace {
// Struct_1404cbce0_qi: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404cbce0_qi {
    void* navMeshInfo;                        // 00  src: GUESS (medium)
    unsigned short triI;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    unsigned int edgeI;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* navMesh;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cbce0_qi) == 0x20, "Struct_1404cbce0_qi layout");
}
namespace {

struct ScrapArr {  // BSScrapArray: {allocator +0, data +8, capacity +0x10, size +0x18}
    void* alloc;
    char* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
    unsigned pad1c;
};
static_assert(sizeof(ScrapArr) == 0x20, "ScrapArr");

struct Functor {  // {BSTArrayAllocatorFunctor vtable, array}
    const void* vtbl;
    void* arr;
};

// BSTHashMap<u32, NavMeshInfo*> on the scrap heap; the scatter table proper starts at +8
struct HashMapW {
    unsigned long long pre;             // +0x00 (untouched by retail)
    unsigned pad08;                     // +0x08 table +0
    unsigned capacity;                  // +0x0c table +4
    unsigned freeCount;                 // +0x10 table +8
    unsigned good;                      // +0x14 table +0xc
    void* sentinel;                     // +0x18 table +0x10
    ScrapHeap* heap;                    // +0x20 table +0x18
    char* entries;                      // +0x28 table +0x20
};
static_assert(sizeof(HashMapW) == 0x30, "HashMapW");

struct EdgeRec {  // record passed to sub_1411df430
    unsigned zero;
    unsigned formID;
    unsigned short tri;
    unsigned short pad;
    unsigned pad2;
};

struct EdgeOut {  // sub_1411df780 out: two vertex pointers
    float* v0;
    float* v1;
};

}
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_1420b3298[];
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];
extern "C" void BSTArrayBase_ctor(unsigned* sizeField);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" char BSTArrayBase_InitialReserve(void* sizeField, void* functor, unsigned n, unsigned elemSize);  // 140ce09f0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" int sub_1404d3320(void** ctx, char* item);
extern "C" bool sub_1404d3d50(char* elem, void* a, void* c);
extern "C" void BSTArrayBase_MoveItems(void* sizeField, char* base, unsigned dst, unsigned src, unsigned count,
                                       unsigned elemSize);
extern "C" int sub_1404d35d0(void** ctx, char* elem);
extern "C" long long* BSNavmesh_GetEdgeVertices_df780(char* nav, long long* out, unsigned short tri, unsigned long long edge);  // 1411df780
extern "C" unsigned short sub_1411df430(char* nav, void* rec);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* sizeField, void* functor, unsigned cap, unsigned elemSize);  // 140ce0a20
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" bool BSNavmeshInfo_GetNavMesh(char* self, char** out);  // 1411eaa10
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void sub_1404d3000(void* table);
namespace {

inline void incRef(char* p) { _InterlockedIncrement((volatile long*)&((BSNavmesh*)p)->_refCount); }

inline void decRef(char* p) {
    refs::Release((refs::CountedObject*)p);
}

inline void releaseRef(char* p) {
    if (p)
        decRef(p);
}

// smart-pointer assignment: *slot = v
inline void assignRef(char** slot, char* v) {
    char* old = *slot;
    if (v == old)
        return;
    if (v)
        incRef(v);
    *slot = v;
    if (old)
        decRef(old);
}

// lookup; returns the entry or 0
inline char* mapFind(HashMapW* m, unsigned key, unsigned* hashSlot) {
    BSCRC32_CRC_4Bytes(hashSlot, key);
    char* entries = m->entries;
    if (!entries)
        return 0;
    char* e = (char*)&((Struct_mapFind_unk10_el*)entries)[(unsigned long long)((m->capacity - 1) & *hashSlot)];
    if (*(char**)&((Struct_1404cbce0_mapFind_e*)e)->unk10 == 0)
        return 0;
    for (;;) {
        if (*(unsigned*)e == key)
            return e;
        e = *(char**)&((Struct_1404cbce0_mapFind_e*)e)->unk10;
        if (e == (char*)m->sentinel)
            return 0;
    }
}

inline bool edgesClose(char* navA, unsigned short triA, unsigned edgeA, char* navB, unsigned short triB,
                       unsigned edgeB, EdgeOut* o1, EdgeOut* o2, EdgeOut* o3, EdgeOut* o4) {
    float* p = ((EdgeOut*)BSNavmesh_GetEdgeVertices_df780(navA, (long long*)o1, triA, edgeA))->v0;
    float a0x = p[0], a0y = p[1];
    p = ((EdgeOut*)BSNavmesh_GetEdgeVertices_df780(navA, (long long*)o2, triA, edgeA))->v1;
    float a1x = p[0], a1y = p[1];
    p = ((EdgeOut*)BSNavmesh_GetEdgeVertices_df780(navB, (long long*)o3, triB, edgeB))->v0;
    float b0x = p[0], b0y = p[1];
    float* q = ((EdgeOut*)BSNavmesh_GetEdgeVertices_df780(navB, (long long*)o4, triB, edgeB))->v1;
    float dy = a1y - b0y;
    float dx = a1x - b0x;
    if (dx * dx + dy * dy >= 2500.0f)
        return false;
    float ey = a0y - q[1];
    float ex = a0x - q[0];
    if (ex * ex + ey * ey >= 2500.0f)
        return false;
    return true;
}

inline void linkTri(char* nav, unsigned short tri, int edge, unsigned short link) {
    char* t = (char*)&((clib::BSNavmeshTriangle*)(((BSNavmesh*)nav)->triangles.data))[(unsigned long long)tri];
    ((Struct_1404cbce0_t*)t)->edgeFlags |= 1u << edge;
    ((unsigned short*)((Struct_linkTri_t_h*)t)->unk06)[(long long)edge] = link;
}

inline void pushEdge(char* owner, void* p, unsigned short tri, unsigned edge) {
    char* arr = (char*)&((NavMeshObstacleManager*)owner)->pendingEdgeUpdates.data;  // BSTArray {data +0, cap +8, size +0x10}, 0x18-byte elements
    Functor fn;
    fn.vtbl = vtbl_1417e16e8;
    fn.arr = arr;
    unsigned idx = BSTArrayBase_AddUninitialized(&((clib::BSTArray<void*>*)arr)->size, &fn, ((clib::BSTArray<void*>*)arr)->capacity, 0x18);
    *(const void* volatile*)&fn.vtbl = vtbl_1417e1408;
    if (idx != 0xffffffffu) {
        char* e = (char*)&((Struct_pushEdge_data_el*)(((clib::BSTArray<void*>*)arr)->data))[(unsigned long long)idx];
        ((clib::BSTArray<void*>*)e)->data = p;
        *(unsigned short*)&((Struct_1404cbce0_e*)e)->navMeshInfo = tri;
        ((clib::BSTArray<void*>*)e)->size = edge;
    }
}

inline unsigned removeCount(unsigned size, unsigned idx) {
    unsigned rest = size - idx - 1;
    return rest < 1 ? rest : 1;
}

inline void scrapCtorReserve(ScrapArr* a, unsigned n, unsigned elemSize) {
    a->alloc = 0;
    a->data = 0;
    a->cap = 0;
    BSTArrayBase_ctor(&a->size);
    Functor fn;
    fn.vtbl = vtbl_1417efb40;
    fn.arr = a;
    BSTArrayBase_InitialReserve(&a->size, &fn, n, elemSize);
    *(const void* volatile*)&fn.vtbl = vtbl_1417e1408;
}

}
namespace {
// Struct_1404cf4a0_body: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cf4a0_body {
    unsigned char _pad_0[0x170];
    float rotationRowX;  // 170  src: GUESS (medium)
    unsigned char _pad_174[0xC];
    float rotationRowY;  // 180  src: GUESS (medium)
    unsigned char _pad_184[0xC];
    float rotationRowZ;  // 190  src: GUESS (medium)
    unsigned char _pad_194[0xC];
    float translation;  // 1A0  src: GUESS (medium)
    unsigned char _pad_1A4[0x3C];
    unsigned char quaternion[0x8];  // 1E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
// Struct_1404cf4a0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404cf4a0_this {
    unsigned char _pad_0[0x24];
    float centerY;  // 24  src: GUESS (medium)
    unsigned char _pad_28[0x71];
    unsigned char exterior;  // 99  // src: FO4_PDB (confidence: medium) (BSNavmeshObstacleData::bExterior)
    unsigned char _pad_9A[0x2];
};
}
extern "C" char DAT_1420ced68[];
extern "C" char DAT_1420ced6c[];
extern "C" char DAT_1420ced70[];
extern "C" char DAT_143275610[];
extern "C" long long bhkRigidBody_GetAabbLocal(bhkRefObject* self, char* aabbOut);  // 141058c70
extern "C" char NiMatrix3_ToEulerAnglesXYZ(float* m, float* a, float* b, float* c);  // 140eddc30
namespace {
struct NiTransformL {  // NiMatrix3 rot, NiPoint3 translate, float scale (0x34)
    float m[9];
    float t[3];
    float scale;
};
}
namespace {
inline float minss(float a, float b) { return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b))); }
}
namespace {
inline float maxss(float a, float b) { return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b))); }
}
namespace {
inline bool nearBorder(float v) {
    return !(fabsf(fmodf(v, 4096.0f)) >= 15.0f);
}
}
struct NavMeshObstacleManager;
extern "C" void NavMeshObstacleManager_RemoveActivationListener(NavMeshObstacleManager* t, bhkRefObject* o);  // 1404cf210
extern "C" void* DAT_1421a05a8;
struct TES;
// TESObjectCELL in sub_1404d0e00: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
namespace {
// Struct_1404d0e00_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d0e00_item {
    unsigned char _pad_0[0x10];
    unsigned int state;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* owner;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1404d0e00_item) == 0x20, "Struct_1404d0e00_item layout");
}
namespace {
// Struct_1404d0e00_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d0e00_res {
    void* navMesh;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d0e00_res) == 0x8, "Struct_1404d0e00_res layout");
}
namespace {
// Struct_1404d0e00_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d0e00_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x28];
    long refCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0xC4];
    void* obstacles;  // F8  src: GUESS (medium)
    unsigned char _pad_100[0x8];
    unsigned int obstacleCount;  // 108  src: GUESS (medium)
    unsigned char _pad_10C[0x4];
};
static_assert(sizeof(Struct_1404d0e00_obj) == 0x110, "Struct_1404d0e00_obj layout");
}
extern "C" unsigned int TESObjectCELL_GetDataXandY(char* a, char* b, char* c);  // 1402bc660
extern "C" unsigned long long TESObjectCELL_GetNavMeshArray(char* a);  // 1402bcd60
extern "C" void** NavMeshArray_GetNavMeshByIndex(char* self, void** out, unsigned idx);  // 1402d46a0
extern "C" unsigned int Return1_d1530();  // 1404d1530
extern "C" void BSTHashMap_ForEach(char* a1, int (*callback)(unsigned int, unsigned int*));  // 1404d1850
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" unsigned DAT_1431df4d0[];
extern "C" TES* DAT_1432303b8;
extern "C" __declspec(thread) char tls_saveLoad;
namespace {

struct ReadLockGuard {
    unsigned* lock;
    __forceinline ReadLockGuard(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~ReadLockGuard() {
        BSReadWriteLock_UnlockForRead(lock);
    }
};

struct RefPtr30 {
    char* p;
    __forceinline RefPtr30() : p(nullptr) {}
    __forceinline ~RefPtr30() {
        char* c = p;
        if (c && _InterlockedExchangeAdd((volatile long*)(c + 0x30), -1) == 1) {
            ((PolymorphicObject*)c)->DeletingDtor(1);
        }
    }
};

struct RefPtr08 {
    char* p;
    __forceinline RefPtr08(char* in) : p(in) {
        if (in) {
            _InterlockedIncrement((volatile long*)(in + 0x8));
        }
    }
    __forceinline ~RefPtr08() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 0x8), -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct ScatterEntry {
    unsigned key;
    unsigned pad;
    char* val;
    ScatterEntry* next;
};

}
// Opaque_1404d10d0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404d10d0_ctx;
namespace {
// Struct_1404d10d0_listHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d10d0_listHandle {
    void* list;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1404d10d0_listHandle) == 0x8, "Struct_1404d10d0_listHandle layout");
}
namespace {
// Struct_1404d10d0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d10d0_entry {
    unsigned char _pad_0[0x10];
    int type;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* refObject;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1404d10d0_entry) == 0x20, "Struct_1404d10d0_entry layout");
}
namespace {
// Struct_1404d10d0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d10d0_list {
    unsigned char _pad_0[0xF8];
    void* entries;  // F8  src: GUESS (medium)
    unsigned char _pad_100[0x8];
    unsigned int entryCount;  // 108  src: GUESS (medium)
    unsigned char _pad_10C[0x4];
};
static_assert(sizeof(Struct_1404d10d0_list) == 0x110, "Struct_1404d10d0_list layout");
}
namespace {
struct RefHold {
    char* obj;
    explicit RefHold(char* o) : obj(o) { _InterlockedIncrement((volatile long*)(obj + 8)); }
    ~RefHold() {
        if (_InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
            ((NiRefObject*)obj)->DeleteThis();
    }
};
}

// sub_1404cbce0  name: NavMeshObstacleManager::LinkOpenEdges  // src: GUESS (confidence: medium) (pairs open navmesh edges within 50 units, writes links into both triangles, marks infos dirty)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404cbce0 -- links open navmesh edges across navmeshes: gathers open edges (portal candidates) into scrap
// arrays, pairs edges whose endpoints lie within 50 units (squared 2500) in XY, writes the edge links into both
// navmesh triangles, records each linked/unlinked edge in the owner's edge list (+0x210) and marks the owning
// navmesh infos (+0x88) dirty.
// Reconstructed from the retail asm (SkyrimSE 1.7.104.0).
bool NavMeshObstacleManager::LinkOpenEdges() {
    SKD_FN(1404cbce0);
    ScrapArr A;  // 0x20-byte open-edge records {p, tri, edge, nav}
    scrapCtorReserve(&A, 0x20, 0x20);
    ScrapArr Q;  // 0x20-byte queue
    scrapCtorReserve(&Q, 0x20, 0x20);

    HashMapW map;
    {
        unsigned count = this->processedTasks.size;
        unsigned cap;
        if (count) {
            cap = 1;
            int k = 0x1f;
            if (count > cap) {
                for (;;) {
                    int t = k;
                    --k;
                    if (t == 0)
                        break;
                    cap += cap;
                    if (cap >= count)
                        break;
                }
            }
        } else {
            cap = 0;
        }
        map.capacity = cap;
        map.freeCount = cap;
        map.good = cap;
        map.sentinel = g_NavMeshObstacleManager_LinkOpenEdges_data;
        if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        map.heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
        Struct_1404cbce0_ent* ent = (Struct_1404cbce0_ent*)(count ? (char*)map.heap->Allocate((unsigned long long)map.capacity * 0x18, 8) : 0);
        map.entries = (char*)ent;
        if (count && ent) {
            char* p = (char*)&ent->next;
            for (unsigned n = map.capacity; n; --n) {
                *(void**)p = 0;
                p += 0x18;
            }
        }
    }

    {
        void* ctx[3] = {&A, &Q, &map};
        unsigned n = this->processedTasks.size;
        if (n) {
            char** it = (char**)this->processedTasks.data;
            char** end = it + n;
            for (; it != end; ++it) {
                if (sub_1404d3320(ctx, *it) != 1)
                    break;
            }
        }
    }

    ScrapArr C;  // 0x18-byte unmatched edges {p, tri, edge}
    scrapCtorReserve(&C, 0x20, 0x18);

    // drop pending links (+0x228, 0x10-byte elements) that resolve now
    for (unsigned k = 0; k < *(unsigned*)&this->pendingLinkCount; ++k) {
        if (sub_1404d3d50((char*)&((Struct_1404cbce0_a0_el*)(*(char**)&this->pendingLinks))[(unsigned long long)k], &A, &C)) {
            unsigned size = *(unsigned*)&this->pendingLinkCount;
            unsigned cnt = removeCount(size, k);
            BSTArrayBase_MoveItems(&this->pendingLinkCount[0], *(char**)&this->pendingLinks, k, size - cnt, cnt, 0x10);
            --*(unsigned*)&this->pendingLinkCount;
            --k;
        }
    }

    {
        void* ctx[3] = {&A, &C, (char*)&this->pendingLinks[0]};
        if (A.size) {
            char* it = A.data;
            char* end = (char*)&((Struct_1404cbce0_data_el_b*)A.data)[(unsigned long long)A.size];
            for (; it != end; it += 0x20) {
                if (sub_1404d35d0(ctx, it) != 1)
                    break;
            }
        }
    }

    EdgeOut edgeOutFirst, o2, o3, o4;
    EdgeRec edgeRecord, r2;
    unsigned hashSlot;

    // phase 1: pair queue entries with each other, then with unmatched edges
    while (Q.size != 0) {
        Struct_1404cbce0_qi* queueItem = (Struct_1404cbce0_qi*)Q.data;
        unsigned* first = (unsigned int*)queueItem->navMeshInfo;
        unsigned short tri0 = queueItem->triI;
        unsigned edge0 = queueItem->edgeI;
        BSNavmesh* navA = (BSNavmesh*)queueItem->navMesh;
        if (navA)
            incRef((char*)navA);

        bool found = false;
        for (unsigned i = 1; i < Q.size;) {
            Struct_1404cbce0_qi* qi = (Struct_1404cbce0_qi*)&((Struct_1404cbce0_data_el_c*)Q.data)[(unsigned long long)i];
            unsigned* pi = (unsigned int*)qi->navMeshInfo;
            unsigned short triI = qi->triI;
            unsigned edgeI = qi->edgeI;
            BSNavmesh* navI = (BSNavmesh*)qi->navMesh;
            if (navI)
                incRef((char*)navI);
            if (navA != navI && edgesClose((char*)navA, tri0, edge0, (char*)navI, triI, edgeI, &edgeOutFirst, &o2, &o3, &o4)) {
                edgeRecord.zero = 0;
                edgeRecord.formID = *pi;
                edgeRecord.tri = triI;
                linkTri((char*)navA, tri0, edge0, sub_1411df430((char*)navA, &edgeRecord));
                r2.zero = 0;
                r2.formID = *first;
                r2.tri = tri0;
                linkTri((char*)navI, triI, edgeI, sub_1411df430((char*)navI, &r2));
                pushEdge((char*)this, first, tri0, edge0);
                pushEdge((char*)this, pi, triI, (unsigned)(int)edgeI);
                Struct_1404cbce0_e* e = (Struct_1404cbce0_e*)mapFind(&map, *pi, &hashSlot);
                if (e && e->navMeshInfo)
                    *(e->navMeshInfo + 0x88) = 1;
                unsigned cnt = removeCount(Q.size, i);
                releaseRef(((Struct_1404cbce0_data_el_c*)Q.data)[(unsigned long long)i].navMesh);
                BSTArrayBase_MoveItems(&Q.size, Q.data, i, Q.size - cnt, cnt, 0x20);
                --Q.size;
                found = true;
            }
            releaseRef((char*)navI);
            ++i;
            if (found)
                break;
        }

        if (!found) {
            for (unsigned j = 0; j < C.size;) {
                Struct_1404cbce0_cj* cj = (Struct_1404cbce0_cj*)&((Struct_1404cbce0_data_el_d*)C.data)[(unsigned long long)j];
                unsigned* pj = *(unsigned**)cj;
                unsigned short triJ = cj->triJ;
                long long edgeJ = cj->edgeJ;
                BSNavmesh* navC = 0;
                Struct_1404cbce0_info* info = 0;
                Struct_1404cbce0_e* e = (Struct_1404cbce0_e*)mapFind(&map, *pj, &hashSlot);
                if (e && (info = (Struct_1404cbce0_info*)e->navMeshInfo) != 0) {
                    Struct_1404cbce0_nav* nav = info->nav;
                    if (triJ < nav->triangleCount)
                        assignRef((char**)&navC, (char*)nav);
                } else {
                    BSNavmeshInfo_GetNavMesh((char*)pj, (char**)&navC);
                }
                if (navC && edgesClose((char*)navA, tri0, edge0, (char*)navC, triJ, edgeJ, &edgeOutFirst, &o2, &o3, &o4)) {
                    edgeRecord.zero = 0;
                    edgeRecord.formID = *pj;
                    edgeRecord.tri = triJ;
                    linkTri((char*)navA, tri0, edge0, sub_1411df430((char*)navA, &edgeRecord));
                    r2.zero = 0;
                    r2.formID = *first;
                    r2.tri = tri0;
                    linkTri((char*)navC, triJ, edgeJ, sub_1411df430((char*)navC, &r2));
                    pushEdge((char*)this, first, tri0, edge0);
                    pushEdge((char*)this, pj, triJ, edgeJ);
                    if (info)
                        info->isDirty = 1;
                    unsigned cnt = removeCount(C.size, j);
                    BSTArrayBase_MoveItems(&C.size, C.data, j, C.size - cnt, cnt, 0x18);
                    --C.size;
                    found = true;
                }
                releaseRef((char*)navC);
                ++j;
                if (found)
                    break;
            }
            if (!found) {
                Struct_1404cbce0_t* t = (Struct_1404cbce0_t*)((Struct_1404cbce0_data_el*)navA->triangles.data)[(unsigned long long)tri0].triangle;
                if (t) {
                    t->edgeFlags &= ~(1u << (int)edge0);
                    ((unsigned short*)((Struct_1404cbce0_t_h*)t)->edgeLinks)[(long long)(int)edge0] = 0xffff;
                    pushEdge((char*)this, first, tri0, edge0);
                }
            }
        }

        {
            Struct_1404cbce0_e* e = (Struct_1404cbce0_e*)mapFind(&map, *first, &hashSlot);
            if (e && e->navMeshInfo)
                *(e->navMeshInfo + 0x88) = 1;
        }
        unsigned cnt = Q.size != 1 ? 1u : 0u;
        releaseRef(((Struct_1404cbce0_data*)Q.data)->navMesh);
        BSTArrayBase_MoveItems(&Q.size, Q.data, 0, Q.size - cnt, cnt, 0x20);
        --Q.size;
        releaseRef((char*)navA);
    }

    // phase 2: pair the remaining unmatched edges with each other
    for (unsigned j = 0; j < C.size; ++j) {
        Struct_1404cbce0_cj* cj = (Struct_1404cbce0_cj*)&((Struct_1404cbce0_data_el_d*)C.data)[(unsigned long long)j];
        unsigned* first = *(unsigned**)cj;
        unsigned short triJ = cj->triJ;
        unsigned edgeJ = cj->edgeJ;
        BSNavmesh* navJ = 0;
        Struct_1404cbce0_info* infoJ = 0;
        {
            Struct_1404cbce0_e* e = (Struct_1404cbce0_e*)mapFind(&map, *first, &hashSlot);
            if (e && (infoJ = (Struct_1404cbce0_info*)e->navMeshInfo) != 0) {
                Struct_1404cbce0_nav* nav = infoJ->nav;
                if (nav && triJ < nav->triangleCount)
                    assignRef((char**)&navJ, (char*)nav);
            } else {
                BSNavmeshInfo_GetNavMesh((char*)first, (char**)&navJ);
            }
        }
        if (navJ) {
            bool found = false;
            for (unsigned k = j + 1; k < C.size;) {
                Struct_1404cbce0_ck* ck = (Struct_1404cbce0_ck*)&((Struct_1404cbce0_data_el_d*)C.data)[(unsigned long long)k];
                unsigned* pk = (unsigned int*)ck->navMeshInfo;
                unsigned short triK = ck->triK;
                long long edgeK = ck->edgeK;
                if (pk != first) {
                    BSNavmesh* navK = 0;
                    Struct_1404cbce0_info* infoK = 0;
                    Struct_1404cbce0_e* e = (Struct_1404cbce0_e*)mapFind(&map, *pk, &hashSlot);
                    if (e && (infoK = (Struct_1404cbce0_info*)e->navMeshInfo) != 0) {
                        Struct_1404cbce0_nav* nav = infoK->nav;
                        if (triK < nav->triangleCount)
                            assignRef((char**)&navK, (char*)nav);
                    } else {
                        BSNavmeshInfo_GetNavMesh((char*)pk, (char**)&navK);
                    }
                    if (navK && edgesClose((char*)navJ, triJ, edgeJ, (char*)navK, triK, edgeK, &edgeOutFirst, &o2, &o3, &o4)) {
                        edgeRecord.zero = 0;
                        edgeRecord.formID = *pk;
                        edgeRecord.tri = triK;
                        linkTri((char*)navJ, triJ, edgeJ, sub_1411df430((char*)navJ, &edgeRecord));
                        r2.zero = 0;
                        r2.formID = *first;
                        r2.tri = triJ;
                        linkTri((char*)navK, triK, edgeK, sub_1411df430((char*)navK, &r2));
                        pushEdge((char*)this, first, triJ, edgeJ);
                        pushEdge((char*)this, pk, triK, edgeK);
                        if (infoK)
                            infoK->isDirty = 1;
                        unsigned cnt = removeCount(C.size, k);
                        BSTArrayBase_MoveItems(&C.size, C.data, k, C.size - cnt, cnt, 0x18);
                        --C.size;
                        found = true;
                    }
                    releaseRef((char*)navK);
                }
                ++k;
                if (found)
                    break;
            }
            if (!found) {
                Struct_1404cbce0_t* t = (Struct_1404cbce0_t*)((Struct_1404cbce0_data_el*)navJ->triangles.data)[(unsigned long long)triJ].triangle;
                t->edgeFlags &= ~(1u << (int)edgeJ);
                ((unsigned short*)((Struct_1404cbce0_t_h*)t)->edgeLinks)[(long long)(int)edgeJ] = 0xffff;
                pushEdge((char*)this, first, triJ, edgeJ);
            }
            if (infoJ)
                infoJ->isDirty = 1;
        }
        releaseRef((char*)navJ);
    }

    if (C.data) {
        BSScrapArrayAllocator_Deallocate(&C);
        C.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&C.size);
    sub_1404d3000(&map.pad08);
    if (Q.data) {
        char* p = Q.data + 0x18;
        for (unsigned n = Q.size; n; --n) {
            releaseRef(*(char**)p);
            p += 0x20;
        }
        BSScrapArrayAllocator_Deallocate(&Q);
        Q.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&Q.size);
    if (A.data) {
        char* p = A.data + 0x18;
        for (unsigned n = A.size; n; --n) {
            releaseRef(*(char**)p);
            p += 0x20;
        }
        BSScrapArrayAllocator_Deallocate(&A);
        A.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&A.size);
    return true;
}

// sub_1404cf4a0  name: NavMeshObstacleManager::UpdateObstacleData  // src: LE_MAP (?UpdateObstacleData@NavMeshObstacleManager@@CA_NPAVBSNavmeshObstacleData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// static
bool NavMeshObstacleManager::UpdateObstacleData(BSNavmeshObstacleData* self) {
    SKD_FN(1404cf4a0);
    bhkRigidBody* obj = self->rigidBody;  // src: GUESS (medium)
    if (!obj)
        return false;
    Struct_1404cf4a0_body* body = (Struct_1404cf4a0_body*)*(char**)&obj->referencedObject;  // src: GUESS (medium)
    if (!body)
        return false;

    const float kScale = 69.99124908447266f;  // src: GUESS (medium) (Havok->game unit factor)
    const float* rowX = &body->rotationRowX;  // src: GUESS (medium) (rotation row 0)
    const float* rowY = &body->rotationRowY;  // src: GUESS (medium) (rotation row 1)
    const float* rowZ = &body->rotationRowZ;  // src: GUESS (medium) (rotation row 2)
    const float* tr = &body->translation;  // src: GUESS (medium) (translation)

    NiTransformL M;  // src: GUESS (medium) (world transform)
    M.m[0] = rowX[0];
    M.m[1] = rowY[0];
    M.m[2] = rowZ[0];
    M.m[3] = rowX[1];
    M.m[4] = rowY[1];
    M.m[5] = rowZ[1];
    M.m[6] = rowX[2];
    M.m[7] = rowY[2];
    M.m[8] = rowZ[2];
    M.t[0] = tr[0] * kScale;
    M.t[1] = tr[1] * kScale;
    M.t[2] = tr[2] * kScale;
    M.scale = 1.0f;

    __declspec(align(16)) float aabb[8];  // src: GUESS (medium) (body AABB out)
    bhkRigidBody_GetAabbLocal(obj, (char*)aabb);
    unsigned long long eul[3];  // retail: the r9/r8/rdx home slots; results unused   // src: GUESS (low)
    NiMatrix3_ToEulerAnglesXYZ(M.m, (float*)&eul[2], (float*)&eul[1], (float*)&eul[0]);

    const float mnx = aabb[0] * kScale;  // src: GUESS (medium) (AABB min x, world)
    const float mny = aabb[1] * kScale;  // src: GUESS (medium) (AABB min y, world)
    const float mnz = aabb[2] * kScale;  // src: GUESS (medium) (AABB min z, world)
    const float mxx = aabb[4] * kScale;  // src: GUESS (medium) (AABB max x, world)
    const float mxy = aabb[5] * kScale;  // src: GUESS (medium) (AABB max y, world)
    const float mxz = aabb[6] * kScale;  // src: GUESS (medium) (AABB max z, world)

    *(float*)&self->centerX = M.t[0];
    *(float*)&self->centerZ = M.t[2];
    ((Struct_1404cf4a0_this*)self)->centerY = M.t[1];
    memcpy(&self->rotHandle, &body->quaternion, 16);

    // pick the rotation column with the largest |z| (sign-corrected)
    float vx, vy, vz, sgn;  // src: GUESS (low) (picked column and its sign)
    {
        float a0 = fabsf(M.m[6]), obstacleData = fabsf(M.m[7]), a2 = fabsf(M.m[8]);  // src: GUESS (low) (|z| of each column)
        if (a0 > obstacleData) {
            if (a0 > a2) {
                vx = M.m[1];
                sgn = M.m[6];
                vy = M.m[4];
                vz = M.m[7];
                goto picked;
            }
        } else if (obstacleData > a2) {
            vx = M.m[2];
            sgn = M.m[7];
            vy = M.m[5];
            vz = M.m[8];
            goto picked;
        }
        vz = M.m[6];
        vy = M.m[3];
        vx = M.m[0];
        sgn = M.m[8];
    picked:
        if (!(sgn >= 0.0f)) {
            vx = -vx;
            vy = -vy;
            vz = -vz;
        }
    }

    const float ux = *(float*)g_BSCubeMapCamera_SetFace_float_6;  // src: GUESS (high) (up.x)
    const float uy = *(float*)g_BSCubeMapCamera_SetFace_float_7;  // src: GUESS (high) (up.y)
    const float uz = *(float*)g_BSCubeMapCamera_SetFace_float_8;  // src: GUESS (high) (up.z)
    float nx = 0.0f, ny, nz;  // src: GUESS (medium) (normalized up x n)
    {
        float cx = uy * vz - vy * uz;  // src: GUESS (medium) (cross product components)
        float cy = uz * vx - ux * vz;  // src: GUESS (medium) (cross product components)
        float cz = ux * vy - uy * vx;  // src: GUESS (medium) (cross product components)
        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((cy * cy + cx * cx) + cz * cz)));  // src: GUESS (medium) (cross length)
        if (len > 0.000001f) {
            float inv = 1.0f / len;  // src: GUESS (medium) (1/len)
            nx = inv * cx;
            ny = inv * cy;
            nz = inv * cz;
        } else {
            ny = 0.0f;
            nz = 0.0f;
        }
    }

    float* B = (float*)&self->originalOrientation;  // src: GUESS (medium) (NiMatrix3: columns k = up x n, n, up)
    B[0] = uy * nz - uz * ny;
    B[3] = uz * nx - ux * nz;
    B[6] = ux * ny - uy * nx;
    B[7] = nz;
    B[1] = nx;
    B[4] = ny;
    B[2] = ux;
    B[8] = uz;
    B[5] = uy;

    const float b0 = B[0], b1 = B[1], b3 = B[3], b4 = B[4], b5 = B[5], b6 = B[6], b7 = B[7];  // src: GUESS (low) (frame B entries)
    const float b2 = ux, b8 = uz;  // src: GUESS (low) (frame B entries)
    const float m00 = M.m[0], m01 = M.m[1], m02 = M.m[2];  // src: GUESS (low) (M entries)
    const float m10 = M.m[3], m11 = M.m[4], m12 = M.m[5];  // src: GUESS (low) (M entries)
    const float m20 = M.m[6], m21 = M.m[7], m22 = M.m[8];  // src: GUESS (low) (M entries)

    // C = B^T * M
    const float a = (b0 * m00 + m10 * b3) + m20 * b6;  // src: GUESS (low) (C entry)
    const float b = (b2 * m00 + m10 * b5) + m20 * b8;  // src: GUESS (low) (C entry)
    const float c = (b1 * m00 + m10 * b4) + m20 * b7;  // src: GUESS (low) (C entry)
    const float d = (b0 * m01 + m11 * b3) + m21 * b6;  // src: GUESS (low) (C entry)
    const float e = (b1 * m01 + m11 * b4) + m21 * b7;  // src: GUESS (low) (C entry)
    const float f = (b2 * m01 + m11 * b5) + m21 * b8;  // src: GUESS (low) (C entry)
    const float g = (b0 * m02 + m12 * b3) + m22 * b6;  // src: GUESS (low) (C entry)
    const float h = (b1 * m02 + m12 * b4) + m22 * b7;  // src: GUESS (low) (C entry)
    const float i = (b2 * m02 + m12 * b5) + m22 * b8;  // src: GUESS (low) (C entry)

    float K[8][3];  // corners in frame B (retail: reuses M's stack slot)   // src: GUESS (medium)
    for (int j = 0; j < 8; ++j) {  // src: GUESS (high) (corner index)
        float px = (j & 1) ? mxx : mnx;  // src: GUESS (medium) (corner x)
        float py = (j & 2) ? mxy : mny;  // src: GUESS (medium) (corner y)
        float pz = (j & 4) ? mxz : mnz;  // src: GUESS (medium) (corner z)
        K[j][0] = (px * a + py * d) + pz * g;
        K[j][1] = (px * c + py * e) + pz * h;
        K[j][2] = (px * b + py * f) + pz * i;
    }

    float W[8][3];  // corners in world space   // src: GUESS (medium)
    memset(W, 0, sizeof(W));
    {
        const float tx = *(float*)&self->centerX;  // src: GUESS (medium) (box origin x)
        for (int j = 0; j < 8; ++j) {  // src: GUESS (high) (corner index)
            float kx = K[j][0], ky = K[j][1], kz = K[j][2];  // src: GUESS (low) (frame B corner)
            W[j][0] = ((ky * b1 + B[0] * kx) + kz * b2) + tx;
            W[j][1] = ((kx * b3 + ky * b4) + kz * b5) + ((Struct_1404cf4a0_this*)self)->centerY;
            W[j][2] = ((kx * b6 + ky * b7) + kz * b8) + (*(float*)&self->centerZ);
        }
    }

    if (((Struct_1404cf4a0_this*)self)->exterior != 0) {
        for (int j = 0; j < 8; ++j) {  // src: GUESS (high) (corner index)
            for (int axis = 0; axis < 2; ++axis) {  // src: GUESS (high) (x/y axis index)
                float v = W[j][axis];  // src: GUESS (low) (coordinate being tested)
                if (nearBorder(v)) {
                    W[j][axis] = v + 30.0f;
                    float dx = W[j][0] - *(float*)&self->centerX;  // src: GUESS (low) (offset from origin)
                    float dy = W[j][1] - ((Struct_1404cf4a0_this*)self)->centerY;  // src: GUESS (low) (offset from origin)
                    float dz = W[j][2] - (*(float*)&self->centerZ);  // src: GUESS (low) (offset from origin)
                    K[j][0] = (dy * b3 + B[0] * dx) + dz * b6;
                    K[j][1] = (dy * b4 + b1 * dx) + dz * b7;
                    K[j][2] = (dy * b5 + b2 * dx) + dz * B[8];
                }
            }
        }
    }

    // bounds in frame B
    self->boxMinX = 0x7f7fffff;
    self->boxMinY = 0x7f7fffff;
    self->boxMinZ = 0x7f7fffff;
    self->boxMaxX = 0xff7fffff;
    self->boxMaxY = 0xff7fffff;
    self->boxMaxZ = 0xff7fffff;
    {
        float* o = (float*)self;  // src: GUESS (medium) (bounds block view)
        float v;  // src: GUESS (low) (running min/max)
        v = minss(K[1][0], minss(K[0][0], o[0x64 / 4]));
        for (int j = 2; j < 8; ++j) v = minss(v, K[j][0]);  // src: GUESS (high) (corner index)
        float vmaxx = maxss(K[0][0], o[0x70 / 4]);  // src: GUESS (medium) (frame B max x)
        for (int j = 1; j < 8; ++j) vmaxx = maxss(vmaxx, K[j][0]);  // src: GUESS (high) (corner index)
        float vminy = o[0x68 / 4];  // src: GUESS (medium) (frame B min y)
        for (int j = 0; j < 8; ++j) vminy = minss(vminy, K[j][1]);  // src: GUESS (high) (corner index)
        o[0x64 / 4] = v;
        float vminz = minss(K[0][2], o[0x6c / 4]);  // src: GUESS (medium) (frame B min z)
        float vmaxz = maxss(K[0][2], o[0x78 / 4]);  // src: GUESS (medium) (frame B max z)
        o[0x70 / 4] = vmaxx;
        for (int j = 1; j < 8; ++j) {  // src: GUESS (high) (corner index)
            vminz = minss(vminz, K[j][2]);
            vmaxz = maxss(vmaxz, K[j][2]);
        }
        o[0x68 / 4] = vminy;
        float vmaxy = o[0x74 / 4];  // src: GUESS (medium) (frame B max y)
        for (int j = 0; j < 8; ++j) vmaxy = maxss(vmaxy, K[j][1]);  // src: GUESS (high) (corner index)
        o[0x6c / 4] = vminz;
        o[0x78 / 4] = vmaxz;
        o[0x74 / 4] = vmaxy;
    }

    // bounds in world space
    self->aabbMinX = 0x7f7fffff;
    self->aabbMinY = 0x7f7fffff;
    self->aabbMinZ = 0x7f7fffff;
    self->aabbMaxX = 0xff7fffff;
    self->aabbMaxY = 0xff7fffff;
    self->aabbMaxZ = 0xff7fffff;
    {
        float* o = (float*)self;  // src: GUESS (medium) (bounds block view)
        float v = o[0x7c / 4];  // src: GUESS (medium) (running world min/max)
        for (int j = 0; j < 8; ++j) v = minss(v, W[j][0]);  // src: GUESS (high) (corner index)
        o[0x7c / 4] = v;
        float vy = minss(W[0][1], o[0x80 / 4]);  // src: GUESS (medium) (world min y)
        float vz = minss(W[0][2], o[0x84 / 4]);  // src: GUESS (medium) (world min z)
        for (int j = 1; j < 8; ++j) {  // src: GUESS (high) (corner index)
            vy = minss(vy, W[j][1]);
            vz = minss(vz, W[j][2]);
        }
        o[0x80 / 4] = vy;
        o[0x84 / 4] = vz;
        v = maxss(W[0][0], o[0x88 / 4]);
        for (int j = 1; j < 8; ++j) v = maxss(v, W[j][0]);  // src: GUESS (high) (corner index)
        o[0x88 / 4] = v;
        v = maxss(W[0][1], o[0x8c / 4]);
        for (int j = 1; j < 8; ++j) v = maxss(v, W[j][1]);  // src: GUESS (high) (corner index)
        o[0x8c / 4] = v;
        v = o[0x90 / 4];
        for (int j = 0; j < 8; ++j) v = maxss(v, W[j][2]);  // src: GUESS (high) (corner index)
        o[0x90 / 4] = v;
    }
    self->lastUpdateTime = *(unsigned*)appTimer;
    return true;
}

// sub_1404cf1e0  name: NavMeshObstacleManager::RemoveColObjHelper  // src: FO4_PDB (order: between 1404c96a0 and 1404d3870; same size, bytes alike, no other candidate close; FO4 size 29, here 29)
// static
int NavMeshObstacleManager::RemoveColObjHelper(bhkRefObject* outPtr /* src: GUESS (low) */) {
    SKD_FN(1404cf1e0);
    // Forwards the global handle together with the caller's pointer slot.
    NavMeshObstacleManager_RemoveActivationListener((NavMeshObstacleManager*)NavMeshObstacleManager_pInstance, outPtr);
    return 1;
}

// sub_1404d0e00  name: NavMeshObstacleManager::CheckTasks  // src: FO4_PDB (order: between 1404cf1e0 and 1404d1160; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 547, here 706)
// locals: src: GUESS (confidence: medium) (named from their use)
// Iterates neighboring grid cells and processes cell reference attachments.
void NavMeshObstacleManager::CheckTasks() {
    SKD_FN(1404d0e00);
    NavMeshObstacleManager* manager = this;
    BSTHashMap_ForEach((char*)&manager->formIDMap, (int (*)(unsigned int, unsigned int*))Return1_d1530);

    int x_out;
    int y_out;
    TESObjectCELL* mgr = g_tes->GetCurrentCell();
    TESObjectCELL_GetDataXandY((char*)mgr, (char*)&x_out, (char*)&y_out);

    short bx = x_out;
    short di = y_out;

    TESObjectCELL* mgr2 = g_tes->GetCurrentCell();
    if ((*(unsigned char*)&mgr2->cellFlags & 1) != 0)
        return;

    TESWorldSpace* map = mgr2->worldSpace;
    if (!map)
        return;

    short x_cur = bx - 1;
    int x_max = bx + 1;
    int x_ext = x_cur;
    if (x_ext > x_max)
        return;

    short y_start = di - 1;
    int y_max = di + 1;

    do {
        short y_cur = y_start;
        if (y_cur <= y_max) {
            int x_shifted = x_ext << 16;
            do {
                unsigned int key = x_shifted | (unsigned short)y_cur;
                TESObjectCELL* found = nullptr;
                {
                    ReadLockGuard guard(CellMapLock);
                    unsigned hash;
                    ((void (*)(unsigned* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&hash, key);
                    ScatterEntry* table = (ScatterEntry*)map->cellMap.entries;
                    if (table) {
                        unsigned mask = map->cellMap.capacity - 1;
                        ScatterEntry* entry = &table[hash & mask];
                        if (entry->next != nullptr) {
                            ScatterEntry* sentinel = (ScatterEntry*)map->cellMap.sentinel;
                            while (true) {
                                if (entry->key == key) {
                                    found = (TESObjectCELL*)entry->val;
                                    break;
                                }
                                entry = entry->next;
                                if (entry == sentinel)
                                    break;
                            }
                        }
                    }
                }

                if (found && (((found->formFlags >> 3) & 1) != 0 || tls_saveLoad != 0)) {
                    TESObjectCELL* arr = (TESObjectCELL*)TESObjectCELL_GetNavMeshArray((char*)found);
                    if (arr) {
                        unsigned int idx = 0;
                        if (arr->formFlags > 0) {
                            do {
                                Struct_1404d0e00_obj* obj;
                                {
                                    RefPtr30 tmp;
                                    Struct_1404d0e00_res* res = (Struct_1404d0e00_res*)NavMeshArray_GetNavMeshByIndex((char*)arr, (void**)&tmp.p, idx);
                                    obj = (Struct_1404d0e00_obj*)res->navMesh;
                                    if (obj) {
                                        _InterlockedIncrement(&obj->refCount);
                                    }
                                }

                                unsigned int j = 0;
                                if (obj->obstacleCount > 0) {
                                    do {
                                        Struct_1404d0e00_item* item = (Struct_1404d0e00_item*)*(char**)((char*)obj->obstacles + j * 8);
                                        if (item->state == 1) {
                                            RefPtr08 sub((char*)item->owner);
                                        }
                                        ++j;
                                    } while (j < obj->obstacleCount);
                                }

                                if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                                    ((PolymorphicObject*)obj)->DeletingDtor(1);
                                }
                                ++idx;
                            } while (idx < arr->formFlags);
                        }
                    }
                }
                ++y_cur;
            } while ((int)y_cur <= y_max);
        }
        ++x_cur;
        x_ext = x_cur;
    } while (x_ext <= x_max);
}

// sub_1404d10d0  name: NavMeshObstacleManager::CheckNavMeshesVersusObstacle  // src: FO4_PDB (order: between 1404cf1e0 and 1404d1160; position, no other candidate close, 2 direct neighbours paired; FO4 size 98, here 130)
void NavMeshObstacleManager::CheckNavMeshesVersusObstacle(void* listHandle__p) {
    SKD_FN(1404d10d0);
    Opaque_1404d10d0_ctx* ctx /* src: GUESS (low) */ = (Opaque_1404d10d0_ctx*)this;
    Struct_1404d10d0_listHandle* listHandle /* src: GUESS (medium) */ = (Struct_1404d10d0_listHandle*)listHandle__p;
    unsigned index = 0;  // src: GUESS (medium)
    Struct_1404d10d0_list* list = (Struct_1404d10d0_list*)listHandle->list;  // src: GUESS (medium)
    while (index < list->entryCount) {
        Struct_1404d10d0_entry* entry = (Struct_1404d10d0_entry*)((char**)list->entries)[(size_t)index];  // src: GUESS (medium)
        if (entry->type == 1) {
            char* refObj = (char*)entry->refObject;  // src: GUESS (medium)
            if (refObj) {
                RefHold hold(refObj);  // src: GUESS (medium)
            }
        }
        list = (Struct_1404d10d0_list*)listHandle->list;
        index++;
    }
}
