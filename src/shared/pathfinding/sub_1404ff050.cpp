// name: PathBuilderFlight::BuildFlightLandPath  // src: LE_MAP (?BuildFlightLandPath@PathBuilderFlight@@YA_NABV?$BSTSmartPointer@VPathingRequestFlyLand@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Retail 0x1404ff050 (3293 B), called by sub_1404fb1f0. self/path are holders (*self = builder, *path = path).
// Optional pre-step when builder +0x13c (speed) is non-zero: a flight query (sub_1404eaa20) from +0x58 decides the
// landing location `dest` (and the heading +0x48). Candidates are rotated by the builder's current heading
// (sub_1411cb160); the last candidate is taken without the line test. Mode (sub_1406af250 of the actor, default
// 3) <= 1 also builds the intermediate spline points (sub_140500470) into the path's 0x48-byte point array.
// Returns true when a candidate was accepted.
#include "types/BSPathingLocation.h"
#include "types/BSPathingSolution.h"
#include <intrin.h>
#include <emmintrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404ff050_b_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ff050_b_2 {
    unsigned char _pad_0[0x58];
    unsigned char goalLocation[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ff050_b_2) == 0x60, "Struct_1404ff050_b_2 layout");
}

namespace {
// Struct_1404ff050_sa: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ff050_sa {
    unsigned int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char buffer[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char count[0x8];           // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ff050_sa) == 0x80, "Struct_1404ff050_sa layout");
}

namespace {
// Struct_1404ff050_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ff050_target {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x2D];
    float angleX;                        // 48  src: GUESS (medium)
    float angleY;                        // 4C  src: GUESS (medium)
    float angleZ;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ff050_target) == 0x54, "Struct_1404ff050_target layout");
}

namespace {
// Struct_1404ff050_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ff050_actor {
    unsigned char _pad_0[0xF8];
    char* currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ff050_actor) == 0x100, "Struct_1404ff050_actor layout");
}

namespace {
// Struct_1404ff050_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ff050_b {
    unsigned char _pad_0[0x10];
    float startX;                        // 10  src: GUESS (medium)
    float startY;                        // 14  src: GUESS (medium)
    unsigned char _pad_18[0x30];
    float heading;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x8];
    unsigned int unk54;  // 54
    unsigned char _pad_58[0x40];
    char* unk98;  // 98
    unsigned char _pad_A0[0x8C];
    float destX;                       // 12C  src: GUESS (medium)
    float destY;                       // 130  src: GUESS (medium)
    float destZ;                       // 134  src: GUESS (medium)
    int unk138;                         // 138
    float fitRadius;                       // 13C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ff050_b) == 0x140, "Struct_1404ff050_b layout");
}

namespace {
// Struct_1404ff050_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ff050_s {
    unsigned char _pad_0[0x48];
    float heading;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x8];
    unsigned int unk54;                 // 54
    float goalX;                        // 58  src: GUESS (medium)
    float goalY;                        // 5C  src: GUESS (medium)
    float goalZ;                        // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ff050_s) == 0x64, "Struct_1404ff050_s layout");
}

namespace {
// Struct_1404ff050_pa: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ff050_pa {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ff050_pa) == 0x18, "Struct_1404ff050_pa layout");
}

namespace {
struct Struct_1404ff050_b2;
}

// Opaque_1404ff050_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404ff050_data;

// Opaque_1404ff050_mount: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404ff050_mount;

namespace {
// Struct_1404ff050_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ff050_self {
    Struct_1404ff050_b2* request;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ff050_self) == 0x8, "Struct_1404ff050_self layout");
}

namespace {
// Struct_1404ff050_hk: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ff050_hk {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long refCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ff050_hk) == 0x20, "Struct_1404ff050_hk layout");
}

namespace {
// Struct_1404ff050_b2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ff050_b2 {
    unsigned char _pad_0[0x10];
    unsigned char startLocation[0x38];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char goal[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float goalX;                        // 58  src: GUESS (medium)
    float goalY;                        // 5C  src: GUESS (medium)
    float goalZ;                        // 60  src: GUESS (medium)
    unsigned char _pad_64[0x5C];
    float radius;  // C0  src: GUESS (medium)
    unsigned char _pad_C4[0x3C];
    unsigned char actorHandle[0x8];          // 100  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* flightAction;                       // 108  src: GUESS (low)
    float unk110;                       // 110
    unsigned char _pad_114[0x18];
    float destX;                       // 12C  src: GUESS (medium)
    float destY;                       // 130  src: GUESS (medium)
    float destZ;                       // 134  src: GUESS (medium)
    unsigned char _pad_138[0x4];
    float fitRadius;  // 13C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ff050_b2) == 0x140, "Struct_1404ff050_b2 layout");
}

namespace {
// Struct_1404ff050_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ff050_e {
    void* flightAction;                        // 00  src: GUESS (low)
    float offsetX;                        // 08  src: GUESS (medium)
    float offsetY;                        // 0C  src: GUESS (medium)
    float offsetZ;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x14];
    float unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1404ff050_e) == 0x30, "Struct_1404ff050_e layout");
}

