// name: hkpListAgent::processCollision  // src: HAVOK_SDK (vtable slot 0x6 of hkpListAgent, declared by hkpCollisionAgent: void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result))
// Builds the 1-n machine visitor input on the stack (bodies, input, contact manager, aTb transform, linear TIM
// info), collects the enabled child keys of the list shape (disabled-children bitfield at shape+0x70, first 256
// children only) into a LIFO buffer terminated by -1 and runs hkAgent1nMachine_Process (sub_140c9df80) on the
// agent track at this+0x20.
#include "types/hkMemoryRouter.h"
#include "types/hkpProcessCollisionOutput.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpCdBody.h"
#include "types/hkpListAgent.h"
#include <xmmintrin.h>
#include <stdlib.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c8b090_shape_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8b090_shape_2 {
    unsigned char _pad_0[0x70];
    unsigned char enabledChildren[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8b090_shape_2) == 0x78, "Struct_140c8b090_shape_2 layout");
}

namespace {
// Struct_140c8b090_mA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8b090_mA {
    unsigned char _pad_0[0x40];
    unsigned char centerStart[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char centerEnd[0xC];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float inverseDeltaTime;                        // 5C  src: GUESS (low)
    unsigned char _pad_60[0x3C];
    float unk9C;                        // 9C
    float unkA0;                        // A0
};
static_assert(sizeof(Struct_140c8b090_mA) == 0xA4, "Struct_140c8b090_mA layout");
}

namespace {
// Struct_140c8b090_mB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8b090_mB {
    unsigned char _pad_0[0x40];
    unsigned char centerStart[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char centerEnd[0xC];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float inverseDeltaTime;                        // 5C  src: GUESS (low)
    unsigned char _pad_60[0x3C];
    float unk9C;                        // 9C
    float unkA0;                        // A0
};
static_assert(sizeof(Struct_140c8b090_mB) == 0xA4, "Struct_140c8b090_mB layout");
}

namespace {
// Struct_140c8b090_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8b090_shape {
    unsigned char _pad_0[0x20];
    unsigned char container[0x18];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int numChildren;                          // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140c8b090_shape) == 0x3C, "Struct_140c8b090_shape layout");
}

namespace {
// Struct_140c8b090_lifo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8b090_lifo {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_140c8b090_lifo) == 0x30, "Struct_140c8b090_lifo layout");
}

struct Lifo;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void hkTransform_setMulInverseMul_a4460(__m128* out, const __m128* A, const __m128* B);  // 140aa4460
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" void hkAgent1nMachine_Process(void* a, void* b, void* c, void* d, void* e);  // 140c9df80
extern "C" unsigned int DAT_14325a844;

namespace {
// retail rsp+0x30 .. rsp+0xc0
struct VisitorInput {
    void* bodyA;                        // +0x00
    void* bodyB;                        // +0x08
    void* unk10;                        // +0x10 (0)
    void* input;                        // +0x18
    void* contactMgr;                   // +0x20
    void* pad28;                        // +0x28
    __m128 aTb[4];                      // +0x30
    __m128 pad70;                       // +0x70
    __m128 linearTimInfo;               // +0x80
};
}  // namespace

extern "C" void sub_140c8b090(hkpListAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* output) {
    VisitorInput in;
    float dt = input->stepInfo.deltaTime;
    Struct_140c8b090_shape* shape = (Struct_140c8b090_shape*)bodyB->shape;
    in.bodyA = bodyA;
    const Struct_140c8b090_mA* mA = (Struct_140c8b090_mA*)bodyA->motion;
    in.bodyB = bodyB;
    const Struct_140c8b090_mB* mB = (Struct_140c8b090_mB*)bodyB->motion;
    in.unk10 = 0;
    in.contactMgr = self->contactMgr;
    in.input = input;

    float sB = dt * mB->inverseDeltaTime;
    float sA = dt * mA->inverseDeltaTime;
    __m128 dA = _mm_sub_ps((*(const __m128*)&mA->centerStart), *(const __m128*)&mA->centerEnd[0]);
    __m128 dB = _mm_sub_ps(*(const __m128*)&mB->centerEnd[0], (*(const __m128*)&mB->centerStart));
    __m128 vA = _mm_set_ss(sA);
    __m128 vB = _mm_set_ss(sB);
    in.linearTimInfo = _mm_add_ps(_mm_mul_ps(dA, _mm_shuffle_ps(vA, vA, 0x00)),
                                  _mm_mul_ps(dB, _mm_shuffle_ps(vB, vB, 0x00)));
    sB = sB * mB->unk9C;
    sA = sA * mA->unk9C;
    sB = sB * mB->unkA0;
    sA = sA * mA->unkA0;
    ((float*)&in.linearTimInfo)[3] = sB + sA;

    hkTransform_setMulInverseMul_a4460(in.aTb, (const __m128*)mA, (const __m128*)mB);

    int numChildren = shape->numChildren;
    hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int size = (unsigned)(numChildren * 4 + 0x83) & 0xffffff80u;
    unsigned* keys = (unsigned int*)lifo->stack.cur;
    char* next = (char*)keys + (long long)size;
    if (size > lifo->stack.slabSize || (unsigned long long)next > (unsigned long long)lifo->stack.end)
        keys = (unsigned*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo, size);
    else
        lifo->stack.cur = next;

    int count = 0;
    unsigned i = 0;
    if (numChildren > 0) {
        unsigned mask = 1;
        unsigned* out = keys;
        do {
            if (i >= 0x100 || (((unsigned*)(((Struct_140c8b090_shape_2*)shape)->enabledChildren))[(unsigned long long)(i >> 5)] & mask) != 0) {
                ++count;
                *out++ = i;
            }
            ++i;
            mask = _rotl(mask, 1);
        } while ((int)i < numChildren);
    }
    keys[count] = 0xffffffff;

    hkAgent1nMachine_Process(&self->agentTrack, &in, &shape->container, keys, output);

    lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int size16 = (unsigned)(size + 0xf) & 0xfffffff0u;
    if (size > lifo->stack.slabSize || (char*)keys + (long long)size16 != (char*)lifo->stack.cur ||
        lifo->stack.firstNonLifoEnd == (void*)keys)
        hkLifoAllocator_slowBlockFree((Lifo*)lifo, keys, size16);
    else
        lifo->stack.cur = keys;
}
