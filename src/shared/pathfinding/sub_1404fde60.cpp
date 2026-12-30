// name: PathBuilderFlight::BuildFlightOrbitPath  // src: LE_MAP (?BuildFlightOrbitPath@PathBuilderFlight@@YA_NABV?$BSTSmartPointer@VPathingRequestFlyOrbit@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Retail 0x1404fde60 (4574 B), called by sub_1404fb2e0. self/path are holders (*self = builder, *path = path).
// n = max(3, ceil(radius / step)) samples; every other sample is kept with its heading difference (sub_14120e4f0
// from the target's forward) and horizontal distance from the builder start. The entry is the sample with the
// smallest heading change (start near the orbit) or the nearest sample beyond 3 steps (start far away); the
// orbit runs in the turn's direction. Always returns true.
#include "types/Struct_1411b6600.h"
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "types/Struct_140502030.h"
#include "types/MemoryManager.h"
#include "types/PathingRequestFlyOrbit.h"
#include <intrin.h>
#include <emmintrin.h>
#include <stddef.h>

namespace {
// Struct_1404fde60_sa_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404fde60_sa_2 {
    unsigned char _pad_0[0x78];
    unsigned char count[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fde60_sa_2) == 0x80, "Struct_1404fde60_sa_2 layout");
}

namespace {
// Struct_1404fde60_pa_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404fde60_pa_2 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fde60_pa_2) == 0x18, "Struct_1404fde60_pa_2 layout");
}

namespace {
// Struct_1404fde60_target_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404fde60_target_2 {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fde60_target_2) == 0x28, "Struct_1404fde60_target_2 layout");
}

namespace {
// Struct_1404fde60_h: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fde60_h {
    void* unk00;                        // 00
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fde60_h) == 0x10, "Struct_1404fde60_h layout");
}

namespace {
// Struct_1404fde60_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404fde60_target {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x2D];
    float angleX;                        // 48  src: GUESS (medium)
    float angleY;                        // 4C  src: GUESS (medium)
    float angleZ;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fde60_target) == 0x54, "Struct_1404fde60_target layout");
}

namespace {
// Struct_1404fde60_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404fde60_actor {
    unsigned char _pad_0[0xF8];
    char* currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fde60_actor) == 0x100, "Struct_1404fde60_actor layout");
}

namespace {
// Struct_1404fde60_DAT_1420b32e8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404fde60_DAT_1420b32e8 {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fde60_DAT_1420b32e8) == 0xC, "Struct_1404fde60_DAT_1420b32e8 layout");
}

namespace {
// Struct_1404fde60_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404fde60_b {
    unsigned char _pad_0[0x10];
    float startX;                        // 10  src: GUESS (medium)
    float startY;                        // 14  src: GUESS (medium)
    unsigned char _pad_18[0x40];
    float goalX;                        // 58  src: GUESS (medium)
    float goalY;                        // 5C  src: GUESS (medium)
    float goalZ;                        // 60  src: GUESS (medium)
    unsigned char _pad_64[0xC4];
    float orbitRadius;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fde60_b) == 0x12C, "Struct_1404fde60_b layout");
}

namespace {
// Struct_1404fde60_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404fde60_s {
    unsigned char _pad_0[0x10];
    float startX;                        // 10  src: GUESS (medium)
    float startY;                        // 14  src: GUESS (medium)
    float startZ;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fde60_s) == 0x1C, "Struct_1404fde60_s layout");
}

namespace {
// Struct_1404fde60_sa: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404fde60_sa {
    unsigned char _pad_0[0x8];
    char* buffer;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fde60_sa) == 0x10, "Struct_1404fde60_sa layout");
}

namespace {
// Struct_1404fde60_pa: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404fde60_pa {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fde60_pa) == 0xC, "Struct_1404fde60_pa layout");
}