extern "C" char DAT_14219e55c[];
extern "C" char DAT_14331c458[];  // NiPoint3 zero
extern "C" char vtbl_1418defb8[];  // small-array allocator functor of the path's 0x38 point array
extern "C" char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" unsigned int* AIProcess_GetOccupiedFurniture(char* self, unsigned int* out);  // 140725300
extern "C" int Actor_GetProcessLevel_af250(char* self);  // 1406af250
extern "C" void IMovementState_GetDirectionAngles(char* self, float* outAngles);  // 1411d6040
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char BSTArrayBase_InitialReserve(void* base, void* functor, unsigned int n, unsigned int elemSize);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* base, void* functor, unsigned int cap, int elemSize);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* base, void* functor, unsigned cur, unsigned req, int elemSize);  // 140ce0c10
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void PathBuilderFlight_CollectActionInfo(int formType, char** refp, void* outArray, long long a4);  // 140500240
extern "C" void PathBuilderFlight_GetFlightPositions(char** builder, void* outPts, float radius, float* rot);  // 140500470
extern "C" void BSPathingLocation_ctor_b6600(void* dst, void* src);  // 1411b6600
extern "C" void* BSPathingLocation_assign(void* dst, void* src);  // 1411b6ae0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" char* BSPathingLocation_GetCell(void* a);  // 1411b7070
extern "C" void* BSPathingLocation_ctor_b6810(void* out, void* pos, void* space);  // 1411b6810
extern "C" BSPathingLocation* BSPathingNode_ctor_03cd0(void* self, void* arLocation, unsigned int* arTangent);  // 141203cd0
extern "C" BSPathingLocation* BSVirtualPathingNode_ctor_03710(void* self, void* a2);  // 141203710
extern "C" void NavMeshSearchFitSphere_ctor(void* q);  // 1404ea8a0
extern "C" void NavMeshSearchFitSphere_dtor_ea9e0(void* q);  // 1404ea9e0
extern "C" bool NavMeshSearchFitSphere_FindClosestLocationForSphere(void* q, void* from, float speed, float radius, void* dest, void* ref, bool flagA, bool flagB);  // 1404eaa20
extern "C" float MovementUtils_ComputeHeadingFromVector(float* v);  // 14120e4a0
extern "C" float BSPathingGoal_GetZAngle(char* a, char* b);  // 1411cb160
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050: sincosf: {sin, cos}
extern "C" bool PathBuilderFlight_ValidateVector(char** builder, float* to, float* from, float radius);  // 140501a40
extern "C" void BSTArray_Add_f9830(BSPathingSolution* self, void* a2, float* vec3);  // 1404f9830
extern "C" void PathBuilderFlight_PadSolution(char** builder, char** path, float radius);  // 140502030
extern "C" void PathBuilderFlight_CalculateTangents(char** path);  // 140502330
extern "C" void BSPathingSolution_ClearCurrentDetailedPath(char* path);  // 140502b10

namespace {
typedef void (*ReleaseFn)(char*);
typedef void (*DtorFn)(char*, int);

struct ScrapArray {
    void* allocator;
    char* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
    unsigned pad1c;
};

struct Functor {
    void* vtbl;
    void* array;
};

struct alignas(8) LocInfo {
    char b[0x30];
};

inline void BuilderAddRef(char* b) {
    if (b) _InterlockedIncrement((volatile long*)(b + 8));
}
inline void BuilderRelease(char* b) {
    if (b && _InterlockedExchangeAdd((volatile long*)(b + 8), -1) == 1) ((DtorFn)(*(void***)b)[0])(b, 1);
}
inline void RefRelease(char* ref) {
    if (!ref) return;
    char* h = ref + 0x20;
    long old = _InterlockedExchangeAdd((volatile long*)(h + 8), -1);
    if (((old - 1) & 0x3ff) == 0) ((ReleaseFn)(*(void***)h)[1])(h);
}
inline float Sqrt(float v) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(v))); }
inline float Abs(float v) { return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(v), _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff)))); }

