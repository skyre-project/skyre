// PathBuilderFlight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathBuilderFlight.h
#include "types/PathBuilderFlight.h"
#include "types/TESIdleForm.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "types/Struct_1405019e0.h"
#include "polymorphic_object.h"
#include <math.h>
#include "types/Struct_140501d90.h"
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/NiRefObject.h"
#include "types/BSPathingSpace.h"
#include "types/BSPathingCell.h"
#include "types/BSPathingLocation.h"
#include "types/BSPathingLocation.h"
#include "types/BSPathingSolution.h"
#include "types/Actor.h"
struct Actor;
struct BGSAction;
struct TESIdleForm;
struct TESObjectREFR;
namespace {
// Struct_140500240_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140500240_a2 {
    void* ref;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140500240_a2) == 0x8, "Struct_140500240_a2 layout");
}
namespace {
// Struct_140500240_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140500240_dst {
    void* idle;                        // 00  src: GUESS (medium)
    float endX;                        // 08  src: GUESS (medium)
    float endY;                        // 0C  src: GUESS (medium)
    float endZ;                        // 10  src: GUESS (medium)
    float rotation;                        // 14  src: GUESS (medium)
    unsigned char _pad_18[0xC];
    float duration;                        // 24  src: GUESS (medium)
    float speed;                        // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140500240_dst) == 0x30, "Struct_140500240_dst layout");
}
namespace {
struct IAllocatorFunctor {
    void* vtbl;
};

struct ScrapArray {
    void* unk0;
    char** data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};
}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" unsigned long long TESIdleManager_GetIdleEndpoint(TESObjectREFR* self, TESIdleForm* rec, void* vec, void* a4, void* outF, unsigned int flags);  // 1403b92f0
extern "C" long long TESIdleManager_CollectActionIdles(void* self, Actor* obj, BGSAction* a3, void* a4, long long a5);  // 1403b9c70
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" char* DAT_1421a05f0;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct AllocFunctor {
    IAllocatorFunctor base;
    void* alloc;
    __forceinline AllocFunctor(void* a) {
        base.vtbl = vtbl_1417efb40;
        alloc = a;
    }
    __forceinline ~AllocFunctor() {
        base.vtbl = vtbl_1417e1408;
    }
};

