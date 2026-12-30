// name: CollectBodiesHitByRay  // src: GUESS (confidence: medium) (casts a ray, moves the point and normal to the closest hit and adds the rigid bodies found around it to an array; TESObjectREFR::ApplyDecal uses it)
// sub_141053470: casts a ray (pos a2 -> a3 scaled to Havok units), moves the hit point a2 / normal a3 to the
// closest hit and appends the rigid bodies hit around it to the array a4.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141053470_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141053470_data_el {
    unsigned char _pad_0[0x10];
    char* collidable;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];         // 18
};
}

namespace {
// Struct_141053470_x: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141053470_x {
    unsigned char _pad_0[0x10];
    unsigned long long node;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_141053470_in: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141053470_in {
    unsigned char castStart[0x20];          // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char unk20;                         // 20
    unsigned char _pad_21[0x3];
    int filterInfo;  // 24  src: GUESS (medium)
    unsigned char _pad_28[0x18];
    float hitFraction;                        // 40  src: GUESS (medium)
    unsigned char shapeKeys[0xC];           // 44  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int shapeKey;                 // 50  src: GUESS (low)
    unsigned char _pad_54[0x1C];
    int unk70;  // 70
    unsigned char _pad_74[0xC];
    long long unk80;  // 80
    unsigned char _pad_88[0x8];
    unsigned char castPath[0x10];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkA0[0x8];           // A0  src: SHAPE (embedded object: address only)
    long long unkA8;                    // A8
    long long unkB0;                    // B0
    void* collector;                        // B8  src: GUESS (medium)
    char unkC0;                         // C0
    unsigned char _pad_C1[0x7];
};
static_assert(sizeof(Struct_141053470_in) == 0xC8, "Struct_141053470_in layout");
}

namespace {
// Struct_141053470_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141053470_data {
    unsigned char _pad_0[0x10];
    float fraction;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141053470_data) == 0x14, "Struct_141053470_data layout");
}

namespace {
// Struct_141053470_rb: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141053470_rb {
    unsigned char _pad_0[0x18];
    char* wrapper;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_141053470_rb) == 0x20, "Struct_141053470_rb layout");
}

namespace {
// Struct_141053470_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141053470_target {
    unsigned char _pad_0[0x30];
    unsigned long long parent;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_141053470_target) == 0x38, "Struct_141053470_target layout");
}

namespace {
// Struct_141053470_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141053470_a4 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141053470_a4) == 0x18, "Struct_141053470_a4 layout");
}

namespace {
// Struct_141053470_b0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141053470_b0 {
    unsigned char _pad_0[0x10];
    long long userData;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141053470_b0) == 0x18, "Struct_141053470_b0 layout");
}

namespace {
// Struct_141053470_body: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141053470_body {
    Struct_141053470_b0* shape;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char bodyType;  // 28  src: GUESS (low)
    unsigned char _pad_29[0x3];
    unsigned int filterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141053470_body) == 0x30, "Struct_141053470_body layout");
}

extern "C" float DAT_1417fde5c;
static const float kHavokScaleTimes1000 = 14.2874994f;  // not in initdata: value read from the exe
extern "C" float DAT_141b5bf70;
extern "C" float DAT_1417f423c;
extern "C" char DAT_1420bce00[];
extern "C" char vtbl_1417fde48[];
extern "C" char vtbl_141867f78[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];