namespace {
// Struct_1404fde60_self_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1404fde60_self::unk00; class not known)
struct Struct_1404fde60_self_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
    unsigned char _pad_18[0xA8];
    float unkC0;  // C0
    unsigned char _pad_C4[0x3C];
    unsigned char unk100[0x8];  // 100  src: SHAPE (embedded object: address only)
    unsigned char _pad_108[0x20];
    float unk128;  // 128
};
static_assert(sizeof(Struct_1404fde60_self_unk00) == 0x12C, "Struct_1404fde60_self_unk00 layout");
}

namespace {
// Struct_1404fde60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fde60_self {
    Struct_1404fde60_self_unk00* request;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fde60_self) == 0x8, "Struct_1404fde60_self layout");
}

extern "C" char DAT_1420b32e8[];  // default forward vector (0, 1, 0)
extern "C" char DAT_14331c458[];  // NiPoint3 zero
extern "C" MemoryManager DAT_14369a810;  // MemoryManager
extern "C" int DAT_14369ac98;  // its init state
extern "C" char vtbl_1418defb8[];  // small-array allocator functor of the path's 0x38 point array
extern "C" char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" int Actor_GetProcessLevel_af250(char* self);  // 1406af250
extern "C" void IMovementState_GetDirectionAngles(char* self, float* outAngles);  // 1411d6040
extern "C" void MovementUtils_ComputeDirectionFromEulerAngles(float* euler, float* outForward);  // 14120e310
extern "C" unsigned int sub_1404f7680(char* builder, float* center);
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char BSTArrayBase_InitialReserve(void* base, void* functor, unsigned int n, unsigned int elemSize);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* base, void* functor, unsigned int cap, int elemSize);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* base, void* functor, unsigned cur, unsigned req, int elemSize);  // 140ce0c10
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050: sincosf: {sin, cos}
extern "C" char* BSPathingLocation_GetCell(void* a);  // 1411b7070
extern "C" void* BSPathingLocation_ctor_b6810(void* out, void* pos, void* space);  // 1411b6810
extern "C" void BSPathingLocation_ctor_b6600(void* dst, void* src);  // 1411b6600
extern "C" void* BSPathingLocation_assign(void* dst, void* src);  // 1411b6ae0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" Struct_1411b6600* BSVirtualPathingNode_ctor_03710(void* self, void* a2);  // 141203710
extern "C" Struct_1411b6600* BSPathBuilder_ctor_03cd0(void* self, void* arLocation, unsigned int* arTangent);  // 141203cd0
extern "C" float MovementUtils_ComputeHeadingOffsetBetweenVectors(float* a, void* b);  // 14120e4f0
extern "C" float MovementUtils_ComputeHeadingFromVector(float* v);  // 14120e4a0
extern "C" float MovementUtils_ComputePitchFromVector(float* v);  // 14120e4c0
extern "C" void PathBuilderFlight_AppendWaypoint(char* a, char* b);  // 1404f3a10
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void BSTArray_Add_f9830(Struct_140502030* self, void* a2, float* vec3);  // 1404f9830
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void PathBuilderFlight_GetFlightPositions(char** builder, void* outPts, float radius, float* rot);  // 140500470
extern "C" void PathBuilderFlight_PadSolution(char** builder, char** path, float radius);  // 140502030
extern "C" void PathBuilderFlight_CalculateTangents(char** path);  // 140502330

namespace {
typedef void (*ReleaseFn)(char*);
typedef void (*DtorFn)(char*, int);
typedef void (*GetFn)(char*, char**);
typedef bool (*ProbeFn)(char*, float*, float, float*);

template <class T>
struct ScrapArray {
    void* allocator;
    T* data;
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

const float kNegMax = -3.402823466e+38F;

inline float Sqrt(float v) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(v))); }
inline float Abs(float v) { return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(v), _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff)))); }