struct AutoScrapArray : ScrapArray {
    __forceinline AutoScrapArray() {
        unk0 = nullptr;
        data = nullptr;
        cap = 0;
        BSTArrayBase_ctor(&size);
    }
    __forceinline ~AutoScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct Entry {
    char* rec;
    float x;
    float y;
    float z;
    __m128 rot;
    float val0;
    float val1;
};
}
namespace {
// Struct_140501900_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140501900_vtbl {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140501900_vtbl) == 0x30, "Struct_140501900_vtbl layout");
}
namespace {
// Struct_140501900_vtbl_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140501900_vtbl_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140501900_vtbl_2) == 0x18, "Struct_140501900_vtbl_2 layout");
}
// Opaque_140501900_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140501900_ctx;
namespace {
// Struct_140501900_holder_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140501900_holder::unk00; class not known)
struct Struct_140501900_holder_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140501900_holder_unk00) == 0x18, "Struct_140501900_holder_unk00 layout");
}
namespace {
// Struct_140501900_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140501900_holder {
    Struct_140501900_holder_unk00* request;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140501900_holder) == 0x8, "Struct_140501900_holder layout");
}
extern "C" char* BSPathingLocation_GetCell(char* a);  // 1411b7070
// 1411b7070
namespace {
struct Obj1 {
    void** vtbl;
    volatile long rc;
};
struct Obj2 {
    Struct_140501900_vtbl_2* vtbl;
    volatile long rc;
};
struct Guard1 {
    Obj1* p;
    __forceinline Guard1(Obj1* x) : p(x) {
        if (x) _InterlockedIncrement(&x->rc);
    }
    __forceinline ~Guard1() {
        if (_InterlockedExchangeAdd(&p->rc, -1) == 1) {
            ((void (*)(Obj1*, unsigned int))(*p->vtbl))(p, 1);
        }
    }
};
struct Guard2 {
    Obj2* p;
    __forceinline Guard2() : p(nullptr) {}
    __forceinline ~Guard2() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            (*(void (**)(Obj2*))((char*)p->vtbl + 0x18))(p);
        }
    }
};
}
// Opaque_140501a40_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140501a40_ctx;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
namespace {
struct Rc {
    void** vt;
    volatile long rc;
};

// Query the height under pos via the shared world object: out = max height found.
__forceinline void queryHeight(char** ctx /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */,
                               float step /* src: GUESS (medium) */, float* outHeight /* src: GUESS (medium) */) {
    Rc* world = (Rc*)*((void** (*)(char* mgr))BSPathingLocation_GetCell)(*ctx + 0x10);  // src: GUESS (medium)
    if (world)
        _InterlockedIncrement(&world->rc);
    Rc* query = 0;  // src: GUESS (medium)
    (*(void (**)(Rc*, Rc**))((char*)world->vt + 0x28))(world, &query);
    (*(void (**)(Rc*, float*, float, float*))((char*)query->vt + 0x10))(query, pos, step, outHeight);
    if (query && _InterlockedExchangeAdd(&query->rc, -1) == 1)
        (*(void (**)(Rc*, int))((char*)query->vt + 0x18))(query, 1);
    if (!_InterlockedDecrement(&world->rc))
        ((PolymorphicObject*)world)->DeletingDtor(1);
}
}
namespace {
// Struct_140501d90_builder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140501d90_builder {
    void* builderObj;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140501d90_builder) == 0x8, "Struct_140501d90_builder layout");
}
// Opaque_140500470_outPoints: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140500470_outPoints;
namespace {
struct PointArray {  // BSScrapArray<NiPoint3>
    void* allocator;
    float* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
};
static_assert(offsetof(PointArray, size) == 0x18, "size");
}
namespace {
// Struct_1404fb4c0_ownerRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fb4c0_ownerRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fb4c0_ownerRef) == 0xC, "Struct_1404fb4c0_ownerRef layout");
}
namespace {
// Struct_1404fb4c0_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fb4c0_p1 {
    unsigned char _pad_0[0x100];
    unsigned int actorHandle;  // 100  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fb4c0_p1) == 0x104, "Struct_1404fb4c0_p1 layout");
}
namespace {
// Struct_1404fb4c0_resolvedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fb4c0_resolvedObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fb4c0_resolvedObj) == 0xC, "Struct_1404fb4c0_resolvedObj layout");
}
namespace {
// Struct_1404fb4c0_guardObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404fb4c0_guardObj {
    unsigned char _pad_0[0x48];
    float angleX;                        // 48  src: GUESS (medium)
    float angleY;                        // 4C  src: GUESS (medium)
    float angleZ;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fb4c0_guardObj) == 0x54, "Struct_1404fb4c0_guardObj layout");
}
namespace {
// Struct_1404fb4c0_ctxB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fb4c0_ctxB {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fb4c0_ctxB) == 0x18, "Struct_1404fb4c0_ctxB layout");
}
namespace {
// Struct_1404fb4c0_listHdr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fb4c0_listHdr {
    unsigned int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x74];
    unsigned int count;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fb4c0_listHdr) == 0x7C, "Struct_1404fb4c0_listHdr layout");
}
// Opaque_1404fb4c0_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404fb4c0_slot;
namespace {
struct Rec {
    char data[0x30];
};
struct IAllocatorFunctor_1404fb4c0 {
    void* vtbl;
    void* alloc;
};
struct ScrapArray_1404fb4c0 {
    void* unk0;
    void* data;
    unsigned int unk10;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1c;
};
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            long prev = _InterlockedExchangeAdd(rc, -1);
            if (((prev - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};
}
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1418defb8[];
extern "C" float DAT_1417f4248;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned Actor_GetProcessLevel_af250(Actor* self);  // 1406af250
extern "C" unsigned PathBuilderFlight_AppendWaypoint(char* self, void* src);  // 1404f3a10
extern "C" unsigned BSTArray_Add_f9830(BSPathingSolution* self, void* a2, float* vec3);  // 1404f9830
extern "C" void PathBuilderFlight_GetFlightPositions(char** builder, ScrapArray_1404fb4c0* outPoints, float radius, float* rot);  // 140500470
extern "C" void PathBuilderFlight_PadSolution(void** a1, char** a2, float a3);  // 140502030
extern "C" void PathBuilderFlight_CalculateTangents(char** a1);  // 140502330
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" BSPathingLocation* BSPathingLocation_ctor_b6600(void* self, void* src);  // 1411b6600
extern "C" unsigned* BSPathingLocation_ctor_b6810(unsigned* self, unsigned* key, char** ref);  // 1411b6810
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" void IMovementState_GetDirectionAngles(void** self, float* outAngles);  // 1411d6040
extern "C" BSPathingLocation* BSPathingNode_ctor_03cd0(void* self, void* arLocation, unsigned int* arTangent);  // 141203cd0
struct NiPoint3;
namespace {
// Struct_140502030_heightObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140502030_heightObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140502030_heightObj) == 0xC, "Struct_140502030_heightObj layout");
}
namespace {
// Struct_140502030_navObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140502030_navObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140502030_navObj) == 0x10, "Struct_140502030_navObj layout");
}
namespace {
// Struct_140502030_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140502030_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140502030_arr) == 0x18, "Struct_140502030_arr layout");
}
struct IAllocatorFunctor_140502030;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
namespace {
struct AllocFunctor_140502030 {
    void* vt;
    char* p;
    AllocFunctor_140502030(char* q) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), p(q) {}
    ~AllocFunctor_140502030() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }  // == sub_14010fd00
};
struct Rel {
    void* p;
    ~Rel() { BSPathingLocation_dtor_b6ab0(p); }
};
}

