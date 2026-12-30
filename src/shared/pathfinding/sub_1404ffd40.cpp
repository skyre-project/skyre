// name: PathBuilderFlight::BuildFlightTakeOffPath  // src: LE_MAP (?BuildFlightTakeOffPath@PathBuilderFlight@@YA_NABV?$BSTSmartPointer@VPathingRequestFlyTakeOff@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Retail 0x1404ffd40 (1268 B), called by sub_1404fb3d0. self = holder of the builder (NiPointer-like, *self),
// path = holder of the path being built (*path). The builder's target reference comes from its handle at +0x100;
// candidates are rotated into world space by the reference's z angle (+0x50); dragons (form type 0x3e with flag
// bits 0x1c0000 == 0xc0000) use form type 0x59 instead of 0x56. Returns true when a candidate was accepted (its
// reference is stored at builder +0x108).
#include "types/Actor.h"
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include <intrin.h>
#include <emmintrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404ffd40_arr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ffd40_arr_2 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ffd40_arr_2) == 0x18, "Struct_1404ffd40_arr_2 layout");
}

namespace {
// Struct_1404ffd40_target_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ffd40_target_2 {
    unsigned char _pad_0[0x20];
    unsigned char refObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ffd40_target_2) == 0x28, "Struct_1404ffd40_target_2 layout");
}

namespace {
// Struct_1404ffd40_h: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ffd40_h {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404ffd40_h) == 0x10, "Struct_1404ffd40_h layout");
}

namespace {
// Struct_1404ffd40_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ffd40_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ffd40_arr) == 0xC, "Struct_1404ffd40_arr layout");
}

namespace {
// Struct_1404ffd40_DAT_14331c458: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ffd40_DAT_14331c458 {
    unsigned char _pad_0[0x8];
    float z;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ffd40_DAT_14331c458) == 0xC, "Struct_1404ffd40_DAT_14331c458 layout");
}

namespace {
// Struct_1404ffd40_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ffd40_target {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x35];
    float angle;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1404ffd40_target) == 0x54, "Struct_1404ffd40_target layout");
}

// Opaque_1404ffd40_bref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404ffd40_bref;

namespace {
// Struct_1404ffd40_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ffd40_e {
    unsigned char _pad_0[0x8];
    float offsetX;                        // 08  src: GUESS (medium)
    float offsetY;                        // 0C  src: GUESS (medium)
    float offsetZ;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404ffd40_e) == 0x18, "Struct_1404ffd40_e layout");
}

namespace {
// Struct_1404ffd40_path_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1404ffd40_path::unk00; class not known)
struct Struct_1404ffd40_path_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char _pad_18[0x78];
    unsigned char unk90[0x8];  // 90  src: SHAPE (embedded object: address only)
    unsigned char _pad_98[0x28];
    float unkC0;  // C0
    unsigned char _pad_C4[0x3C];
    unsigned char unk100[0x8];          // 100  src: SHAPE (embedded object: address only)
    char* unk108;                       // 108
};
static_assert(sizeof(Struct_1404ffd40_path_unk00) == 0x110, "Struct_1404ffd40_path_unk00 layout");
}

namespace {
// Struct_1404ffd40_path: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ffd40_path {
    Struct_1404ffd40_path_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1404ffd40_path) == 0x8, "Struct_1404ffd40_path layout");
}

namespace {
// Struct_1404ffd40_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ffd40_cur {
    unsigned char _pad_0[0x10];
    float positionX;                        // 10  src: GUESS (medium)
    float positionY;                        // 14  src: GUESS (medium)
    float positionZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404ffd40_cur) == 0x20, "Struct_1404ffd40_cur layout");
}

extern "C" char vtbl_1418defb8[];  // small-array allocator functor of the path's point array
extern "C" char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern "C" char DAT_14331c458[];  // NiPoint3 zero

extern "C" unsigned char BSTArrayBase_SetAllocSize(void* base, void* functor, unsigned cur, unsigned req, int elemSize);  // 140ce0c10
extern "C" void PathBuilderFlight_AppendWaypoint(char* a, char* b);  // 1404f3a10
extern "C" void BSPathingSolution_SetLoadedVirtualNodeIndices(char* a, long long b, long long c);  // 1411d7bc0
extern "C" unsigned BSTArray_Add_f9830(char* self, void* a2, float* vec3);  // 1404f9830
extern "C" void* BSPathingLocation_assign(void* dst, void* src);  // 1411b6ae0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char BSTArrayBase_InitialReserve(void* base, void* functor, unsigned int n, unsigned int elemSize);  // 140ce09f0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void PathBuilderFlight_CollectActionInfo(int formType, char** refp, void* outArray, long long a4);  // 140500240
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050: sincosf: {sin, cos}
extern "C" bool PathBuilderFlight_ValidateVector(char** builder, float* to, float* from, float radius);  // 140501a40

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
}  // namespace

