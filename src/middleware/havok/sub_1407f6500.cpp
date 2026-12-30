// name: ProjectilePickCache::ProjectilePickCache  // src: GUESS (confidence: high) (sets the vtable and count, works out the ray and takes the cast buffer from the thread's stack allocator)
// locals: src: GUESS (confidence: medium) (named from their use)
// ProjectilePickCache ctor: init fields, compute scaled pick data, TLS-LIFO alloc, vfunc fill, release.
#include "types/hkMemoryRouter.h"
#include "types/ProjectilePickCache.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_RelGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelGuard_p {
    unsigned char _pad_0[0x430];
    char* unk430;  // 430
};
}

namespace {
// Struct_1407f6500_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f6500_v6 {
    unsigned char _pad_0[0x430];
    char* havokWorld;  // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_1407f6500_v6) == 0x438, "Struct_1407f6500_v6 layout");
}

namespace {
// Struct_1407f6500_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f6500_v10 {
    unsigned char _pad_0[0x88];
    void* shape;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_1407f6500_v10) == 0x90, "Struct_1407f6500_v10 layout");
}

namespace {
// Struct_1407f6500_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f6500_v16 {
    unsigned char _pad_0[0x88];
    void* shape;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_1407f6500_v16) == 0x90, "Struct_1407f6500_v16 layout");
}

namespace {
// Struct_1407f6500_V: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407f6500_V {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_1407f6500_V) == 0x28, "Struct_1407f6500_V layout");
}

struct Lifo;

extern "C" char DAT_1417fffb8[];
extern "C" char DAT_1419429f8[];
extern "C" long DAT_14331c620;
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1418e9d60[];

extern "C" void ComputeStridedPointsAABB(void* a, unsigned int b, int c, __m128* out);  // 140aa7b10
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void bhkWorld_LockForWrite(char* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* a);  // 14104fd00

namespace {
struct RelGuard {
    char* p;
    ~RelGuard() {
        if (p) {
            char* c = ((Struct_RelGuard_p*)p)->unk430;
            if (c) bhkWorld_UnlockForWrite(c);
        }
    }
};
}

struct Opaque_1407f6500_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" ProjectilePickCache* sub_1407f6500(ProjectilePickCache* self, Opaque_1407f6500_a2* pts /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, char* collision /* src: GUESS (medium) */) {
    *(void**)self = NiRefObject_vftable;
    self->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    *(void**)self = ProjectilePickCache_vftable;
    self->shapeBuffer = 0;
    self->shapeBufferSize = 0;
    if (collision) {
        RelGuard g;
        g.p = 0;
        __m128 v[2];
        ComputeStridedPointsAABB(pts, count, 0xc, v);
        v[0] = _mm_mul_ps(v[0], *(__m128*)kVec4_0p0142875);
        v[1] = _mm_mul_ps(v[1], *(__m128*)kVec4_0p0142875);
        Struct_1407f6500_v6* havokWorld = (Struct_1407f6500_v6*)(*(char* (**)(void*))(*(char**)collision + 0x140))(collision);
        g.p = (char*)havokWorld;
        if (havokWorld) {
            char* unk430 = havokWorld->havokWorld;
            if (unk430) bhkWorld_LockForWrite(unk430);
        }
        Struct_1407f6500_v10* rigidBody = (Struct_1407f6500_v10*)(*(char* (**)(void*))(*(char**)collision + 0x138))(collision);
        void* o = rigidBody->shape;
        int unk18 = (*(int (**)(void*))(*(char**)o + 0xd0))(o);
        self->shapeBufferSize = unk18;
        hkMemoryRouter* V = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int roundedBytes = (unk18 + 0x7f) & ~0x7f;
        char* current = (char*)V->stack.cur;
        unsigned long long newCurrent = (unsigned long long)current + (long long)roundedBytes;
        if (roundedBytes > V->stack.slabSize || newCurrent > (unsigned long long)V->stack.end) {
            current = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)V, roundedBytes);
        } else {
            *(unsigned long long*)&V->stack.cur = newCurrent;
        }
        self->shapeBuffer = current;
        Struct_1407f6500_v16* physicsNode = (Struct_1407f6500_v16*)(*(char* (**)(void*))(*(char**)collision + 0x138))(collision);
        void* o2 = physicsNode->shape;
        (*(void (**)(void*, __m128*, void*))(*(char**)o2 + 0xe0))(o2, v, self->shapeBuffer);
    }
    return self;
}