// sub_140500240  name: PathBuilderFlight::CollectActionInfo  // src: LE_MAP (?CollectActionInfo@PathBuilderFlight@@YAXW4DEFAULT_OBJECT@@AAV?$NiPointer@VTESObjectREFR@@@@AAV?$BSScrapArray@VActionInfo@PathBuilderFlight@@@@PAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140500240: queries records via sub_1403b9c70 into a BSScrapArray and appends 0x30-byte entries to output scrap array
// static
void PathBuilderFlight::CollectActionInfo(int defaultIndex /* src: GUESS (low) */, void* a2__p, void* a3__p, s64 a4) {
    SKD_FN(140500240);
    Struct_140500240_a2* actorHolder = (Struct_140500240_a2*)a2__p;
    ScrapArray* outputList = (ScrapArray*)a3__p;
    if (!actorHolder->ref)
        return;

    AutoScrapArray arr;
    {
        AllocFunctor fn(&arr);
        BSTArrayBase_InitialReserve(&arr.size, &fn, 8, 8);
    }

    TESForm* defaultObj = BGSDefaultObjectManager_GetDefaultObject(defaultIndex);  // src: GUESS (confidence: medium)
    if (defaultObj) {
        TESIdleManager_CollectActionIdles(TESIdleManager_pInstance, (Actor*)actorHolder->ref, (BGSAction*)defaultObj, &arr, a4);
    }

    for (unsigned int i = 0; i < arr.size; ++i) {
        Entry e;
        e.rec = nullptr;
        e.x = NiPoint3_ZERO;
        e.y = g_HighProcessData_ctor_float;
        e.z = g_HighProcessData_ctor_float_2;
        *(uint64_t*)&e.val0 = 0;

        TESIdleForm* rec = (TESIdleForm*)(arr.data[i]);
        e.rec = (char*)rec;
        TESIdleManager_GetIdleEndpoint((TESObjectREFR*)actorHolder->ref, rec, &e.x, &e.rot, &e.val0, 0xFFFFFFFF);

        float idleDuration = e.val0;
        if (idleDuration > 0.0f) {
            float distanceSq = e.y * e.y + e.x * e.x;
            e.val1 = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distanceSq))) / idleDuration;
        }

        unsigned int idx;
        {
            AllocFunctor fn(outputList);
            idx = BSTArrayBase_AddUninitialized(&outputList->size, &fn.base, outputList->cap, 0x30);
        }
        if (idx != 0xFFFFFFFF) {
            Struct_140500240_dst* dst = &((Struct_140500240_dst*)outputList->data)[idx];
            dst->idle = e.rec;
            dst->endX = e.x;
            dst->endY = e.y;
            dst->endZ = e.z;
            _mm_storeu_ps(&dst->rotation, e.rot);
            dst->duration = e.val0;
            dst->speed = e.val1;
        }
    }
}

