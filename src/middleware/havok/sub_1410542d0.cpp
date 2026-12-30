// name: CastRayAgainstLinkedCollisions  // src: GUESS (confidence: medium) (casts a ray at the shapes whose collidables are linked to an object and keeps the closest hit; CachedRaycastData::castRay uses it)
// sub_1410542d0: closest ray hit over the shapes linked to a1+0x20 (scrap array on the TLS lifo allocator).
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpWorld.h"
#include "types/hkpWorldObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410542d0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410542d0_cur {
    unsigned char _pad_0[0x180];
    unsigned char bufferEnd[0x8];  // 180  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410542d0_cur) == 0x188, "Struct_1410542d0_cur layout");
}

namespace {
// Struct_1410542d0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410542d0_a2 {
    unsigned char _pad_0[0x20];
    unsigned char useShapeFilter[0x4];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int collisionFilterInfo;                          // 24  src: GUESS (medium)
    unsigned char _pad_28[0x18];
    float hitFraction;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x3C];
    char* hitCollidable;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410542d0_a2) == 0x88, "Struct_1410542d0_a2 layout");
}

namespace {
// Struct_1410542d0_collisionFilter: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410542d0_collisionFilter {
    unsigned char _pad_0[0x20];
    unsigned char shapeCollectionFilter[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410542d0_collisionFilter) == 0x28, "Struct_1410542d0_collisionFilter layout");
}

namespace {
// Struct_1410542d0_best: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410542d0_best {
    unsigned char _pad_0[0x10];
    void* transform;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410542d0_best) == 0x18, "Struct_1410542d0_best layout");
}

namespace {
// Struct_1410542d0_guard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410542d0_guard {
    unsigned char _pad_0[0x430];
    char* ownerWorld;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410542d0_guard) == 0x438, "Struct_1410542d0_guard layout");
}

namespace {
// Struct_1410542d0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410542d0_node {
    char* shape;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* transform;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x14];
    unsigned int collisionFilterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410542d0_node) == 0x30, "Struct_1410542d0_node layout");
}

namespace {
// Struct_1410542d0_link: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410542d0_link {
    unsigned char _pad_0[0x18];
    Struct_1410542d0_node* collidableA;       // 18  src: GUESS (medium)
    Struct_1410542d0_node* collidableB;       // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410542d0_link) == 0x28, "Struct_1410542d0_link layout");
}

namespace {
// Struct_1410542d0_t2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410542d0_t2 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1410542d0_t2) == 0x30, "Struct_1410542d0_t2 layout");
}

namespace {
// Struct_1410542d0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410542d0_tls {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_1410542d0_tls) == 0x28, "Struct_1410542d0_tls layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" void* DAT_1421a3e00;
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* self, int n);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* self, char* ptr, int size);  // 140aa3430
extern "C" long long hkpLinkedCollidable_getCollisionEntriesSorted(char* self, void* arr);  // 140c03870
extern "C" unsigned char bhkCollisionFilter_CompareFilterInfo(void* filter, unsigned int a, unsigned int b);  // 14107c870
extern "C" void hkVector4_setRotatedDir(__m128* out, const __m128* a, const __m128* b);  // 140aa7180