extern "C" bool sub_1404ffd40(Struct_1404ffd40_path* self, Struct_1404ffd40_path* path /* src: GUESS (medium) */) {
    {
        char* arr = (char*)&path->unk00->unk08;  // src: GUESS (medium)
        Functor fn;  // src: GUESS (medium)
        fn.vtbl = vtbl_1418defb8;
        fn.array = arr;
        unsigned cap = *(unsigned*)arr & 0x7fffffffu;  // src: GUESS (medium)
        BSTArrayBase_SetAllocSize(arr + 0x78, &fn, cap, 2, 0x38);
    }
    PathBuilderFlight_AppendWaypoint((char*)path->unk00, (char*)&self->unk00->unk10);
    PathBuilderFlight_AppendWaypoint((char*)path->unk00, (char*)&self->unk00->unk10);
    BSPathingSolution_SetLoadedVirtualNodeIndices((char*)path->unk00, 0, 1);
    {
        Struct_1404ffd40_arr* arr = (Struct_1404ffd40_arr*)&path->unk00->unk90;  // src: GUESS (medium)
        Functor fn;  // src: GUESS (medium)
        fn.vtbl = vtbl_1417e16e8;
        fn.array = arr;
        BSTArrayBase_SetAllocSize(((Struct_1404ffd40_arr_2*)arr)->count, &fn, arr->capacity, 2, 0x48);
    }
    BSTArray_Add_f9830((char*)path->unk00, &self->unk00->unk10, (float*)NiPoint3_ZERO);
    BSTArray_Add_f9830((char*)path->unk00, &self->unk00->unk10, (float*)NiPoint3_ZERO);
    {
        char* b = (char*)self->unk00;  // src: GUESS (medium)
        unsigned char keep = b[0x83];  // src: GUESS (low)
        BSPathingLocation_assign(b + 0x58, b + 0x10);
        b[0x83] = keep;
    }
    Struct_1404ffd40_target* target = nullptr;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&self->unk00->unk100, (char**)&target);
    int formType = 0x56;  // src: GUESS (medium)
    float radius = self->unk00->unkC0;  // src: GUESS (medium)
    float angle = ((Struct_1404ffd40_DAT_14331c458*)NiPoint3_ZERO)->z;  // src: GUESS (medium)
    if (target) {
        angle = target->angle;
        Actor* actor = (Actor*)(target->formType == 0x3e ? (char*)target : nullptr);  // src: GUESS (medium)
        if (actor) {
            if ((actor->actorState1.lifeState & 0x1c0000u) == 0xc0000u) formType = 0x59;
            radius = actor->GetFlightRadius();
        }
    }
    ScrapArray pts;  // src: GUESS (medium)
    pts.allocator = nullptr;
    pts.data = nullptr;
    pts.cap = 0;
    BSTArrayBase_ctor((char*)&pts.size);
    Functor fn;  // src: GUESS (medium)
    fn.vtbl = vtbl_1417efb40;
    fn.array = &pts;
    BSTArrayBase_InitialReserve(&pts.size, &fn, 8, 0x30);
    fn.vtbl = vtbl_1417e1408;
    PathBuilderFlight_CollectActionInfo(formType, (char**)&target, &pts, 0);
    __m128 sc = sincosf_a8050(angle);  // src: GUESS (medium)
    float sn = _mm_cvtss_f32(sc);  // src: GUESS (medium)
    float cs = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));  // src: GUESS (medium)
    float nsn = -sn;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (medium)
    for (unsigned i = 0; i < pts.size && !found; ++i) {  // src: GUESS (medium)
        Struct_1404ffd40_e* e = (Struct_1404ffd40_e*)(pts.data + (unsigned long long)i * 0x30);  // src: GUESS (medium)
        float z = e->offsetZ;  // src: GUESS (medium)
        float y = nsn * e->offsetX + cs * e->offsetY;  // src: GUESS (medium)
        float x = cs * e->offsetX + sn * e->offsetY;  // src: GUESS (medium)
        bool ok;  // src: GUESS (medium)
        if (i < pts.size - 1) {
            float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(y * y + x * x + z * z)));  // src: GUESS (medium)
            float nx, ny, nz;  // src: GUESS (medium)
            if (len > 1e-6f) {
                float inv = 1.0f / len;  // src: GUESS (medium)
                nx = inv * x;
                ny = inv * y;
                nz = inv * z;
            } else {
                nx = 0.0f;
                ny = 0.0f;
                nz = 0.0f;
            }
            float dist = radius;  // src: GUESS (medium)
            if (formType == 0x56) {
                float az = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(nz), _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff))));  // src: GUESS (medium)
                if (az > 0.0001f) dist = (radius + radius) / az;
            }
            char* b = (char*)self->unk00;  // src: GUESS (medium)
            Opaque_1404ffd40_bref* bref = (Opaque_1404ffd40_bref*)b;  // src: GUESS (medium)
            if (b) _InterlockedIncrement((volatile long*)(b + 8));
            Struct_1404ffd40_cur* cur = (Struct_1404ffd40_cur*)self->unk00;  // src: GUESS (medium)
            float from[3], to[3];  // src: GUESS (medium)
            from[0] = x + cur->positionX;
            from[1] = y + cur->positionY;
            from[2] = z + cur->positionZ;
            to[0] = nx * dist + cur->positionX;
            to[1] = ny * dist + cur->positionY;
            to[2] = nz * dist + cur->positionZ;
            ok = PathBuilderFlight_ValidateVector((char**)&bref, to, from, radius);
            if (b && _InterlockedExchangeAdd((volatile long*)(b + 8), -1) == 1) ((PolymorphicObject*)b)->DeletingDtor(1);
        } else {
            ok = true;
        }
        if (ok) {
            self->unk00->unk108 = *(char**)(pts.data + (unsigned long long)i * 0x30);
            found = true;
        }
    }
    if (pts.data) {
        BSScrapArrayAllocator_Deallocate(&pts);
        pts.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&pts.size);
    if (target) {
        Struct_1404ffd40_h* h = (Struct_1404ffd40_h*)((Struct_1404ffd40_target_2*)target)->refObject;  // src: GUESS (medium)
        long old = _InterlockedExchangeAdd((volatile long*)&h->refCount, -1);  // src: GUESS (medium)
        if (((old - 1) & 0x3ff) == 0) ((ReleaseFn)(*(const NiRefObject_vtbl**)((char*)h))->DeleteThis)((char*)h);
    }
    return found;
}
