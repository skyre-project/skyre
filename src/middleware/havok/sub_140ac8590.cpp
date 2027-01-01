// name: hkbRagdollDriver::driveToPose_PoweredController  // src: GUESS (confidence: medium) (works out the per-bone motor data, runs the powered ragdoll controller and switches the constraints accordingly)
// sub_140ac8590: Havok ragdoll/animation controller update; stages per-bone data in the thread lifo allocator, runs the solver step and syncs constraint enable flags.
#include "types/hkMemoryRouter.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkbGeneratorOutput__Tracks.h"
#include "types/Struct_140ac8590.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/hkpEntity.h"

namespace {
// Struct_140ac8590_unk88: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ac8590_unk88 {
    unsigned char _pad_0[0x40];
    char* skeleton;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140ac8590_x40_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ac8590_x40_b {
    unsigned char _pad_0[0x28];
    char* bones;  // 28  src: GUESS (low)
};
}

namespace {
// Struct_140ac8590_a0: the fields this code uses; src: SHAPE (10 accesses, class not known)
struct Struct_140ac8590_a0 {
    unsigned char _pad_0[0x10];
    void* rigidBodies;                        // 10  src: GUESS (medium)
    int rigidBodyCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0xC];
    int constraintCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    int* unk30;                         // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
    char* skeleton;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140ac8590_x40: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ac8590_x40 {
    unsigned char _pad_0[0x28];
    char* bones;                        // 28  src: GUESS (low)
    unsigned int boneCount;                 // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140ac8590_140ac8590_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ac8590_140ac8590_el {
    unsigned char gains[0x20];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140ac8590_x28_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ac8590_x28_el {
    unsigned char _pad_0[0x8];
    signed char unk08;                  // 08
    unsigned char _pad_9[0x7];          // 09
};
}

namespace {
// Struct_140ac8590_a1_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac8590_a1_3 {
    unsigned char _pad_0[0x88];
    char* ragdoll;  // 88  src: GUESS (medium)
    unsigned char _pad_90[0x10];
    char* ragdollPoseHiResLocal;  // A0  src: GUESS (medium)
    unsigned char _pad_A8[0x18];
    int elapsedTime;  // C0  src: GUESS (low)
    unsigned char _pad_C4[0x4];
    unsigned short unkC8;  // C8
    unsigned char _pad_CA[0x6];
};
static_assert(sizeof(Struct_140ac8590_a1_3) == 0xD0, "Struct_140ac8590_a1_3 layout");
}

namespace {
// Struct_140ac8590_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac8590_p {
    unsigned char _pad_0[0x78];
    float keyframeWeight;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac8590_p) == 0x7C, "Struct_140ac8590_p layout");
}

namespace {
// Struct_140ac8590_h2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac8590_h2 {
    unsigned char _pad_0[0x84];
    short unk84;  // 84
    unsigned char _pad_86[0x2];
    float unk88;  // 88
};
static_assert(sizeof(Struct_140ac8590_h2) == 0x8C, "Struct_140ac8590_h2 layout");
}

namespace {
// Struct_140ac8590_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac8590_a1_2 {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x3C];          // 14  src: SHAPE (embedded object: address only)
    unsigned long long unk50;           // 50
    unsigned char _pad_58[0x18];
    unsigned char bodyOverrideMap[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140ac8590_a1_2) == 0x78, "Struct_140ac8590_a1_2 layout");
}

namespace {
// Struct_140ac8590_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac8590_vt {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ac8590_vt) == 0x28, "Struct_140ac8590_vt layout");
}

namespace {
// Struct_140ac8590_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac8590_a1 {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;  // 50
    unsigned char _pad_58[0x30];
    char* unk88;  // 88
    unsigned char _pad_90[0x10];
    char* unkA0;  // A0
    unsigned char _pad_A8[0x18];
    int unkC0;  // C0
    unsigned char _pad_C4[0x4];
    unsigned short unkC8;  // C8
    unsigned char _pad_CA[0x6];
};
static_assert(sizeof(Struct_140ac8590_a1) == 0xD0, "Struct_140ac8590_a1 layout");
}

namespace {
// Struct_140ac8590_b0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac8590_b0 {
    unsigned char _pad_0[0x10];
    void* world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac8590_b0) == 0x18, "Struct_140ac8590_b0 layout");
}