// sub_140501900  name: PathBuilderFlight::GetMaximumHeightAtLocation  // src: FO4_PDB (?GetMaximumHeightAtLocation@PathBuilderFlight@@YA_NAEBVPathingRequestFly@@AEAVNiPoint3@@MAEAM@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 5.4)
// locals: src: GUESS (confidence: low) (named from their use)
// Forward query call through refcounted interface and sub-object.
// static
bool PathBuilderFlight::GetMaximumHeightAtLocation(void* holder__p, Struct_1405019e0* query /* src: GUESS (low) */, float radius /* src: GUESS (low) */, void* ctx__p) {
    SKD_FN(140501900);
    Struct_140501900_holder* holder /* src: GUESS (low) */ = (Struct_140501900_holder*)holder__p;
    Opaque_140501900_ctx* ctx /* src: GUESS (low) */ = (Opaque_140501900_ctx*)ctx__p;
    Obj1* raw = *(Obj1**)BSPathingLocation_GetCell((char*)&holder->request->unk10);  // src: GUESS (low)
    Guard1 g1(raw);  // src: GUESS (medium)
    Guard2 innerGuard;  // src: GUESS (medium)
    (*(void (**)(Obj1*, Obj2**))((Struct_140501900_vtbl*)raw->vtbl)->unk28)(raw, &innerGuard.p);
    bool res = (*(bool (**)(Obj2*, void*, float, void*))(innerGuard.p->vtbl)->unk10)(innerGuard.p, query, radius, ctx);  // src: GUESS (low)
    return res;
}

// sub_140501a40  name: PathBuilderFlight::ValidateVector  // src: LE_MAP (?ValidateVector@PathBuilderFlight@@YA_NABV?$BSTSmartPointer@VPathingRequestFly@@UBSTSmartPointerIntrusiveRefCount@@@@ABVNiPoint3@@1M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140501a40: walk from a2 toward a3 in steps of a4 and verify, at every step, that the ground-height query
// leaves the point's (x,y) unchanged and its z at or above the supplied z. Returns true if the whole path is clear.
// static
bool PathBuilderFlight::ValidateVector(void* ctx__p, float* start /* src: GUESS (medium) */, float* end /* src: GUESS (medium) */, float step /* src: GUESS (medium) */) {
    SKD_FN(140501a40);
    Opaque_140501a40_ctx* ctx /* src: GUESS (medium) */ = (Opaque_140501a40_ctx*)ctx__p;
    float endProbe[3];  // src: GUESS (medium)
    endProbe[0] = end[0];
    endProbe[1] = end[1];
    endProbe[2] = end[2];
    float endHeight = -3.402823466e+38f;  // src: GUESS (medium)
    queryHeight((char**)ctx, endProbe, step, &endHeight);
    endHeight += step;
    float clampedZ = endProbe[2];  // src: GUESS (medium)
    if (endHeight > clampedZ) {
        clampedZ = endHeight;
        endProbe[2] = endHeight;
    }
    if (end[0] != endProbe[0])
        return false;
    if (end[1] != endProbe[1])
        return false;
    if (end[2] != clampedZ)
        return false;
    bool pathClear = true;  // src: GUESS (medium)
    float dz = end[2] - start[2];  // src: GUESS (high)
    float dy = end[1] - start[1];  // src: GUESS (high)
    float dx = end[0] - start[0];  // src: GUESS (high)
    float len = sqrtf((dy * dy + dx * dx) + dz * dz);  // src: GUESS (high)
    float ux, uy, uz;  // src: GUESS (medium)
    if (len > kFloat_1em6_copy2) {
        float inv = kFloat_1_copy10 / len;  // src: GUESS (medium)
        ux = dx * inv;
        uy = inv * dy;
        uz = inv * dz;
    } else {
        len = 0.0f;
        ux = uy = uz = 0.0f;
    }
    unsigned stepCount = (unsigned)(long long)(len / step);  // src: GUESS (medium)
    unsigned stepIndex = 0;  // src: GUESS (high)
    while (pathClear) {
        float t = (float)(unsigned long long)stepIndex * step;  // src: GUESS (medium)
        float pz = uz * t + start[2];  // src: GUESS (medium)
        float py = uy * t + start[1];  // src: GUESS (medium)
        float px = ux * t + start[0];  // src: GUESS (medium)
        float point[3];  // src: GUESS (medium)
        point[0] = px;
        point[1] = py;
        point[2] = pz;
        float groundH = -3.402823466e+38f;  // src: GUESS (medium)
        queryHeight((char**)ctx, point, step, &groundH);
        groundH += step;
        float groundZ = groundH > point[2] ? groundH : point[2];  // src: GUESS (medium)
        pathClear = (px == point[0]) && (py == point[1]) && (pz == groundZ);
        ++stepIndex;
        if (stepIndex > stepCount)
            break;
    }
    return pathClear;  // src: GUESS (low)
}