template <class T>
__forceinline void InitArray(ScrapArray<T>* a, unsigned reserve, unsigned elemSize, bool zeroSize) {
    a->allocator = nullptr;
    a->data = nullptr;
    a->cap = 0;
    BSTArrayBase_ctor((char*)&a->size);
    if (zeroSize) a->size = 0;
    Functor fn;
    fn.vtbl = vtbl_1417efb40;
    fn.array = a;
    BSTArrayBase_InitialReserve(&a->size, &fn, reserve, elemSize);
    fn.vtbl = vtbl_1417e1408;
}

template <class T>
__forceinline unsigned PushIndex(ScrapArray<T>* a, int elemSize) {
    Functor fn;
    fn.vtbl = vtbl_1417efb40;
    fn.array = a;
    unsigned idx = BSTArrayBase_AddUninitialized(&a->size, &fn, a->cap, elemSize);
    fn.vtbl = vtbl_1417e1408;
    return idx;
}

template <class T>
__forceinline void FreeArray(ScrapArray<T>* a) {
    if (a->data) {
        BSScrapArrayAllocator_Deallocate(a);
        a->size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&a->size);
}

__forceinline void PushVec(ScrapArray<float>* a, const float* p) {
    unsigned idx = PushIndex(a, 0xc);
    if (idx != 0xffffffffu) {
        float* d = a->data + (unsigned long long)idx * 3;
        ((unsigned*)d)[0] = ((const unsigned*)p)[0];
        ((unsigned*)d)[1] = ((const unsigned*)p)[1];
        ((unsigned*)d)[2] = ((const unsigned*)p)[2];
    }
}