namespace {
// Struct_140ac8590_body: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac8590_body {
    unsigned char _pad_0[0x160];
    unsigned char type;  // 160  src: GUESS (low)
};
static_assert(sizeof(Struct_140ac8590_body) == 0x161, "Struct_140ac8590_body layout");
}

namespace {
// Struct_140ac8590_first: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac8590_first {
    unsigned char _pad_0[0x10];
    long long world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac8590_first) == 0x18, "Struct_140ac8590_first layout");
}

namespace {
// Struct_140ac8590_cw: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac8590_cw {
    unsigned char _pad_0[0x10];
    void* rigidBodies;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* constraints;                        // 20  src: GUESS (medium)
    int constraintCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140ac8590_cw) == 0x30, "Struct_140ac8590_cw layout");
}

namespace {
// Struct_140ac8590_t4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac8590_t4 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140ac8590_t4) == 0x30, "Struct_140ac8590_t4 layout");
}

namespace {
// Struct_140ac8590_t5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac8590_t5 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140ac8590_t5) == 0x30, "Struct_140ac8590_t5 layout");
}

namespace {
// Struct_140ac8590_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac8590_tls {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140ac8590_tls) == 0x28, "Struct_140ac8590_tls layout");
}

namespace {
// Struct_140ac8590_tls2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac8590_tls2 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140ac8590_tls2) == 0x28, "Struct_140ac8590_tls2 layout");
}

extern "C" void hkbRagdollDriver_addRagdollToWorld(char* self, long long context, long long output, float dt);  // 140aca320
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* self, int n);  // 140aa31a0
extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0
extern "C" void hkString_memCpy(void* a, void* b, unsigned c);  // 140aa5f70
extern "C" void hkMemoryAllocator_SizedHeaderFree(void* self, void* text);  // 140aa3a70
extern "C" unsigned long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(const void* table, unsigned long long key, unsigned long long defaultVal);  // 140aa6960
extern "C" long long hkpRigidBody_setMotionType(char* entity, int newMotionType, int extraFlag, int a4);  // 140b4d3f0
extern "C" void* hkpWorld_addConstraint(void* self, char* item);  // 140b55940
extern "C" char* hkpConstraintInstance_isEnabled(hkpConstraintInstance* constr, void* outFlag);  // 140b642c0
extern "C" long long hkpConstraintInstance_setEnabled(void* self, bool flag);  // 140b64290
extern "C" void hkLifoAllocator_slowBlockFree(void* self, void* ptr, int size);  // 140aa3430
extern "C" void sub_140acb120(void* a3);
extern "C" unsigned DAT_14325a844;
extern "C" char DAT_1420bce08[];