namespace {
// a point, copied member by member
struct Point_140501d90 {
    Point_140501d90(const Point_140501d90& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}
    Point_140501d90& operator=(const Point_140501d90& a_other) {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;
    float y;
    float z;
};

// element idx of the scrap array of points
Point_140501d90& PointAt_140501d90(PointArray* pts, unsigned idx) {
    return ((Point_140501d90*)pts->data)[idx];
}
}

// sub_140501d90  name: PathBuilderFlight::SmoothPositions  // src: LE_MAP (?SmoothPositions@PathBuilderFlight@@YAXABV?$BSTSmartPointer@VPathingRequestFly@@UBSTSmartPointerIntrusiveRefCount@@@@AAV?$BSScrapArray@VNiPoint3@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Retail 0x140501d90 (659 B, loop unrolled x4), called at the end of sub_140500470.
// static
// body: MUDCRAB (unmapped/support/RouteSmoother_501d90.cpp)
void PathBuilderFlight::SmoothPositions(void* builder__p, void* pts__p) {
    SKD_FN(140501d90);
    Struct_140501d90_builder* builder /* src: GUESS (high) */ = (Struct_140501d90_builder*)builder__p;
    PointArray* pts /* src: GUESS (medium) */ = (PointArray*)pts__p;
    const unsigned count = pts->size;
    if (count <= 2) return;
    Struct_140501d90* builderObj = (Struct_140501d90*)builder->builderObj;  // src: GUESS (medium)
    // the destination is stored in the builder as one point (0x58..0x60)
    const Point_140501d90 goal = *(Point_140501d90*)&builderObj->destinationX;
    // only smooth when the destination is below the start height (0x18)
    if (!(goal.z < builderObj->unk18)) return;
    // walk from the end back to the second point
    for (unsigned index = count - 1; index > 0; --index) {
        Point_140501d90 position = PointAt_140501d90(pts, index);
        const Point_140501d90& next = index == pts->size - 1 ? goal : PointAt_140501d90(pts, index + 1);
        if (next.z > position.z) {
            // lower this point to the mean height of its neighbours
            position.z = (next.z + PointAt_140501d90(pts, index - 1).z) * 0.5f;
            PointAt_140501d90(pts, index) = position;
        }
    }
}

// sub_1404fb4c0  name: PathBuilderFlight::BuildFlightPath  // src: FO4_PDB (?BuildFlightPath@PathBuilderFlight@@YA_NAEBV?$BSTSmartPointer@VPathingRequestFly@@UBSTSmartPointerIntrusiveRefCount@@@@AEBV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 7.5)
// locals: src: GUESS (confidence: low) (named from their use)
// Reconstruct sub_1404fb4c0: navmesh pathing vertical adjustment and point insertion
// static
bool PathBuilderFlight::BuildFlightPath(void** pathState /* src: GUESS (low) */, BSPathingSolution** ctx /* src: GUESS (low) */) {
    SKD_FN(1404fb4c0);
    RefGuard guard;
    Struct_1404fb4c0_p1* stateView = (Struct_1404fb4c0_p1*)*pathState;
    char* obj = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&stateView->actorHandle, &obj);
    guard.p = obj;

    unsigned int pathMode = 3;  // src: GUESS (low)
    if (obj) {
        Actor* actor = (Actor*)((obj[0x1A] == 0x3E) ? obj : nullptr);  // src: GUESS (medium)
        if (actor && actor->currentProcess) {
            pathMode = Actor_GetProcessLevel_af250(actor);
        }
    }

    Struct_140501d90* state = (Struct_140501d90*)*pathState;  // src: GUESS (low)
    float stepHeight = state->unkC0;  // src: GUESS (medium)
    float startZ = state->destinationZ;  // src: GUESS (medium)

    float point[3];  // src: GUESS (medium)
    point[0] = state->destinationX;
    point[1] = state->unk5C;
    point[2] = state->destinationZ;

    float zLimit = kFloat_NegMax;  // src: GUESS (low)

    Struct_1404fb4c0_ownerRef* ownerRef = (Struct_1404fb4c0_ownerRef*)*(char**)BSPathingLocation_GetCell((char*)&state->unk10);  // src: GUESS (low)
    char* ownerRefSaved = (char*)ownerRef;  // src: GUESS (low)
    if (ownerRef) {
        _InterlockedIncrement((volatile long*)&ownerRef->refCount);
        ownerRef = (Struct_1404fb4c0_ownerRef*)ownerRefSaved;
    }

    Struct_1404fb4c0_resolvedObj* resolvedObj = nullptr;  // src: GUESS (low)
    ((BSPathingCell*)ownerRef)->GetSpace(&resolvedObj);
    ((BSPathingSpace*)resolvedObj)->GetMaximumHeightAtPosition((NiPoint3*)point, stepHeight, &zLimit);