extern "C" void* DecalCaster_GetInstance(float r, char create);  // 14105e1d0
extern "C" void SetDecalSprayCollisionMask(void* allCdPointCollector, int a2);  // 14105df00
extern "C" void DecalCaster_GetPenetrations(char* self, char* obj, float* v, void** p4);  // 14105e0a0
extern "C" unsigned long long* hkpWorldObject_GetProperty_47d80(unsigned long long* out, char* self, int key);  // 141047d80
extern "C" unsigned long long bhkWorldObject_GetAVObject_48090(char* self, int key);  // 141048090
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct HitEntry {  // 0x60 bytes
    __m128 normal;
    float frac;
    unsigned k0, k1;
    char pad0[4];
    unsigned id;
    char pad1[0x1c];
    int z;
    char pad2[0xc];
    long long q;
    char pad3[8];
};
struct HitCollector {  // hkpAllRayHitTempCollector, 0x320 bytes
    void* vtbl;
    float frac;
    char pad0[4];
    HitEntry* data;
    int size;
    unsigned capFlags;
    HitEntry inl[8];
};
struct BodyCollector {  // 0x230 bytes
    void* vtbl;
    char flag;
    char pad[7];
    char* data;
    unsigned size;
    unsigned capFlags;
    char inl[0x200];
};
struct Functor {
    void* vtbl;
    void* owner;
};
typedef void (*Vf198)(char*, void*);
typedef void (*FreeVf)(void*, void*, unsigned);

inline void initEntry(HitEntry* e) {
    e->frac = 1.0f;
    e->k0 = e->k1 = 0xffffffff;
    e->z = 0;
    e->id = 0xffffffff;
    e->q = 0;
}
}  // namespace