__forceinline bool Probe(char* builder, float* pos, float radius, float* out) {
    char* space = *(char**)BSPathingLocation_GetCell(builder + 0x10);
    if (space) _InterlockedIncrement((volatile long*)(space + 8));
    char* q = nullptr;
    ((GetFn)(*(void***)space)[5])(space, &q);
    bool hit = ((ProbeFn)(*(void***)q)[2])(q, pos, radius, out);
    if (q && _InterlockedExchangeAdd((volatile long*)(q + 8), -1) == 1) ((DtorFn)(*(void***)q)[3])(q, 1);
    if (_InterlockedExchangeAdd((volatile long*)(space + 8), -1) == 1) ((DtorFn)(*(void***)space)[0])(space, 1);
    return hit;
}
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_1404fde60(Struct_1404fde60_self* self, Struct_140502030** path) {
    Struct_1404fde60_target* target = nullptr;  // src: GUESS (medium) entity the path is aimed at (handle at builder +0x100)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&self->request->unk100, (char**)&target);
    int mode = 3;  // src: GUESS (medium) path mode; <= 1 enables the copy-and-fly pass
    if (target) {
        Struct_1404fde60_actor* actor = (Struct_1404fde60_actor*)(target->formType == 0x3e ? (char*)target : nullptr);  // src: GUESS (medium) target as actor when type byte is 0x3e
        if (actor && actor->currentProcess) mode = Actor_GetProcessLevel_af250((char*)actor);
    }
    float rot[3];  // src: GUESS (medium) orbit rotation (euler angles)
    *(unsigned long long*)rot = 0;
    *(unsigned*)(rot + 2) = 0;
    if (target) {
        char* actor = target->formType == 0x3e ? (char*)target : nullptr;  // src: GUESS (medium) same actor test as above
        if (actor) {
            IMovementState_GetDirectionAngles(actor + 0xc0, rot);
        } else {
            rot[0] = target->angleX;
            rot[1] = target->angleY;
            rot[2] = target->angleZ;
        }
    }
    float step = self->request->unkC0;  // src: GUESS (medium) sample spacing / ground probe radius
    float fwd[3];  // src: GUESS (high) forward direction, defaults to (0,1,0)
    fwd[0] = ((Struct_1404fde60_DAT_1420b32e8*)g_PathBuilderFlight_BuildFlightOrbitPath_float)->x;
    fwd[1] = ((Struct_1404fde60_DAT_1420b32e8*)g_PathBuilderFlight_BuildFlightOrbitPath_float)->y;
    fwd[2] = ((Struct_1404fde60_DAT_1420b32e8*)g_PathBuilderFlight_BuildFlightOrbitPath_float)->z;
    if (target) {
        MovementUtils_ComputeDirectionFromEulerAngles(&target->angleX, fwd);
        float fx = fwd[0], fy = fwd[1];
        float l = Sqrt(fx * fx + fy * fy);
        bool reset = true;
        if (l > 1e-6f) {
            float inv = 1.0f / l;
            fwd[0] = fx * inv;
            fwd[1] = fy * inv;
            fwd[2] = 0.0f;
            if (l >= 0.1f) reset = false;
        }
        if (reset) {
            fwd[0] = ((Struct_1404fde60_DAT_1420b32e8*)g_PathBuilderFlight_BuildFlightOrbitPath_float)->x;
            fwd[1] = ((Struct_1404fde60_DAT_1420b32e8*)g_PathBuilderFlight_BuildFlightOrbitPath_float)->y;
            fwd[2] = ((Struct_1404fde60_DAT_1420b32e8*)g_PathBuilderFlight_BuildFlightOrbitPath_float)->z;
        }
    }
    float center[3];  // src: GUESS (high) orbit centre (builder +0x58)
    {
        Struct_1404fde60_b* b = (Struct_1404fde60_b*)self->request;
        center[0] = b->goalX;
        center[1] = b->goalY;
        center[2] = b->goalZ;
        sub_1404f7680((char*)b, center);
    }
    unsigned n;  // src: GUESS (high) sample count max(3, ceil(radius / step))
    {
        float x = self->request->unk128 / step;
        int c = _mm_cvttss_si32(_mm_set_ss(x));
        if (c != (int)0x80000000 && (float)c != x) {
            int up = (_mm_movemask_ps(_mm_set_ss(x)) & 1) ^ 1;
            x = c + up;
        }
        n = _mm_cvttss_si64(_mm_set_ss(x));
        if (n < 3) n = 3;
    }
    ScrapArray<float> pts;  // NiPoint3 orbit samples
    InitArray(&pts, n ? n : 0, 0xc, true);
    ScrapArray<float> angles;  // src: GUESS (medium) heading change per kept sample
    InitArray(&angles, n ? n : 0, 4, true);
    ScrapArray<float> dists;  // src: GUESS (medium) horizontal distance per kept sample
    InitArray(&dists, n ? n : 0, 4, true);
    float sum = 0.0f;  // src: GUESS (medium) running sum of ground heights
    {
        float inv = 1.0f / (float)(unsigned long long)n;
        for (unsigned k = 0; k < n; ++k) {
            __m128 sc = sincosf_a8050((float)(unsigned long long)k * inv * 6.28318548f);
            float sn = _mm_cvtss_f32(sc);
            float cs = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
            Struct_1404fde60_b* b = (Struct_1404fde60_b*)self->request;
            float r = b->orbitRadius;
            float fy = fwd[1], fx = fwd[0];
            float side = cs * fy - fx * sn;
            float P[3];  // src: GUESS (medium) orbit point at this angle
            P[0] = center[0] + (fy * sn + cs * fx) * r;
            P[1] = center[1] + r * side;
            P[2] = center[2] + r * fwd[2];
            char* nip = (char*)b;
            if (nip) _InterlockedIncrement((volatile long*)(nip + 8));
            float ground = kNegMax;  // src: GUESS (medium) ground height from probe
            Probe(nip, P, step, &ground);
            ground = ground + step;
            if (ground > P[2]) P[2] = ground;
            if (nip && _InterlockedExchangeAdd((volatile long*)(nip + 8), -1) == 1) ((PolymorphicObject*)nip)->DeletingDtor(1);
            sum = sum + P[2];
            if ((k & 1) == 0) {
                PushVec(&pts, P);
                Struct_1404fde60_s* s = (Struct_1404fde60_s*)self->request;
                float v[3];  // src: GUESS (medium) offset from builder start to orbit point
                v[0] = P[0] - s->startX;
                v[1] = P[1] - s->startY;
                v[2] = P[2] - s->startZ;
                float a = MovementUtils_ComputeHeadingOffsetBetweenVectors(fwd, v);
                unsigned ia = PushIndex(&angles, 4);
                angles.data[ia] = a;
                float d = Sqrt(v[1] * v[1] + v[0] * v[0]);
                unsigned id = PushIndex(&dists, 4);
                dists.data[id] = d;
            }
        }
    }
    float far3 = step * 3.0f;  // src: GUESS (medium) three sample steps
    float avg = sum / (float)(unsigned long long)n;  // src: GUESS (medium) mean ground height
    unsigned best = 0;  // src: GUESS (medium) chosen entry sample index
    for (unsigned k = 0; k < pts.size; ++k) {
        if (avg > pts.data[(unsigned long long)k * 3 + 2]) pts.data[(unsigned long long)k * 3 + 2] = avg;
        best = far3 >= dists.data[k] ? best : k;
    }
    {
        Struct_1404fde60_b* b = (Struct_1404fde60_b*)self->request;
        float dx = b->startX - center[0];
        float dy = b->startY - center[1];
        float d = Sqrt(dx * dx + dy * dy);
        float lim = step + step + b->orbitRadius;  // src: GUESS (medium) start-far threshold
        if (d > lim) {
            for (unsigned k = 0; k < pts.size; ++k) {
                float dk = dists.data[k];
                if (!(dk >= dists.data[best]) && dk > far3) best = k;
            }
        } else {
            for (unsigned k = 0; k < pts.size; ++k) {
                if (!(Abs(angles.data[k]) >= Abs(angles.data[best])) && !(far3 >= dists.data[k])) best = k;
            }
        }
    }
    ScrapArray<float> ordered;  // src: GUESS (medium) orbit points starting at the entry
    InitArray(&ordered, pts.size, 0xc, false);
    for (unsigned j = 0; j < pts.size; ++j) {
        unsigned cnt = pts.size;
        unsigned e;  // src: GUESS (medium) source index, wraps around the orbit
        if (0.0f > angles.data[best]) {
            int t = best - j;
            if (t < 0) t += (int)cnt;
            e = t;
        } else {
            e = (j + best) % cnt;
        }
        PushVec(&ordered, pts.data + (unsigned long long)e * 3);
    }
    {
        char* sa = (char*)*path + 8;  // src: GUESS (medium) point array inside the path
        Functor fn;
        fn.vtbl = vtbl_1418defb8;
        fn.array = sa;
        BSTArrayBase_SetAllocSize(sa + 0x78, &fn, *(unsigned*)sa & 0x7fffffffu, ordered.size + 1, 0x38);
    }
    PathBuilderFlight_AppendWaypoint((char*)*path, (char*)&self->request->unk10);
    for (unsigned j = 0; j < ordered.size; ++j) {
        LocInfo copyLocation;  // src: GUESS (medium) location built from the orbit point
        char* space = BSPathingLocation_GetCell(&self->request->unk10);
        void* loc = BSPathingLocation_ctor_b6810(&copyLocation, ordered.data + (unsigned long long)j * 3, space);
        char* p = (char*)*path;
        LocInfo copy;
        BSPathingLocation_ctor_b6600(&copy, loc);
        Struct_1404fde60_sa* sa = (Struct_1404fde60_sa*)(p + 8);  // src: GUESS (medium) point array inside the path
        Functor fn;
        fn.vtbl = vtbl_1418defb8;
        fn.array = sa;
        unsigned idx = BSTArrayBase_AddUninitialized(((Struct_1404fde60_sa_2*)sa)->count, &fn, *(unsigned*)sa & 0x7fffffffu, 0x38);
        fn.vtbl = vtbl_1417e1408;
        if (idx != 0xffffffffu) {
            LocInfo secondCopy;
            BSPathingLocation_ctor_b6600(&secondCopy, &copy);
            char* data = *(int*)sa >= 0 ? sa->buffer : (char*)&sa->buffer;  // src: GUESS (medium) inline or heap storage
            BSVirtualPathingNode_ctor_03710(data + (unsigned long long)idx * 0x38, &secondCopy);
            BSPathingLocation_dtor_b6ab0(&secondCopy);
        }
        BSPathingLocation_dtor_b6ab0(&copy);
        BSPathingLocation_dtor_b6ab0(&copyLocation);
    }
    if ((unsigned)mode <= 1) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        PathingRequestFlyOrbit* mem = (PathingRequestFlyOrbit*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x140, 0, 0);
        PathingRequestFlyOrbit* fb = (PathingRequestFlyOrbit*)(mem ? (char*)mem->Construct_1404f7400((unsigned int*)self->request) : nullptr);  // src: GUESS (medium) copy of the builder for flying the orbit
        PathingRequestFlyOrbit* fbHolder = fb;
        if (fb) _InterlockedIncrement((volatile long*)&fb->_refCount);
        ScrapArray<float> all;  // src: GUESS (medium) all flown spline points
        InitArray(&all, 0x20, 0xc, false);
        char* fbDest = (char*)&fb->goal.location;  // src: GUESS (medium) copy's destination location
        char* fbStart = (char*)&fb->start;  // src: GUESS (medium) copy's start location
        for (unsigned j = 0; j < ordered.size; ++j) {
            {
                LocInfo t;
                char* space = BSPathingLocation_GetCell(fbStart);
                void* loc = BSPathingLocation_ctor_b6810(&t, ordered.data + (unsigned long long)j * 3, space);
                unsigned char keep = (unsigned char)(char)fb->goal.location.clientData;
                BSPathingLocation_assign(fbDest, loc);
                fb->goal.location.clientData = (char)keep;
                BSPathingLocation_dtor_b6ab0(&t);
            }
            ScrapArray<float> leg;  // src: GUESS (medium) points flown to this orbit point
            InitArray(&leg, 0x20, 0xc, false);
            _InterlockedIncrement((volatile long*)&fb->_refCount);
            PathBuilderFlight_GetFlightPositions((char**)&fbHolder, &leg, step, rot);
            if (_InterlockedExchangeAdd((volatile long*)&fb->_refCount, -1) == 1) ((PolymorphicObject*)((char*)fb))->DeletingDtor(1);
            for (unsigned m = 0; m < leg.size; ++m) PushVec(&all, leg.data + (unsigned long long)m * 3);
            PushVec(&all, (float*)fbDest);
            float v[3];  // src: GUESS (medium) heading of the last leg segment
            *(unsigned long long*)v = 0;
            *(unsigned*)(v + 2) = 0;
            unsigned cnt = all.size;
            if (cnt >= 2) {
                float* a = all.data + (unsigned long long)(cnt - 1) * 3;
                float* b = all.data + (unsigned long long)(cnt - 2) * 3;
                v[2] = a[2] - b[2];
                v[1] = a[1] - b[1];
                v[0] = a[0] - b[0];
            } else {
                float* a = all.data;
                float* s = (float*)fbStart;
                v[2] = a[2] - s[2];
                v[1] = a[1] - s[1];
                v[0] = a[0] - s[0];
            }
            float yaw = MovementUtils_ComputeHeadingFromVector(v);  // src: GUESS (medium) yaw of heading vector
            float pitch = MovementUtils_ComputePitchFromVector(v);  // src: GUESS (medium) pitch of heading vector
            rot[0] = -pitch;
            *(unsigned*)(rot + 1) = 0;
            rot[2] = yaw;
            BSPathingLocation_assign(fbStart, fbDest);
            FreeArray(&leg);
        }
        {
            unsigned cnt = all.size;
            LocInfo t;
            char* space = BSPathingLocation_GetCell(&self->request->unk10);
            void* loc = BSPathingLocation_ctor_b6810(&t, all.data + (unsigned long long)(cnt - 1) * 3, space);
            char* s = (char*)self->request;
            unsigned char keep = s[0x83];
            BSPathingLocation_assign(s + 0x58, loc);
            s[0x83] = keep;
            BSPathingLocation_dtor_b6ab0(&t);
        }
        {
            Struct_1404fde60_pa* pa = (Struct_1404fde60_pa*)((char*)*path + 0x90);  // src: GUESS (medium) second array in the path
            Functor fn;
            fn.vtbl = vtbl_1417e16e8;
            fn.array = pa;
            BSTArrayBase_SetAllocSize(((Struct_1404fde60_pa_2*)pa)->count, &fn, pa->capacity, all.size + 2, 0x48);
        }
        BSTArray_Add_f9830(*path, &self->request->unk10, (float*)NiPoint3_ZERO);
        for (unsigned j = 0; j < all.size; ++j) {
            LocInfo copyLocation;  // src: GUESS (medium) location built from the flown point
            char* space = BSPathingLocation_GetCell(&self->request->unk10);
            void* loc = BSPathingLocation_ctor_b6810(&copyLocation, all.data + (unsigned long long)j * 3, space);
            char* p = (char*)*path;
            LocInfo copy;
            BSPathingLocation_ctor_b6600(&copy, loc);
            float zx = ((Struct_1404fde60_DAT_1420b32e8*)NiPoint3_ZERO)->x, zy = ((Struct_1404fde60_DAT_1420b32e8*)NiPoint3_ZERO)->y, zz = ((Struct_1404fde60_DAT_1420b32e8*)NiPoint3_ZERO)->z;
            Struct_1404fde60_pa* pa = (Struct_1404fde60_pa*)(p + 0x90);  // src: GUESS (medium) second array in the path
            Functor fn;
            fn.vtbl = vtbl_1417e16e8;
            fn.array = pa;
            unsigned idx = BSTArrayBase_AddUninitialized(((Struct_1404fde60_pa_2*)pa)->count, &fn, pa->capacity, 0x48);
            fn.vtbl = vtbl_1417e1408;
            if (idx != 0xffffffffu) {
                LocInfo secondCopy;
                BSPathingLocation_ctor_b6600(&secondCopy, &copy);
                float v[3] = {zx, zy, zz};  // src: GUESS (medium) zero vector used as the element's extra data
                BSPathBuilder_ctor_03cd0(*(char**)pa + (unsigned long long)idx * 0x48, &secondCopy, (unsigned*)v);
                BSPathingLocation_dtor_b6ab0(&secondCopy);
            }
            BSPathingLocation_dtor_b6ab0(&copy);
            BSPathingLocation_dtor_b6ab0(&copyLocation);
        }
        {
            char* b = (char*)self->request;
            char* nip = b;
            if (b) _InterlockedIncrement((volatile long*)(b + 8));
            PathBuilderFlight_PadSolution(&nip, (char**)path, step);
            if (b && _InterlockedExchangeAdd((volatile long*)(b + 8), -1) == 1) ((PolymorphicObject*)b)->DeletingDtor(1);
        }
        PathBuilderFlight_CalculateTangents((char**)path);
        FreeArray(&all);
        if (fb && _InterlockedExchangeAdd((volatile long*)&fb->_refCount, -1) == 1) ((PolymorphicObject*)((char*)fb))->DeletingDtor(1);
    }
    FreeArray(&ordered);
    FreeArray(&dists);
    FreeArray(&angles);
    FreeArray(&pts);
    if (target) {
        Struct_1404fde60_h* h = (Struct_1404fde60_h*)((Struct_1404fde60_target_2*)target)->handleRefObject;  // src: GUESS (medium) refcounted handle inside target
        long old = _InterlockedExchangeAdd((volatile long*)&h->refCount, -1);
        if (((old - 1) & 0x3ff) == 0) ((ReleaseFn)(*(const NiRefObject_vtbl**)((char*)h))->DeleteThis)((char*)h);
    }
    return true;
}