    if (resolvedObj) {
        if (_InterlockedExchangeAdd((volatile long*)&resolvedObj->refCount, -1) == 1) {
            (*(void (**)(char*, int))(*(void***)resolvedObj + 3))((char*)resolvedObj, 1);
        }
        ownerRef = (Struct_1404fb4c0_ownerRef*)ownerRefSaved;
    }
    if (_InterlockedExchangeAdd((volatile long*)&ownerRef->refCount, -1) == 1) {
        ((PolymorphicObject*)ownerRefSaved)->DeletingDtor(1);
    }

    float zRaised = zLimit + stepHeight;  // src: GUESS (low)
    zLimit = zRaised;
    if (zRaised > point[2]) {
        point[2] = zRaised;
    }

    char* pathCtxSlot = BSPathingLocation_GetCell((char*)*pathState + 0x10);  // src: GUESS (low)
    unsigned pathLocStorage[12];  // src: GUESS (low)
    unsigned* pathLocation = BSPathingLocation_ctor_b6810(pathLocStorage, (unsigned*)point, (char**)pathCtxSlot);  // src: GUESS (medium)
    Struct_140501d90* state2 = (Struct_140501d90*)*pathState;  // src: GUESS (low)
    char savedFlag = state2->unk83;  // src: GUESS (low)
    BSPathingLocation_assign((Rec*)&state2->destinationX, (const Rec*)pathLocation);  // src: GUESS (low)
    state2->unk83 = savedFlag;
    BSPathingLocation_dtor_b6ab0(pathLocStorage);

    Struct_1404fb4c0_listHdr* listHdr = (Struct_1404fb4c0_listHdr*)((char*)*ctx + 8);  // src: GUESS (low)
    void* functorBuf[2];  // src: GUESS (low)
    functorBuf[0] = vtbl_1418defb8;
    functorBuf[1] = listHdr;
    BSTArrayBase_SetAllocSize(&listHdr->count, (void***)functorBuf, listHdr->capacity & 0x7FFFFFFF, 2, 0x38);
    PathBuilderFlight_AppendWaypoint((char*)*ctx, (char*)*pathState + 0x10);
    PathBuilderFlight_AppendWaypoint((char*)*ctx, (char*)*pathState + 0x58);