// push a LocInfo copy into the path's heap array of 0x48-byte points (path + 0x90)
__forceinline void PushHeapPoint(char* path, void* loc) {
    LocInfo copy;
    BSPathingLocation_ctor_b6600(&copy, loc);
    float zx = *(float*)(NiPoint3_ZERO + 0), zy = *(float*)(NiPoint3_ZERO + 4), zz = *(float*)(NiPoint3_ZERO + 8);
    char* pa = path + 0x90;
    Functor fn;
    fn.vtbl = vtbl_1417e16e8;
    fn.array = pa;
    unsigned idx = BSTArrayBase_AddUninitialized(pa + 0x10, &fn, *(unsigned*)(pa + 8), 0x48);
    fn.vtbl = vtbl_1417e1408;
    if (idx != 0xffffffffu) {
        LocInfo c2;
        BSPathingLocation_ctor_b6600(&c2, &copy);
        float v[3] = {zx, zy, zz};
        BSPathingNode_ctor_03cd0(*(char**)pa + (unsigned long long)idx * 0x48, &c2, (unsigned*)v);
        BSPathingLocation_dtor_b6ab0(&c2);
    }
    BSPathingLocation_dtor_b6ab0(&copy);
}

// push a LocInfo copy into the path's small array of 0x38-byte points (path + 8)
__forceinline void PushSmallPoint(char* path, void* loc) {
    LocInfo copy;
    BSPathingLocation_ctor_b6600(&copy, loc);
    char* sa = path + 8;
    Functor fn;
    fn.vtbl = vtbl_1418defb8;
    fn.array = sa;
    unsigned idx = BSTArrayBase_AddUninitialized(sa + 0x78, &fn, *(unsigned*)sa & 0x7fffffffu, 0x38);
    fn.vtbl = vtbl_1417e1408;
    if (idx != 0xffffffffu) {
        LocInfo c2;
        BSPathingLocation_ctor_b6600(&c2, &copy);
        char* data = *(int*)sa >= 0 ? *(char**)(sa + 8) : sa + 8;
        BSVirtualPathingNode_ctor_03710(data + (unsigned long long)idx * 0x38, &c2);
        BSPathingLocation_dtor_b6ab0(&c2);
    }
    BSPathingLocation_dtor_b6ab0(&copy);
}
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_1404ff050(Struct_1404ff050_self* self, BSPathingSolution** path) {
    bool result = false;
    Struct_1404ff050_target* target = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&self->request->actorHandle, (char**)&target);
    unsigned handle = *(unsigned*)BSUntypedPointerHandle_16_10_hNull;
    if (target) {
        Struct_1404ff050_actor* actor = (Struct_1404ff050_actor*)(target->formType == 0x3e ? (char*)target : nullptr);
        if (actor && actor->currentProcess) {
            unsigned tmp;
            handle = *AIProcess_GetOccupiedFurniture(actor->currentProcess, &tmp);
        }
    }
    Opaque_1404ff050_mount* mount = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, (char**)&mount);
    int mode = 3;
    if (target) {
        Struct_1404ff050_actor* actor = (Struct_1404ff050_actor*)(target->formType == 0x3e ? (char*)target : nullptr);
        if (actor && actor->currentProcess) mode = Actor_GetProcessLevel_af250((char*)actor);
    }
    float rot[3];
    *(unsigned long long*)rot = 0;
    *(unsigned*)(rot + 2) = 0;
    if (target) {
        char* actor = target->formType == 0x3e ? (char*)target : nullptr;
        if (actor) {
            IMovementState_GetDirectionAngles(actor + 0xc0, rot);
        } else {
            rot[0] = target->angleX;
            rot[1] = target->angleY;
            rot[2] = target->angleZ;
        }
    }
    float radius = self->request->radius;
    ScrapArray cands;
    cands.allocator = nullptr;
    cands.data = nullptr;
    cands.cap = 0;
    BSTArrayBase_ctor((char*)&cands.size);
    {
        Functor fn;
        fn.vtbl = vtbl_1417efb40;
        fn.array = &cands;
        BSTArrayBase_InitialReserve(&cands.size, &fn, 8, 0x30);
        fn.vtbl = vtbl_1417e1408;
    }
    PathBuilderFlight_CollectActionInfo(0x57, (char**)&target, &cands, (long long)mount);
    LocInfo dest;
    BSPathingLocation_ctor_b6600(&dest, &self->request->goalX);
    bool go = true;
    if (Abs(self->request->fitRadius) > 0.0001f) {
        alignas(16) char q[0x260];
        NavMeshSearchFitSphere_ctor(q);
        Struct_1404ff050_b* b = (Struct_1404ff050_b*)self->request;
        Struct_1404ff050_hk* hk = (Struct_1404ff050_hk*)b->unk98;
        if (hk) {
            _InterlockedIncrement(&hk->refCount);
            b = (Struct_1404ff050_b*)self->request;
        }
        bool ok = NavMeshSearchFitSphere_FindClosestLocationForSphere(q, ((Struct_1404ff050_b_2*)b)->goalLocation, b->fitRadius, radius, &dest, hk, false,
                                                                      b->unk138 == 3);
        if (ok) {
            Struct_1404ff050_s* s = (Struct_1404ff050_s*)self->request;
            if (((char*)s)[0x140]) {
                float v[3];
                v[0] = s->goalX - ((float*)&dest)[0];
                v[1] = s->goalY - ((float*)&dest)[1];
                v[2] = s->goalZ - ((float*)&dest)[2];
                float a = MovementUtils_ComputeHeadingFromVector(v);
                ((char*)s)[0x83] = ((unsigned char)((char*)s)[0x83] & 0xf7) | 4;
                s->heading = a;
                s->unk54 = 0;
            }
        }
        if (hk && _InterlockedExchangeAdd(&hk->refCount, -1) == 1) {
            // inlined destructor of the shared array object (refcount +0x18, size 0x20)
            unsigned* sizeField;
            Opaque_1404ff050_data* data = (Opaque_1404ff050_data*)hk->entries;
            if (data) {
                BSTArrayHeapAllocator_Deallocate(hk);
                sizeField = &hk->count;
                *sizeField = 0;
                data = (Opaque_1404ff050_data*)hk->entries;
            } else {
                sizeField = &hk->count;
            }
            if (data) {
                BSTArrayHeapAllocator_Deallocate(hk);
                hk->count = 0;
            }
            BSTArrayBase_dtor_e0ca0(sizeField);
            BSTArrayHeapAllocator_dtor(hk);
            operator_delete_sized(hk, 0x20);
        }
        NavMeshSearchFitSphere_dtor_ea9e0(q);
        go = ok;
    }
    if (go) {
        Struct_1404ff050_b* b = (Struct_1404ff050_b*)self->request;
        b->destX = ((float*)&dest)[0];
        b->destY = ((float*)&dest)[1];
        b->destZ = ((float*)&dest)[2];
        if (((unsigned char)((char*)b)[0x83] & 0xc) != 4) {
            float dy = ((float*)&dest)[1] - b->startY;
            float dx = ((float*)&dest)[0] - b->startX;
            float len = Sqrt(dx * dx + dy * dy);
            float v[3];
            v[2] = 0.0f;
            if (len > 1e-6f) {
                float inv = 1.0f / len;
                v[0] = inv * dx;
                v[1] = inv * dy;
            } else {
                *(unsigned long long*)v = 0;
            }
            float a = MovementUtils_ComputeHeadingFromVector(v);
            ((char*)b)[0x83] = ((unsigned char)((char*)b)[0x83] & 0xf7) | 4;
            b->heading = a;
            b->unk54 = 0;
        }
        unsigned i = 0;
        while (i < cands.size) {
            float ang = BSPathingGoal_GetZAngle((char*)&self->request->goal, (char*)&self->request->goalX);
            __m128 sc = sincosf_a8050(ang);
            float sn = _mm_cvtss_f32(sc);
            float cs = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
            Struct_1404ff050_e* e = (Struct_1404ff050_e*)(cands.data + (unsigned long long)i * 0x30);
            float ey = e->offsetY, ex = e->offsetX, ez = e->offsetZ;
            float y = ey * cs - ex * sn;
            float x = ex * cs + ey * sn;
            Struct_1404ff050_b2* requestState = self->request;
            float to[3];
            to[0] = requestState->destX - x;
            to[1] = requestState->destY - y;
            to[2] = requestState->destZ - ez;
            bool ok;
            if (i < cands.size - 1) {
                float len = Sqrt(x * x + y * y + ez * ez);
                float nx, ny, nz;
                if (len > 1e-6f) {
                    float inv = 1.0f / len;
                    nx = x * inv;
                    ny = inv * y;
                    nz = inv * ez;
                } else {
                    nx = 0.0f;
                    ny = 0.0f;
                    nz = 0.0f;
                }
                float d = radius;
                float az = Abs(nz);
                if (az > 0.0001f) d = (radius + radius) / az;
                char* nip = (char*)requestState;
                BuilderAddRef((char*)requestState);
                Struct_1404ff050_b2* c = self->request;
                float from[3];
                from[0] = c->destX - nx * d;
                from[1] = c->destY - ny * d;
                from[2] = c->destZ - nz * d;
                ok = PathBuilderFlight_ValidateVector(&nip, to, from, radius);
                BuilderRelease((char*)requestState);
            } else {
                ok = true;
            }
            if (ok) {
                if ((unsigned)mode <= 1) {
                    {
                        LocInfo tmp;
                        char* space = BSPathingLocation_GetCell(&self->request->startLocation);
                        void* loc = BSPathingLocation_ctor_b6810(&tmp, to, space);
                        Struct_1404ff050_s* s = (Struct_1404ff050_s*)self->request;
                        char keep = ((char*)s)[0x83];
                        BSPathingLocation_assign(&s->goalX, loc);
                        ((char*)s)[0x83] = keep;
                        BSPathingLocation_dtor_b6ab0(&tmp);
                    }
                    ScrapArray pts;
                    pts.allocator = nullptr;
                    pts.data = nullptr;
                    pts.cap = 0;
                    BSTArrayBase_ctor((char*)&pts.size);
                    {
                        Functor fn;
                        fn.vtbl = vtbl_1417efb40;
                        fn.array = &pts;
                        BSTArrayBase_InitialReserve(&pts.size, &fn, 0x20, 0xc);
                        fn.vtbl = vtbl_1417e1408;
                    }
                    {
                        char* nb = (char*)self->request;
                        char* nip = nb;
                        BuilderAddRef(nb);
                        PathBuilderFlight_GetFlightPositions(&nip, &pts, radius, rot);
                        BuilderRelease(nb);
                    }
                    {
                        Struct_1404ff050_pa* pa = (Struct_1404ff050_pa*)((char*)*path + 0x90);
                        Functor fn;
                        fn.vtbl = vtbl_1417e16e8;
                        fn.array = pa;
                        BSTArrayBase_SetAllocSize(&pa->count, &fn, pa->capacity, pts.size + 3, 0x48);
                        fn.vtbl = vtbl_1417e1408;
                    }
                    BSTArray_Add_f9830(*path, &self->request->startLocation, (float*)NiPoint3_ZERO);
                    for (unsigned j = 0; j < pts.size; ++j) {
                        LocInfo pointLocation;
                        char* space = BSPathingLocation_GetCell(&self->request->startLocation);
                        void* loc = BSPathingLocation_ctor_b6810(&pointLocation, pts.data + (unsigned long long)j * 0xc, space);
                        PushHeapPoint((char*)*path, loc);
                        BSPathingLocation_dtor_b6ab0(&pointLocation);
                    }
                    PushHeapPoint((char*)*path, &self->request->goalX);
                    if (pts.data) {
                        BSScrapArrayAllocator_Deallocate(&pts);
                        pts.size = 0;
                    }
                    BSTArrayBase_dtor_e0ca0(&pts.size);
                }
                Struct_1404ff050_b2* currentState = self->request;
                if ((to[0] == currentState->goalX && to[1] == currentState->goalY && to[2] == currentState->goalZ) ||
                    i == cands.size - 1) {
                    if ((unsigned)mode <= 1) {
                        char* nip = (char*)currentState;
                        BuilderAddRef((char*)currentState);
                        PathBuilderFlight_PadSolution(&nip, (char**)path, radius);
                        BuilderRelease((char*)currentState);
                    }
                    self->request->flightAction = (char*)e->flightAction;
                    *(float*)((char*)self->request + 0x110) = e->unk28;
                    {
                        Struct_1404ff050_sa* sa = (Struct_1404ff050_sa*)((char*)*path + 8);
                        Functor fn;
                        fn.vtbl = vtbl_1418defb8;
                        fn.array = sa;
                        BSTArrayBase_SetAllocSize(&sa->count, &fn, sa->capacity & 0x7fffffffu, 2, 0x38);
                        fn.vtbl = vtbl_1417e1408;
                    }
                    PushSmallPoint((char*)*path, &self->request->startLocation);
                    PushSmallPoint((char*)*path, &self->request->goalX);
                    PathBuilderFlight_CalculateTangents((char**)path);
                    result = true;
                } else {
                    BSPathingSolution_ClearCurrentDetailedPath((char*)*path);
                }
            }
            ++i;
            if (result) break;
        }
    }
    BSPathingLocation_dtor_b6ab0(&dest);
    if (cands.data) {
        BSScrapArrayAllocator_Deallocate(&cands);
        cands.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&cands.size);
    RefRelease((char*)mount);
    RefRelease((char*)target);
    return result;
}