namespace {
struct Arr {  // rsp+0x20, scrap array
    char* data;
    int size;
    unsigned capFlags;
    char* data2;
    int cap;
};
struct Res {  // rsp+0x40 cast result
    __m128 pos;
    float frac;
    unsigned k0, k1;
    char pad0[4];
    unsigned id;
    char pad1[0x1c];
    int z;
};
struct In {  // rsp+0x90 cast input
    __m128 from, to;
    int filter;
    long long user;
};
inline __m128 xf(const __m128* m, __m128 in) {
    __m128 p = _mm_sub_ps(in, _mm_loadu_ps((const float*)&m[3]));
    __m128 t4 = _mm_loadu_ps((const float*)&m[0]), t0 = _mm_loadu_ps((const float*)&m[1]), t3 = _mm_loadu_ps((const float*)&m[2]);
    __m128 x1 = _mm_unpacklo_ps(t4, t0);
    __m128 x4 = _mm_unpackhi_ps(t4, t0);
    x4 = _mm_shuffle_ps(x4, t3, 0xe4);
    __m128 x0 = _mm_movelh_ps(x1, t3);
    __m128 x2 = _mm_movehl_ps(x0, x1);
    x2 = _mm_shuffle_ps(x2, t3, 0xd4);
    __m128 a = _mm_mul_ps(_mm_shuffle_ps(p, p, 0x55), x2);
    __m128 b = _mm_mul_ps(_mm_shuffle_ps(p, p, 0x00), x0);
    __m128 c = _mm_mul_ps(_mm_shuffle_ps(p, p, 0xaa), x4);
    return _mm_add_ps(_mm_add_ps(a, b), c);
}
typedef void (*CastVf)(char*, long long*, In*, Res*);
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char sub_1410542d0(hkpWorldObject* phantom /* src: GUESS (low) */, __m128* ray /* src: GUESS (low) */) {
    Arr arr;
    Res res;
    In in;
    long long collAddr;
    unsigned char ret = 0;
    Struct_1410542d0_guard* guard = (Struct_1410542d0_guard*)*(char**)&phantom->world;
    if (guard) {
        char* g = guard->ownerWorld;
        if (g) bhkWorld_LockForRead(g);
    }
    res.frac = 1.0f;
    res.k0 = res.k1 = 0xffffffff;
    res.z = 0;
    res.id = 0xffffffff;
    in.filter = ((Struct_1410542d0_a2*)ray)->collisionFilterInfo;
    hkpWorld* sh = phantom->world;
    if (*((char*)((Struct_1410542d0_a2*)ray)->useShapeFilter) && sh && sh->collisionFilter)
        in.user = (long long)((Struct_1410542d0_collisionFilter*)sh->collisionFilter)->shapeCollectionFilter;
    else
        in.user = 0;
    char hit = 0;
    arr.data = 0;
    arr.size = 0;
    arr.capFlags = 0x80000000;
    arr.cap = 0x14;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_1410542d0_cur* cur = (Struct_1410542d0_cur*)tls->stack.cur;
    char* nxt = (char*)&cur->bufferEnd;
    if (tls->stack.slabSize < 0x180 || nxt > (char*)tls->stack.end)
        cur = (Struct_1410542d0_cur*)hkLifoAllocator_allocateFromNewSlab(tls, 0x180);
    else
        tls->stack.cur = nxt;
    arr.data = (char*)cur;
    arr.capFlags = 0x80000014;
    arr.data2 = (char*)cur;
    collAddr = (long long)&phantom->collidable;
    hkpLinkedCollidable_getCollisionEntriesSorted((char*)&phantom->collidable, &arr);
    long long n = arr.size;
    if (n > 0) {
        long long off = 0;
        long long self = collAddr;
        do {
            Struct_1410542d0_link* link = (Struct_1410542d0_link*)*(char**)(arr.data + off);
            Struct_1410542d0_node* node = link->collidableA;
            if ((long long)node == self) node = link->collidableB;
            char* shape = node->shape;
            if (shape && bhkCollisionFilter_CompareFilterInfo(bhkCollisionFilter_pInstance, ((Struct_1410542d0_a2*)ray)->collisionFilterInfo, node->collisionFilterInfo)) {
                const __m128* m = (const __m128*)node->transform;
                in.from = xf(m, _mm_loadu_ps((const float*)&ray[0]));
                in.to = xf(m, _mm_loadu_ps((const float*)&ray[1]));
                res.frac = 1.0f;
                res.k0 = res.k1 = 0xffffffff;
                res.z = 0;
                res.id = 0xffffffff;
                (*(CastVf*)(*(char**)shape + 0x40))(shape, &collAddr, &in, &res);
                if (*(char*)&collAddr) {
                    if (!hit || res.frac < ((Struct_1410542d0_a2*)ray)->hitFraction) {
                        hit = 1;
                        ((Struct_1410542d0_a2*)ray)->hitFraction = res.frac;
                        _mm_storeu_ps((float*)&ray[3], res.pos);
                        ((Struct_1410542d0_a2*)ray)->hitCollidable = (char*)node;
                    }
                }
            }
            off += 0x10;
        } while (--n);
        ret = 0;
    }
    Struct_1410542d0_best* best = (Struct_1410542d0_best*)((Struct_1410542d0_a2*)ray)->hitCollidable;
    if (best) {
        hkVector4_setRotatedDir(ray + 3, (const __m128*)best->transform, ray + 3);
        ret = 1;
    }
    int sz = arr.size;
    char* d = arr.data2;
    if (d == arr.data) sz = 0;
    arr.size = sz;
    int cap = arr.cap;
    hkMemoryRouter* t2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int rounded = ((cap << 4) + 0x7f) & 0xffffff80;
    int r8 = (rounded + 0xf) & 0xfffffff0;
    if (rounded > t2->stack.slabSize || d + r8 != (char*)t2->stack.cur || (char*)t2->stack.firstNonLifoEnd == d)
        hkLifoAllocator_slowBlockFree(t2, d, r8);
    else
        t2->stack.cur = d;
    arr.size = 0;
    if ((int)arr.capFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(arr.data, (arr.capFlags & 0x3fffffff) << 4);
    arr.data = 0;
    arr.capFlags = 0x80000000;
    if (guard) {
        char* g = guard->ownerWorld;
        if (g) bhkWorld_UnlockForRead(g);
    }
    return ret;
}
