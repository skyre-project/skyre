// name: hkbFootIkDriver::computeGroundNormal  // src: HAVOK_SDK (declared in hkbFootIkDriver.h; the ground normal under two or more feet)
// sub_140ad4da0: Havok constraint/contact axis calculation with hkLifoAllocator scratch buffer
#include "types/hkMemoryRouter.h"
#include "types/Struct_140ad4da0.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ad4da0_x50: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ad4da0_x50 {
    unsigned char _pad_0[0x40];
    char* characterData;  // 40  src: GUESS (low)
};
}

namespace {
// Struct_140ad4da0_x40: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ad4da0_x40 {
    unsigned char _pad_0[0x30];
    unsigned char upDirection[0x58];          // 30  src: GUESS (medium)
    char* legSetup;                        // 88  src: GUESS (medium)
};
}

namespace {
// Struct_140ad4da0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad4da0_a3 {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad4da0_a3) == 0x18, "Struct_140ad4da0_a3 layout");
}

namespace {
// Struct_140ad4da0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad4da0_p {
    unsigned char _pad_0[0x10];
    unsigned char firstPoint[0x30];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondPoint[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad4da0_p) == 0x48, "Struct_140ad4da0_p layout");
}

namespace {
struct Lifo {
    char pad0[0x10];
    int m_slabSize;
    int pad14;
    char* m_cur;
    char* m_end;
    char* m_firstNonLifoEnd;
};
}

extern "C" __m128 DAT_1419ba520;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;
extern "C" unsigned int DAT_14325a844;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" void hkbFootIkDriver_computeGroundNormalByRaycasts(Struct_140ad4da0* self, void* legPoints, int numLegs, void* owner, void* hipPosition, void* pelvisTransform, __m128* groundNormalOut);  // 140ad5030
extern "C" void sub_140ad5ac0(void* a1, void* owner, void* pelvisXf, __m128* normal);
extern "C" bool hkCharacter_FitPlaneToPoints(void* character, void* points, int count, void* refNormal, __m128* outNormal);  // 140ad6220

struct Opaque_140ad4da0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ad4da0(Struct_140ad4da0* character /* src: GUESS (medium) */, void* owner /* src: GUESS (medium) */, Struct_140ad4da0_a3* hipPosition /* src: GUESS (medium) */, Opaque_140ad4da0_a4* refNormal /* src: GUESS (medium) */, __m128* normalOut /* src: GUESS (medium) */) {
    intptr_t count = character->unk18;
    char* legSetup = ((Struct_140ad4da0_x40*)(((Struct_140ad4da0_x50*)(*(char**)(*(char**)owner + 0x50)))->characterData))->legSetup;

    if ((int)count == 2) {
        Struct_140ad4da0_p* p = (Struct_140ad4da0_p*)character->groundNormals;
        __m128 sum = _mm_add_ps(*(__m128*)&p->secondPoint, *(__m128*)&p->firstPoint);
        __m128 sq = _mm_mul_ps(sum, sum);
        __m128 y = _mm_shuffle_ps(sq, sq, 0x55);
        __m128 xy = _mm_add_ss(y, sq);
        __m128 z = _mm_shuffle_ps(sq, sq, 0xAA);
        __m128 lenSq = _mm_add_ss(z, xy);
        __m128 zero = _mm_setzero_ps();
        lenSq = _mm_shuffle_ps(lenSq, lenSq, 0x00);
        __m128 rsqrt = _mm_rsqrt_ss(lenSq);
        __m128 cmp = _mm_cmpeq_ss(lenSq, zero);
        __m128 three = _mm_load_ss(&kFloat_3_copy2);
        __m128 half = _mm_load_ss(&kFloat_0p5_copy3);
        __m128 t0 = _mm_mul_ss(_mm_mul_ss(lenSq, rsqrt), rsqrt);
        __m128 invLen = _mm_mul_ss(_mm_mul_ss(half, rsqrt), _mm_sub_ss(three, t0));
        __m128 masked = _mm_andnot_ps(cmp, invLen);
        *normalOut = _mm_mul_ps(_mm_shuffle_ps(masked, masked, 0x00), sum);
        sub_140ad5ac0(character, owner, hipPosition, normalOut);
        return;
    }

    hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int allocSize = (((int)count << 4) + 0x7F) & ~0x7F;
    char* cur = (char*)lifo->stack.cur;
    char* next = cur + allocSize;
    __m128* buf;
    if (allocSize > lifo->stack.slabSize || next > (char*)lifo->stack.end) {
        buf = (__m128*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo, allocSize);
    } else {
        lifo->stack.cur = next;
        buf = (__m128*)cur;
    }

    intptr_t rem = count;
    if ((int)count > 0) {
        intptr_t off = 0;
        __m128* dst = buf;
        do {
            char* base = (char*)character->groundNormals;
            ++dst;
            off += 0x30;
            dst[-1] = *(__m128*)(base + off - 0x30);
            --rem;
        } while (rem != 0);
    }

    if (legSetup[0x42] != 0) {
        hkbFootIkDriver_computeGroundNormalByRaycasts(character, buf, count, owner, hipPosition, refNormal, normalOut);
    } else if (hkCharacter_FitPlaneToPoints(character, buf, count, refNormal, normalOut)) {
        sub_140ad5ac0(character, owner, hipPosition, normalOut);
    } else {
        __m128 q = *(__m128*)&hipPosition->rotation;
        __m128 qw = _mm_shuffle_ps(q, q, 0xFF);
        __m128 v = *(__m128*)&((Struct_140ad4da0_x40*)(((Struct_140ad4da0_x50*)(*(char**)(*(char**)owner + 0x50)))->characterData))->upDirection[0];
        __m128 prod = _mm_mul_ps(q, v);
        __m128 py = _mm_shuffle_ps(prod, prod, 0x55);
        __m128 pxy = _mm_add_ss(py, prod);
        __m128 pz = _mm_shuffle_ps(prod, prod, 0xAA);
        __m128 dot = _mm_add_ss(pz, pxy);
        dot = _mm_shuffle_ps(dot, dot, 0x00);

        __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(q, q, 0xC9), _mm_shuffle_ps(v, v, 0xD2));
        __m128 c2 = _mm_mul_ps(_mm_shuffle_ps(q, q, 0xD2), _mm_shuffle_ps(v, v, 0xC9));
        __m128 cross = _mm_mul_ps(_mm_sub_ps(c1, c2), qw);

        __m128 w2 = _mm_add_ps(_mm_mul_ps(qw, qw), kVec4_Neg0p5);
        __m128 term = _mm_add_ps(_mm_mul_ps(w2, v), _mm_mul_ps(dot, q));
        __m128 res = _mm_add_ps(cross, term);
        *normalOut = _mm_add_ps(res, res);
    }

    hkMemoryRouter* lifoFree = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedSize = (allocSize + 0xF) & ~0xF;
    if (allocSize > lifoFree->stack.slabSize || (char*)buf + alignedSize != (char*)lifoFree->stack.cur || (char*)lifoFree->stack.firstNonLifoEnd == (char*)buf) {
        hkLifoAllocator_slowBlockFree((Lifo*)lifoFree, buf, alignedSize);
    } else {
        lifoFree->stack.cur = buf;
    }
}