    Struct_1404fb4c0_guardObj* guardObj = (Struct_1404fb4c0_guardObj*)guard.p;  // src: GUESS (low)
    if (pathMode <= 1) {
        float outPos[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (low)
        if (guardObj) {
            char* furnObj = (((char*)guardObj)[0x1A] == 0x3E) ? (char*)guardObj : nullptr;  // src: GUESS (low)
            if (furnObj) {
                IMovementState_GetDirectionAngles((void**)(furnObj + 0xC0), outPos);
            } else {
                outPos[0] = guardObj->angleX;
                outPos[1] = guardObj->angleY;
                outPos[2] = guardObj->angleZ;
            }
        }

        ScrapArray_1404fb4c0 flightPoints;  // src: GUESS (medium)
        flightPoints.unk0 = nullptr;
        flightPoints.data = nullptr;
        flightPoints.unk10 = 0;
        flightPoints.pad14 = 0;
        ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&flightPoints.size);

        void* arrFunctor[2];  // src: GUESS (low)
        arrFunctor[0] = vtbl_1417efb40;
        arrFunctor[1] = &flightPoints;
        ((char (*)(void* /*unused*/, void*** obj, unsigned int n, unsigned int a))BSTArrayBase_InitialReserve)(&flightPoints.size, (void***)arrFunctor, 0x20, 0xC);
        arrFunctor[0] = vtbl_1417e1408;

        PathBuilderFlight_GetFlightPositions((char**)pathState, &flightPoints, stepHeight, outPos);

        Struct_1404fb4c0_ctxB* ctxB = (Struct_1404fb4c0_ctxB*)((char*)*ctx + 0x90);  // src: GUESS (low)
        void* functor2[2];  // src: GUESS (low)
        functor2[0] = vtbl_1417e16e8;
        functor2[1] = ctxB;
        BSTArrayBase_SetAllocSize((unsigned*)&ctxB->count, (void***)functor2, ctxB->capacity, flightPoints.size + 3, 0x48);

        BSTArray_Add_f9830(*ctx, (char*)*pathState + 0x10, &NiPoint3_ZERO);

        unsigned int i = 0;  // src: GUESS (low)
        if (flightPoints.size) {
            do {
                char* pointBase = (char*)flightPoints.data;  // src: GUESS (low)
                Opaque_1404fb4c0_slot* slot = (Opaque_1404fb4c0_slot*)BSPathingLocation_GetCell((char*)*pathState + 0x10);  // src: GUESS (low)
                unsigned ptLocStore[36];  // src: GUESS (low)
                unsigned* pathLoc2 = BSPathingLocation_ctor_b6810(ptLocStore, (unsigned*)(pointBase + 0xC * (size_t)i), (char**)slot);  // src: GUESS (low)
                BSPathingSolution* ctxCur = *ctx;  // src: GUESS (low)
                char recCopy[48];  // src: GUESS (low)
                BSPathingLocation* recCopyRef = BSPathingLocation_ctor_b6600(recCopy, pathLoc2);  // src: GUESS (low)

                float dfltX = NiPoint3_ZERO;  // src: GUESS (low)
                float dfltY = g_HighProcessData_ctor_float;  // src: GUESS (low)
                float dfltZ = g_HighProcessData_ctor_float_2;  // src: GUESS (low)

                char** listPtr = (char**)&ctxCur->currentPathingNodes.data;  // src: GUESS (low)
                IAllocatorFunctor_1404fb4c0 allocFunctor;  // src: GUESS (low)
                allocFunctor.vtbl = vtbl_1417e16e8;
                allocFunctor.alloc = listPtr;
                unsigned int newIndex = ((unsigned (*)(unsigned* size, IAllocatorFunctor_1404fb4c0* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&ctxCur->currentPathingNodes.size, &allocFunctor, ctxCur->currentPathingNodes.capacity, 0x48);  // src: GUESS (low)
                allocFunctor.vtbl = vtbl_1417e1408;

                if (newIndex != 0xFFFFFFFF) {
                    char recCopy2[48];  // src: GUESS (low)
                    BSPathingLocation* recCopy2Ref = BSPathingLocation_ctor_b6600(recCopy2, recCopyRef);  // src: GUESS (low)
                    float dir[3];  // src: GUESS (low)
                    dir[0] = dfltX;
                    dir[1] = dfltY;
                    dir[2] = dfltZ;
                    BSPathingNode_ctor_03cd0(*listPtr + 0x48 * (size_t)newIndex, recCopy2Ref, (unsigned int*)dir);
                    BSPathingLocation_dtor_b6ab0(recCopy2Ref);
                }
                BSPathingLocation_dtor_b6ab0(recCopyRef);
                BSPathingLocation_dtor_b6ab0(ptLocStore);
                ++i;
            } while (i < flightPoints.size);
        }

        BSTArray_Add_f9830(*ctx, (char*)*pathState + 0x58, &NiPoint3_ZERO);
        PathBuilderFlight_PadSolution(pathState, (char**)ctx, stepHeight);
        PathBuilderFlight_CalculateTangents((char**)ctx);

        if (flightPoints.data) {
            ((void (*)(ScrapArray_1404fb4c0* arr))BSScrapArrayAllocator_Deallocate)(&flightPoints);
            flightPoints.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&flightPoints.size);
    }

    Struct_140501d90* stateEnd = (Struct_140501d90*)*pathState;  // src: GUESS (low)
    bool withinStep = fabsf(stateEnd->destinationZ - startZ) <= stateEnd->unk8C;  // src: GUESS (low)
    return withinStep;  // src: GUESS (low)
}

// sub_140502030  name: PathBuilderFlight::PadSolution  // src: LE_MAP (?PadSolution@PathBuilderFlight@@YAXABV?$BSTSmartPointer@VPathingRequestFly@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140502030: pathfinding helper. Extends the last segment of the path held by *pathRef by 2*clearance,
// asks the shared nav object (found through sub_1411b7070(*navRef + 0x10)) for a height at that point, raises
// the point's z to hit+clearance and appends the resulting 0x48-byte record (ref-counted handle + 3 floats from
// DAT_14331c458) to the BSTArray at *pathRef + 0x90. Does nothing when the path has fewer than two points.
// static
void PathBuilderFlight::PadSolution(void** navRef /* src: GUESS (medium) */, BSPathingSolution** pathRef /* src: GUESS (medium) */, float clearance /* src: GUESS (low) */) {
    SKD_FN(140502030);
    char recCopyBuf[48];  // src: GUESS (low) scratch for the copied record handle
    char handleCopyBuf[48];  // src: GUESS (low) scratch for the second handle copy
    char newRecBuf[128];  // src: GUESS (low) storage the sampled point record is built in
    float newPt[3];  // src: GUESS (medium)
    float vals[3];
    float hitZ;  // src: GUESS (medium)
    Struct_140502030_heightObj* heightObj;  // src: GUESS (medium)

    BSPathingSolution* path = *pathRef;  // src: GUESS (medium)
    unsigned pointCount = path->currentPathingNodes.size;  // src: GUESS (high)
    if (pointCount < 2)
        return;

    float extend = clearance + clearance;  // src: GUESS (medium)
    char* points = (char*)path->currentPathingNodes.data;  // src: GUESS (medium)
    float* last = (float*)(points + 0x48 * (pointCount - 1));  // src: GUESS (high)
    float* prev = (float*)(points + 0x48 * (pointCount - 2));  // src: GUESS (high)
    float dx = last[0] - prev[0];
    float dy = last[1] - prev[1];
    float dz = last[2] - prev[2];
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((dx * dx + dy * dy) + dz * dz)));
    float dirX, dirY, dirZ;  // src: GUESS (medium)
    if (len > kFloat_1em6_copy2) {
        float invLen = kFloat_1_copy10 / len;  // src: GUESS (medium)
        dirX = dx * invLen;
        dirY = dy * invLen;
        dirZ = dz * invLen;
    } else {
        dirX = 0.0f;
        dirY = 0.0f;
        dirZ = 0.0f;
    }
    newPt[0] = last[0] + extend * dirX;
    newPt[1] = last[1] + extend * dirY;
    newPt[2] = last[2] + extend * dirZ;