extern "C" void sub_141053470(char* castTarget /* src: GUESS (low) */, float* vec /* src: GUESS (medium) */, float* outNormal /* src: GUESS (low) */, Struct_141053470_a4* arr /* src: GUESS (low) */) {
    if (!castTarget) return;
    alignas(16) char in[0xd0];
    alignas(16) HitCollector hc;
    alignas(16) BodyCollector bc;
    ((Struct_141053470_in*)in)->unk20 = 0;
    ((Struct_141053470_in*)in)->filterInfo = 0;
    ((Struct_141053470_in*)in)->hitFraction = 1.0f;
    *(unsigned long long*)((Struct_141053470_in*)in)->shapeKeys = 0xffffffffffffffffull;
    ((Struct_141053470_in*)in)->unk70 = 0;
    ((Struct_141053470_in*)in)->shapeKey = 0xffffffff;
    ((Struct_141053470_in*)in)->unk80 = 0;
    *(__m128*)((Struct_141053470_in*)in)->unkA0 = _mm_setzero_ps();
    *(__m128*)&((Struct_141053470_in*)in)->unkB0 = _mm_setzero_ps();
    ((Struct_141053470_in*)in)->unkC0 = 0;
    float x0 = vec[0] * kFloat_0p0142875;
    float y0 = vec[1] * kFloat_0p0142875;
    float z0 = vec[2] * kFloat_0p0142875;
    *(__m128*)((Struct_141053470_in*)in)->castStart = _mm_set_ps(0.0f, z0, y0, x0);
    float x1 = outNormal[0] * kHavokScaleTimes1000;
    float y1 = outNormal[1] * kHavokScaleTimes1000;
    float z1 = outNormal[2] * kHavokScaleTimes1000;
    __m128 to = _mm_set_ps(0.0f, z1, y1, x1);
    *(__m128*)((Struct_141053470_in*)in)->castPath = to;
    void* world = DecalCaster_GetInstance(kFloat_256, 1);
    SetDecalSprayCollisionMask(world, 0);
    ((Struct_141053470_in*)in)->filterInfo = 0x2b;
    hc.vtbl = vtbl_1417fde48;
    hc.data = hc.inl;
    hc.capFlags = 0x80000008;
    for (int i = 0; i < 8; ++i) initEntry(&hc.inl[i]);
    hc.size = 0;
    hc.frac = 1.0f;
    ((Struct_141053470_in*)in)->collector = &hc;
    ((Struct_141053470_in*)in)->unkB0 = 0;
    ((Struct_141053470_in*)in)->unkA8 = 0;
    (*(Vf198*)(*(char**)castTarget + 0x198))(castTarget, in + 0x00);
    if (hc.size > 0) {
        __m128 n = _mm_loadu_ps((const float*)hc.data);
        float f = ((Struct_141053470_data*)hc.data)->fraction;
        float cz = _mm_cvtss_f32(_mm_shuffle_ps(to, to, 0xaa));
        float cy = _mm_cvtss_f32(_mm_shuffle_ps(to, to, 0x55));
        float cx = _mm_cvtss_f32(to);
        float nz = (cz * kFloat_69p99125) * f + vec[2];
        float ny = (cy * kFloat_69p99125) * f + vec[1];
        float nx = (cx * kFloat_69p99125) * f + vec[0];
        vec[0] = nx;
        vec[1] = ny;
        vec[2] = nz;
        outNormal[0] = _mm_cvtss_f32(n);
        outNormal[1] = _mm_cvtss_f32(_mm_shuffle_ps(n, n, 0x55));
        outNormal[2] = _mm_cvtss_f32(_mm_shuffle_ps(n, n, 0xaa));
        bc.vtbl = vtbl_141867f78;
        bc.data = bc.inl;
        bc.capFlags = 0x80000010;
        bc.size = 0;
        bc.flag = 0;
        DecalCaster_GetPenetrations((char*)world, castTarget, vec, (void**)&bc);
        unsigned n2 = bc.size;
        Struct_141053470_body* last = 0;
        for (unsigned i = 0; i < n2; ++i) {
            Struct_141053470_body* body = (Struct_141053470_body*)((Struct_141053470_data_el*)bc.data)[(int64_t)(int)i].collidable;
            if (!body) continue;
            Struct_141053470_b0* b0 = body->shape;
            if (!b0) continue;
            if (!b0->userData) continue;
            if (body == last) continue;
            last = body;
            Struct_141053470_target* target = 0;
            if ((body->filterInfo & 0xffff0000) != 0x10000) {
                Struct_141053470_rb* rb = (Struct_141053470_rb*)((char*)body + body->ownerOffset);
                if (rb) {
                    unsigned long long tmp;
                    void** r = (void**)hkpWorldObject_GetProperty_47d80(&tmp, (char*)rb, 2);
                    if ((*r)) {
                        target = (Struct_141053470_target*)((Struct_141053470_x*)(*r))->node;
                    } else {
                        char* c = rb->wrapper;
                        if (c) target = (Struct_141053470_target*)bhkWorldObject_GetAVObject_48090(c, 0);
                    }
                }
            } else {
                if (body->bodyType != 1) continue;
                Struct_141053470_rb* rb = (Struct_141053470_rb*)((char*)body + body->ownerOffset);
                if (!rb) continue;
                char* c = rb->wrapper;
                if (!c) continue;
                target = (Struct_141053470_target*)bhkWorldObject_GetAVObject_48090(c, 0);
                if (!target) continue;
                unsigned long long t2 = target->parent;
                if (t2) target = (Struct_141053470_target*)t2;
            }
            if (!target) continue;
            Functor fn;
            fn.vtbl = vtbl_1417e16e8;
            fn.owner = arr;
            unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->count, &fn, arr->capacity, 8);
            fn.vtbl = vtbl_1417e1408;
            if (idx == 0xffffffffu) continue;
            ((unsigned long long*)(*(char**)arr))[(unsigned long long)idx] = (unsigned long long)target;
        }
        bc.vtbl = vtbl_141867f78;
        bc.size = 0;
        if ((int)bc.capFlags >= 0)
            (*(FreeVf*)(*(char**)hkContainerTempAllocator_s_alloc + 0x20))(hkContainerTempAllocator_s_alloc, bc.data, (bc.capFlags & 0x3fffffff) << 5);
    }
    hc.vtbl = vtbl_1417fde48;
    hc.size = 0;
    if ((int)hc.capFlags >= 0)
        (*(FreeVf*)(*(char**)hkContainerTempAllocator_s_alloc + 0x20))(hkContainerTempAllocator_s_alloc, hc.data, (hc.capFlags & 0x3fffffff) * 0x60);
}