namespace {
struct DefaultArr {
    char* data;
    int size;
    int capFlags;
};

// Index of the constraint's body in the world's body list, then the entry in the parallel index list; -1 when absent.
long long FindSlot(char* w, char* con) {
    long long n4 = ((Struct_140ac8590_a0*)w)->rigidBodyCount;
    if (n4 <= 0) return -1;
    long long* list = *(long long**)&((Struct_140ac8590_a0*)w)->rigidBodies;
    int idx = 0;
    long long k = 0;
    while (*list != *(long long*)&((hkpConstraintInstance*)con)->entities[0]) {
        ++idx;
        ++k;
        ++list;
        if (k >= n4) return -1;
    }
    if (idx == -1) return -1;
    long long m = ((Struct_140ac8590_a0*)w)->unk38;
    if (m <= 0) return -1;
    int* l2 = ((Struct_140ac8590_a0*)w)->unk30;
    long long q = 0;
    while (*l2 != idx) {
        ++q;
        ++l2;
        if (q >= m) return -1;
    }
    return q;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140ac8590(Struct_140ac8590_a1_2* self /* src: GUESS (medium) */, float dt /* src: GUESS (medium) */, char* context /* src: GUESS (medium) */, hkbGeneratorOutput__Tracks** pose /* src: GUESS (medium) */) {
    long long result = (long long)((((Struct_140ac8590_a1_3*)self)->ragdoll));
    if (!result || !((char*)self)[0xc6]) return result;
    if (!(dt > 0.0f)) {
        hkbGeneratorOutput__Tracks* p = *pose;
        bool keyframed = p->trackCount > 6 && !(0.0f >= (((Struct_140ac8590_p*)p)->keyframeWeight));
        ((char*)self)[0xc7] = keyframed;
        ((char*)self)[0xc8] = 0;
        hkbRagdollDriver_addRagdollToWorld((char*)self, (long long)context, (long long)pose, dt);
        return 0;
    }
    unsigned boneCount = *(unsigned*)&((Struct_140ac8590_x40*)(((Struct_140ac8590_unk88*)(((Struct_140ac8590_a1_3*)self)->ragdoll))->skeleton))->boneCount;
    DefaultArr arr;
    arr.data = 0;
    arr.size = 0;
    arr.capFlags = 0x80000000;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int sz = (4 * boneCount + 0x7F) & 0xFFFFFF80u;
    char* indexBuf = (char*)tls->stack.cur;
    char* nxt = indexBuf + sz;
    if (sz > tls->stack.slabSize || (unsigned long long)nxt > (unsigned long long)tls->stack.end)
        indexBuf = (char*)hkLifoAllocator_allocateFromNewSlab(tls, sz);
    else
        tls->stack.cur = nxt;
    if ((int)(boneCount - 1) >= 0) {
        unsigned* q = (unsigned*)indexBuf;
        for (unsigned n = boneCount; n; --n) *q++ = 0xFFFFFFFFu;
    }
    hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* scratchBuf = (char*)tls2->stack.cur;
    nxt = scratchBuf + sz;
    if (sz > tls2->stack.slabSize || (unsigned long long)nxt > (unsigned long long)tls2->stack.end)
        scratchBuf = (char*)hkLifoAllocator_allocateFromNewSlab(tls2, sz);
    else
        tls2->stack.cur = nxt;
    hkbGeneratorOutput__Tracks* hdr = *pose;
    if (hdr->trackCount > 6 && !(0.0f >= (((Struct_140ac8590_p*)hdr)->keyframeWeight))) {
        ((char*)self)[0xc7] = 1;
        int cap = arr.capFlags & 0x3FFFFFFF;
        Struct_140ac8590* h = (Struct_140ac8590*)*pose;
        long long cnt = (short)h->unk72;
        char* src = (char*)h + (short)h->unk74;
        if (cap < (int)cnt) {
            int n2 = 2 * cap;
            int want = cnt;
            if ((int)cnt < n2) want = n2;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &arr, want, 0x20);
        }
        char* d = arr.data;
        long long add = (int)cnt - (long long)arr.size;
        if ((int)cnt - arr.size > 0) {
            char* e = (char*)&((Struct_140ac8590_140ac8590_el*)d)[(long long)arr.size];
            for (; add; --add) {
                if (e) {
                    ((unsigned*)e)[0] = 0x42480000;
                    ((unsigned*)e)[1] = 0x3F4CCCCD;
                    ((unsigned*)e)[2] = 0x3F800000;
                    ((unsigned*)e)[3] = 0x40000000;
                    ((unsigned*)e)[4] = 0x3F800000;
                }
                e += 0x20;
            }
        }
        arr.size = cnt;
        int words = (unsigned long long)(cnt << 5) >> 2;
        unsigned* dst = (unsigned*)arr.data;
        const unsigned* s = (const unsigned*)src;
        for (int i = 0; i < words; ++i) *dst++ = *s++;
        long long n3 = (short)h->unk70;
        int k = (int)(short)h->unk76 * (int)n3;
        const signed char* bytes = (const signed char*)(src + (((long long)(k + 0xF)) & -16LL));
        for (long long i = 0; i < n3; ++i) ((int*)indexBuf)[i] = bytes[i];
    }
    hkbGeneratorOutput__Tracks* h2 = *pose;
    if (h2->trackCount > 7 && !(0.0f >= (((Struct_140ac8590_h2*)h2)->unk88)))
        hkString_memCpy(&self->unk50, (char*)h2 + (short)(((Struct_140ac8590_h2*)h2)->unk84), 8);
    else
        self->unk50 = *(unsigned long long*)self->unk14;
    char* old = ((((Struct_140ac8590_a1_3*)self)->ragdollPoseHiResLocal));
    (((Struct_140ac8590_a1_3*)self)->elapsedTime) = 0;
    if (old) {
        hkMemoryRouter* t3 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator_SizedHeaderFree(t3->heap, old);
        (((Struct_140ac8590_a1_3*)self)->ragdollPoseHiResLocal) = nullptr;
    }
    hkbRagdollDriver_addRagdollToWorld((char*)self, (long long)context, (long long)pose, dt);
    (((Struct_140ac8590_a1_3*)self)->unkC8) = 0;
    ((char*)self)[0xc5] = 1;
    if (((Struct_140ac8590_a0*)(((Struct_140ac8590_a1_3*)self)->ragdoll))->rigidBodyCount > 0) {
        int i = 0;
        long long off = 0;
        do {
            Struct_140ac8590_body* body = (Struct_140ac8590_body*)*(char**)(off + *(char**)&((Struct_140ac8590_a0*)(((Struct_140ac8590_a1_3*)self)->ragdoll))->rigidBodies);
            unsigned type = body->type;
            sub_140acb120(context);
            unsigned r = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(self->bodyOverrideMap, (unsigned long long)body, 0);
            if (r == 0 && type == 4) hkpRigidBody_setMotionType((char*)body, 1, 1, 0);
            sub_140acb120(context);
            ++i;
            off += 8;
        } while (i < ((Struct_140ac8590_a0*)(((Struct_140ac8590_a1_3*)self)->ragdoll))->rigidBodyCount);
    }
    Struct_140ac8590_cw* w = (Struct_140ac8590_cw*)((((Struct_140ac8590_a1_3*)self)->ragdoll));
    Struct_140ac8590_first* first = (Struct_140ac8590_first*)*(char**)w->rigidBodies;
    if (first && first->world) {
        if (w->constraintCount > 0) {
            int j = 0;
            long long off = 0;
            do {
                Struct_140ac8590_cw* cw = (Struct_140ac8590_cw*)((((Struct_140ac8590_a1_3*)self)->ragdoll));
                hkpConstraintInstance* con = (hkpConstraintInstance*)*(char**)(off + (char*)cw->constraints);
                if (!con->owner) {
                    Struct_140ac8590_b0* b0 = (Struct_140ac8590_b0*)*(char**)cw->rigidBodies;
                    void* world = b0 ? b0->world : 0;
                    hkpWorld_addConstraint(world, (char*)con);
                }
                char tmp[8];
                if ((unsigned char)(*(unsigned char*)&((hkpEntity*)con->entities[0])->motion.type - 4) > 1 ||
                    (unsigned char)(*(unsigned char*)&((hkpEntity*)con->entities[1])->motion.type - 4) > 1) {
                    sub_140acb120(context);
                    long long found = FindSlot(((((Struct_140ac8590_a1_3*)self)->ragdoll)), (char*)con);
                    if (*hkpConstraintInstance_isEnabled(con, tmp) == 0 && found != -1 &&
                        *(char*)&((Struct_140ac8590_x28_el*)(((Struct_140ac8590_x40_b*)(*(char**)(((((Struct_140ac8590_a1_3*)self)->ragdoll)) + 0x40)))->bones))[found].unk08 != 0)
                        hkpConstraintInstance_setEnabled(con, true);
                } else {
                    sub_140acb120(context);
                    if (*hkpConstraintInstance_isEnabled(con, tmp) != 0) hkpConstraintInstance_setEnabled(con, false);
                }
                sub_140acb120(context);
                ++j;
                off += 8;
            } while (j < ((Struct_140ac8590_a0*)(((Struct_140ac8590_a1_3*)self)->ragdoll))->constraintCount);
        }
    }
    hkMemoryRouter* t4 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int r8 = (sz + 0xF) & 0xFFFFFFF0;
    if (sz > t4->stack.slabSize || scratchBuf + r8 != (char*)t4->stack.cur || (char*)t4->stack.firstNonLifoEnd == scratchBuf)
        hkLifoAllocator_slowBlockFree(t4, scratchBuf, r8);
    else
        t4->stack.cur = scratchBuf;
    hkMemoryRouter* t5 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    r8 = (sz + 0xF) & 0xFFFFFFF0;
    if (sz > t5->stack.slabSize || indexBuf + r8 != (char*)t5->stack.cur || (char*)t5->stack.firstNonLifoEnd == indexBuf)
        hkLifoAllocator_slowBlockFree(t5, indexBuf, r8);
    else
        t5->stack.cur = indexBuf;
    arr.size = 0;
    if (arr.capFlags >= 0) {
        Struct_140ac8590_vt* vt = (Struct_140ac8590_vt*)*(void**)hkContainerHeapAllocator_s_alloc;
        (*(void (**)(void*, void*, unsigned))vt->unk20)(hkContainerHeapAllocator_s_alloc, arr.data, ((unsigned)arr.capFlags & 0x3FFFFFFFu) << 5);
    }
    return 0;
}