    hitZ = kFloat_NegMax;
    Struct_140502030_navObj* navObj = (Struct_140502030_navObj*)*(char**)((char* (*)(void* a))BSPathingLocation_GetCell)((char*)*navRef + 0x10);  // src: GUESS (medium)
    if (navObj)
        _InterlockedIncrement((volatile long*)&navObj->refCount);

    heightObj = 0;
    ((BSPathingCell*)navObj)->GetSpace(&heightObj);
    ((BSPathingSpace*)heightObj)->GetMaximumHeightAtPosition((NiPoint3*)newPt, clearance, &hitZ);

    if (heightObj) {
        if (_InterlockedExchangeAdd((volatile long*)&heightObj->refCount, -1) == 1)
            (*(void (**)(void*, int))(*(char**)heightObj + 0x18))(heightObj, 1);
    }
    if (_InterlockedExchangeAdd((volatile long*)&navObj->refCount, -1) == 1)
        ((PolymorphicObject*)navObj)->DeletingDtor(1);

    // Keep the point at least clearance above the sampled height.
    if (hitZ + clearance > newPt[2])
        newPt[2] = hitZ + clearance;

    Rel newRecordRef;
    newRecordRef.p = newRecBuf;
    void* rec = ((unsigned int* (*)(void* self, const NiPoint3* key, void* ref))BSPathingLocation_ctor_b6810)(newRecBuf, (const NiPoint3*)newPt, ((char* (*)(void* a))BSPathingLocation_GetCell)((char*)*navRef + 0x10));  // src: GUESS (medium)
    BSPathingSolution* pathAgain = *pathRef;  // src: GUESS (medium)
    Rel copiedRecordRef;
    copiedRecordRef.p = ((void* (*)(void* buf, const void* src))BSPathingLocation_ctor_b6600)(recCopyBuf, rec);
    float recVal0 = NiPoint3_ZERO;  // src: GUESS (low)
    float recVal1 = g_HighProcessData_ctor_float;  // src: GUESS (low)
    float recVal2 = g_HighProcessData_ctor_float_2;  // src: GUESS (low)
    Struct_140502030_arr* arr = (Struct_140502030_arr*)&pathAgain->currentPathingNodes.data;  // src: GUESS (medium)
    unsigned allocIdx;  // src: GUESS (medium)
    {
        AllocFunctor_140502030 f(((char*)arr));
        allocIdx = BSTArrayBase_AddUninitialized(&arr->count, &f, arr->capacity, 0x48);
    }
    if (allocIdx != 0xFFFFFFFFu) {
        Rel handleRef;
        handleRef.p = ((void* (*)(void* buf, const void* src))BSPathingLocation_ctor_b6600)(handleCopyBuf, copiedRecordRef.p);
        vals[0] = recVal0;
        vals[1] = recVal1;
        vals[2] = recVal2;
        ((void* (*)(void* elem, void* obj, const NiPoint3* vals))BSPathingNode_ctor_03cd0)(*(char**)arr + 0x48 * (size_t)allocIdx, handleRef.p, (const NiPoint3*)vals);
    }
}
