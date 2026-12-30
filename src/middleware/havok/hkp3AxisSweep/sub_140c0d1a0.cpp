// name: hkp3AxisSweep::castRay  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x19 of hkpBroadPhase; Havok's name for it; CommonLib: CastRay)
// sub_140c0d1a0: hkp3AxisSweep::castRay (multi-ray, a2 = hkpBroadPhase::hkpCastRayInput: from @0, numCasts @0x10,
// toBase @0x18, toStride @0x20, aabbCacheInfo @0x28; a3 = hkpBroadPhaseCastCollector array, a4 = its stride).
// Marks the objects containing the start point in a byte bitfield (0x11/0x22/0x44 per axis), reports them to
// every ray, then walks each ray through the endpoint lists (3D-DDA) reporting objects it enters.
// Reviewed against the retail asm (allocator this/vtable fixed, NaN-faithful compares).
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c0d1a0_bitfield_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c0d1a0_bitfield_el {
    unsigned char bits[0x4];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140c0d1a0_bfCur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c0d1a0_bfCur {
    unsigned char _pad_0[0x4];
    unsigned int nextWord;                 // 04  src: GUESS (medium)
    unsigned int secondNextWord;                 // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140c0d1a0_bfCur) == 0xC, "Struct_140c0d1a0_bfCur layout");
}

namespace {
// Struct_140c0d1a0_p0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c0d1a0_p0 {
    unsigned char handleFlags;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x5F];
    unsigned long long oneGroupAhead;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0x58];
    unsigned long long twoGroupsAhead;  // C0  src: GUESS (medium)
    unsigned char _pad_C8[0x58];
    unsigned long long threeGroupsAhead;  // 120  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c0d1a0_p0) == 0x128, "Struct_140c0d1a0_p0 layout");
}

namespace {
// Struct_140c0d1a0_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c0d1a0_p1 {
    unsigned char handleFlags;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x5F];
    unsigned long long oneGroupAhead;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0x58];
    unsigned long long twoGroupsAhead;  // C0  src: GUESS (medium)
    unsigned char _pad_C8[0x58];
    unsigned long long threeGroupsAhead;  // 120  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c0d1a0_p1) == 0x128, "Struct_140c0d1a0_p1 layout");
}

namespace {
// Struct_140c0d1a0_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c0d1a0_p2 {
    unsigned char handleFlags;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x5F];
    unsigned long long oneGroupAhead;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0x58];
    unsigned long long twoGroupsAhead;  // C0  src: GUESS (medium)
    unsigned char _pad_C8[0x58];
    unsigned long long threeGroupsAhead;  // 120  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c0d1a0_p2) == 0x128, "Struct_140c0d1a0_p2 layout");
}

namespace {
// Struct_140c0d1a0_p3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c0d1a0_p3 {
    unsigned char handleFlags;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x5F];
    unsigned long long oneGroupAhead;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0x58];
    unsigned long long twoGroupsAhead;  // C0  src: GUESS (medium)
    unsigned char _pad_C8[0x58];
    unsigned long long threeGroupsAhead;  // 120  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c0d1a0_p3) == 0x128, "Struct_140c0d1a0_p3 layout");
}

namespace {
struct Lifo {
    void* unk0;
    void* unk8;
    int32_t slabSize;
    int32_t pad14;
    uintptr_t cur;
    uintptr_t end;
    uintptr_t firstNonEmpty;
};
}  // namespace

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n0);  // 140aa3430

extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_141829400;
extern "C" float DAT_14185f4d4;
extern "C" float DAT_141b5be28;
extern "C" void* DAT_1420bce00;
extern "C" __m128 DAT_1420c6f10;
extern "C" __m128 DAT_1420c6f40;
extern "C" uint32_t DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c0d1a0(__m128* sweep /* src: GUESS (medium) */, __m128* rayBatch /* src: GUESS (medium) */, uintptr_t castCollector /* src: GUESS (medium) */, int callbackStep /* src: GUESS (medium) */) {
    __m128 v_pos = _mm_add_ps(*rayBatch, sweep[5]);
    v_pos = _mm_mul_ps(v_pos, sweep[7]);
    v_pos = _mm_min_ps(v_pos, hkp3AxisSweep_MaxVal);
    v_pos = _mm_max_ps(v_pos, _mm_setzero_ps());
    __m128i packedCoords = _mm_castps_si128(_mm_add_ps(v_pos, g_hkp3AxisSweep_vector));

    uint32_t coords[4];
    coords[0] = (uint16_t)((uint32_t)_mm_cvtsi128_si32(packedCoords) >> 7);
    coords[1] = (uint16_t)((uint32_t)_mm_cvtsi128_si32(_mm_srli_si128(packedCoords, 4)) >> 7);
    coords[2] = (uint16_t)((uint32_t)_mm_cvtsi128_si32(_mm_srli_si128(packedCoords, 8)) >> 7);
    coords[3] = (uint16_t)((uint32_t)_mm_cvtsi128_si32(_mm_srli_si128(packedCoords, 12)) >> 7);

    int32_t rawSize = sweep[11].m128_i32[2];
    int32_t allocReq = rawSize + 16;
    uint8_t* bitfield;
    if (allocReq == 0) {
        bitfield = nullptr;
    } else {
        int32_t req = allocReq;
        void** vtbl = *(void***)&hkContainerTempAllocator_s_alloc;
        bitfield = (uint8_t*)((void*(__fastcall*)(void*, int32_t*))vtbl[3])(&hkContainerTempAllocator_s_alloc, &req);
        allocReq = req;
    }

    int32_t cap = 0x80000000;
    if (allocReq != 0) {
        cap = allocReq;
    }

    int32_t qwords = sweep[11].m128_i32[2] >> 4;
    __m128* zptr = (__m128*)bitfield;
    while (qwords >= 0) {
        _mm_store_ps((float*)zptr, _mm_setzero_ps());
        ++zptr;
        --qwords;
    }

    __m128* axisTables = (__m128*)rayBatch[2].m128_u64[1];
    if (!axisTables) {
        axisTables = sweep + 12;
    }

    uint16_t* initPtrs[4];
    uint8_t mask = 0x11;
    for (int i = 0; i < 3; ++i) {
        int32_t count = axisTables[i].m128_i32[2];
        uintptr_t base = axisTables[i].m128_u64[0];
        uint32_t coord = coords[i];
        uint16_t midVal = *(uint16_t*)(base + ((int64_t)count >> 1) * 4);
        uint16_t* p;
        if (coord < midVal) {
            uintptr_t limit = base + (int64_t)(count - 4) * 4;
            p = (uint16_t*)(base + 4);
            while ((uintptr_t)p < limit) {
                if (p[6] > coord)
                    break;
                bitfield[p[1]] ^= mask;
                bitfield[p[3]] ^= mask;
                bitfield[p[5]] ^= mask;
                uint16_t idx3 = p[7];
                p += 8;
                bitfield[idx3] ^= mask;
            }
            while (*p <= coord) {
                uint16_t idx = p[1];
                p += 2;
                bitfield[idx] ^= mask;
            }
        } else {
            uintptr_t limit = base + 16;
            p = (uint16_t*)(base + (int64_t)(count - 2) * 4);
            while ((uintptr_t)p >= limit) {
                if (*(p - 6) <= coord)
                    break;
                bitfield[p[1]] ^= mask;
                bitfield[*(p - 1)] ^= mask;
                bitfield[*(p - 3)] ^= mask;
                uint16_t idx3 = *(p - 5);
                p -= 8;
                bitfield[idx3] ^= mask;
            }
            while (*p > coord) {
                uint16_t idx = p[1];
                p -= 2;
                bitfield[idx] ^= mask;
            }
            p += 2;
        }
        initPtrs[i] = p;
        mask += mask;
    }

    int32_t numRays = rayBatch[1].m128_i32[0];
    hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int32_t lifoBytes = (numRays * 4 + 0x7F) & ~0x7F;
    uintptr_t cur = (uintptr_t)lifo->stack.cur;
    uintptr_t next = cur + lifoBytes;
    float* fractions = (float*)cur;
    if (lifoBytes > lifo->stack.slabSize || next > (uintptr_t)lifo->stack.end) {
        fractions = (float*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo, lifoBytes);
    } else {
        *(uintptr_t*)&lifo->stack.cur = next;
    }

    for (int32_t i = 0; i < rayBatch[1].m128_i32[0]; ++i) {
        fractions[i] = 1.0f;
    }

    Struct_140c0d1a0_bfCur* bfCur = (Struct_140c0d1a0_bfCur*)bitfield;
    uintptr_t nodeBase = sweep[11].m128_u64[0];
    uint8_t* bfEnd = bitfield + (((int64_t)sweep[11].m128_i32[2] >> 2) + 1) * 4;

    if ((uint8_t*)bfCur < bfEnd) {
        int32_t rayCount = rayBatch[1].m128_i32[0];
        Struct_140c0d1a0_p0* entryFirst = (Struct_140c0d1a0_p0*)(nodeBase + 0x10);
        Struct_140c0d1a0_p1* entrySecond = (Struct_140c0d1a0_p1*)(nodeBase + 0x28);
        Struct_140c0d1a0_p2* entryThird = (Struct_140c0d1a0_p2*)(nodeBase + 0x40);
        Struct_140c0d1a0_p3* entryFourth = (Struct_140c0d1a0_p3*)(nodeBase + 0x58);

        while (true) {
            if (((*(uint32_t*)bfCur + 0x01010101u) & 0x08080808u) == 0) {
                if (((*(uint32_t*)&bfCur->nextWord + 0x01010101u) & 0x08080808u) != 0) {
                    entryFirst = (Struct_140c0d1a0_p0*)&entryFirst->oneGroupAhead;
                    entrySecond = (Struct_140c0d1a0_p1*)&entrySecond->oneGroupAhead;
                    entryThird = (Struct_140c0d1a0_p2*)&entryThird->oneGroupAhead;
                    entryFourth = (Struct_140c0d1a0_p3*)&entryFourth->oneGroupAhead;
                    bfCur = (Struct_140c0d1a0_bfCur*)&bfCur->nextWord;
                } else if (((*(uint32_t*)&bfCur->secondNextWord + 0x01010101u) & 0x08080808u) != 0) {
                    entryFirst = (Struct_140c0d1a0_p0*)&entryFirst->twoGroupsAhead;
                    entrySecond = (Struct_140c0d1a0_p1*)&entrySecond->twoGroupsAhead;
                    entryThird = (Struct_140c0d1a0_p2*)&entryThird->twoGroupsAhead;
                    entryFourth = (Struct_140c0d1a0_p3*)&entryFourth->twoGroupsAhead;
                    bfCur = (Struct_140c0d1a0_bfCur*)&bfCur->secondNextWord;
                } else {
                    entryFirst = (Struct_140c0d1a0_p0*)&entryFirst->threeGroupsAhead;
                    entrySecond = (Struct_140c0d1a0_p1*)&entrySecond->threeGroupsAhead;
                    entryThird = (Struct_140c0d1a0_p2*)&entryThird->threeGroupsAhead;
                    entryFourth = (Struct_140c0d1a0_p3*)&entryFourth->threeGroupsAhead;
                    ++bfCur;
                }
            } else {
                if (((uint8_t*)bfCur)[0] == 0x77 && (entryFirst->handleFlags & 1) == 0) {
                    if (rayCount > 0) {
                        uintptr_t cb = castCollector;
                        intptr_t stride = callbackStep;
                        for (int32_t r = 0; r < rayCount; ++r) {
                            float res = (*(float(__fastcall**)(uintptr_t, uint64_t, int32_t))(*(uintptr_t*)cb + 8))(cb, *(uint64_t*)entryFirst, r);
                            cb += stride;
                            float curMin = fractions[r];
                            fractions[r] = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(res), _mm_set_ss(curMin)));
                            rayCount = rayBatch[1].m128_i32[0];
                        }
                    }
                }
                if (((uint8_t*)bfCur)[1] == 0x77 && (entrySecond->handleFlags & 1) == 0) {
                    rayCount = rayBatch[1].m128_i32[0];
                    if (rayCount > 0) {
                        uintptr_t cb = castCollector;
                        intptr_t stride = callbackStep;
                        for (int32_t r = 0; r < rayCount; ++r) {
                            float res = (*(float(__fastcall**)(uintptr_t, uint64_t, int32_t))(*(uintptr_t*)cb + 8))(cb, *(uint64_t*)entrySecond, r);
                            cb += stride;
                            float curMin = fractions[r];
                            fractions[r] = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(res), _mm_set_ss(curMin)));
                            rayCount = rayBatch[1].m128_i32[0];
                        }
                    }
                }
                if (((uint8_t*)bfCur)[2] == 0x77 && (entryThird->handleFlags & 1) == 0) {
                    rayCount = rayBatch[1].m128_i32[0];
                    if (rayCount > 0) {
                        uintptr_t cb = castCollector;
                        intptr_t stride = callbackStep;
                        for (int32_t r = 0; r < rayCount; ++r) {
                            float res = (*(float(__fastcall**)(uintptr_t, uint64_t, int32_t))(*(uintptr_t*)cb + 8))(cb, *(uint64_t*)entryThird, r);
                            cb += stride;
                            float curMin = fractions[r];
                            fractions[r] = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(res), _mm_set_ss(curMin)));
                            rayCount = rayBatch[1].m128_i32[0];
                        }
                    }
                }
                if (((uint8_t*)bfCur)[3] == 0x77 && (entryFourth->handleFlags & 1) == 0) {
                    rayCount = rayBatch[1].m128_i32[0];
                    if (rayCount > 0) {
                        uintptr_t cb = castCollector;
                        intptr_t stride = callbackStep;
                        for (int32_t r = 0; r < rayCount; ++r) {
                            float res = (*(float(__fastcall**)(uintptr_t, uint64_t, int32_t))(*(uintptr_t*)cb + 8))(cb, *(uint64_t*)entryFourth, r);
                            cb += stride;
                            float curMin = fractions[r];
                            fractions[r] = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(res), _mm_set_ss(curMin)));
                            rayCount = rayBatch[1].m128_i32[0];
                        }
                    }
                }
                entryFirst = (Struct_140c0d1a0_p0*)&entryFirst->oneGroupAhead;
                entrySecond = (Struct_140c0d1a0_p1*)&entrySecond->oneGroupAhead;
                entryThird = (Struct_140c0d1a0_p2*)&entryThird->oneGroupAhead;
                entryFourth = (Struct_140c0d1a0_p3*)&entryFourth->oneGroupAhead;
                bfCur = (Struct_140c0d1a0_bfCur*)&bfCur->nextWord;
            }
            if ((uint8_t*)bfCur >= bfEnd)
                break;
        }
    }

    bitfield[0] = 0x88;
    int32_t savedRawSize = sweep[11].m128_i32[2];

    if (rayBatch[1].m128_i32[0] > 0) {
        intptr_t cbStride = callbackStep;
        uintptr_t curCb = castCollector;
        float eps = kFloat_1p192093em7;
        float negTwo = kFloat_Neg2;
        float one = kFloat_1_copy10;
        __m128 absMask = kMask_AllA;

        for (int32_t r = 0; r < rayBatch[1].m128_i32[0]; ++r) {
            uint16_t* curPtrs[3];
            curPtrs[0] = initPtrs[0];
            curPtrs[1] = initPtrs[1];
            curPtrs[2] = initPtrs[2];

            int64_t step[3];
            float invDelta[3];
            float offset[3];

            float curMin = fractions[r];
            int32_t rayOff = r * rayBatch[2].m128_i32[0];
            __m128 rayEnd = *(__m128*)(rayBatch[1].m128_u64[1] + rayOff);
            __m128 delta = _mm_sub_ps(rayEnd, *rayBatch);

            for (int axis = 0; axis < 3; ++axis) {
                float scale = sweep[7].m128_f32[axis];
                float shift = sweep[5].m128_f32[axis];
                float startScaled = (shift + rayBatch->m128_f32[axis]) * scale;
                float dScaled = delta.m128_f32[axis] * scale;
                float absDScaled = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(dScaled), absMask));
                float endScaled = (rayEnd.m128_f32[axis] + shift) * scale;

                if (!(absDScaled >= startScaled * eps) || !(absDScaled >= endScaled * eps)) {
                    invDelta[axis] = 0.0f;
                    offset[axis] = negTwo;
                } else {
                    step[axis] = 4;
                    float invD = one / dScaled;
                    if (!(dScaled >= 0.0f)) {
                        step[axis] = -4;
                        curPtrs[axis] = (uint16_t*)((char*)initPtrs[axis] - 4);
                    }
                    invDelta[axis] = invD;
                    offset[axis] = (startScaled - sweep[16].m128_f32[0]) * invD;
                }
            }

            float tNext[3];
            tNext[0] = (float)(*curPtrs[0]) * invDelta[0] - offset[0];
            tNext[1] = (float)(*curPtrs[1]) * invDelta[1] - offset[1];
            tNext[2] = (float)(*curPtrs[2]) * invDelta[2] - offset[2];

            while (true) {
                float tMin;
                intptr_t bestAxis;
                if (!(tNext[0] >= tNext[1])) {
                    if (!(tNext[0] >= tNext[2])) {
                        tMin = tNext[0];
                        bestAxis = 0;
                    } else {
                        tMin = tNext[2];
                        bestAxis = 2;
                    }
                } else {
                    if (!(tNext[1] >= tNext[2])) {
                        tMin = tNext[1];
                        bestAxis = 1;
                    } else {
                        tMin = tNext[2];
                        bestAxis = 2;
                    }
                }

                if (tMin > curMin)
                    break;

                uint32_t bitIdx = (uint32_t)bestAxis + 4;
                while (true) {
                    uint16_t* p = curPtrs[bestAxis];
                    uint16_t objIdx = p[1];
                    uint8_t val = bitfield[objIdx] ^ (uint8_t)(1u << bitIdx);
                    bitfield[objIdx] = val;

                    if (val >= 0x70u) {
                        if (objIdx == 0) {
                            tNext[bestAxis] = 2.0f;
                            break;
                        }
                        uintptr_t nb = sweep[11].m128_u64[0];
                        uintptr_t entryAddr = nb + (uintptr_t)objIdx * 24 + 0x10;
                        if ((*(uint8_t*)entryAddr & 1) == 0) {
                            float res = (*(float(__fastcall**)(uintptr_t, uint64_t, int32_t))(*(uintptr_t*)curCb + 8))(
                                curCb, *(uint64_t*)entryAddr, r);
                            curMin = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(res), _mm_set_ss(curMin)));
                        }
                    }

                    uint16_t prevCoord = *p;
                    uint16_t* nextP = (uint16_t*)((char*)p + step[bestAxis]);
                    curPtrs[bestAxis] = nextP;
                    if (prevCoord != *nextP) {
                        tNext[bestAxis] = (float)(*nextP) * invDelta[bestAxis] - offset[bestAxis];
                        break;
                    }
                }
            }

            if (r < rayBatch[1].m128_i32[0] - 1) {
                uint32_t* pReset = (uint32_t*)bitfield;
                uint32_t* pResetEnd = (uint32_t*)&((Struct_140c0d1a0_bitfield_el*)bitfield)[(((int64_t)savedRawSize >> 2) + 1)];
                while (pReset < pResetEnd) {
                    uint32_t lowNibbles = pReset[0] & 0x0F0F0F0Fu;
                    uint32_t nextNibbles = pReset[1] & 0x0F0F0F0Fu;
                    pReset[0] = (lowNibbles << 4) | lowNibbles;
                    pReset[1] = (nextNibbles << 4) | nextNibbles;
                    pReset += 2;
                }
            }

            curCb += cbStride;
        }
    }

    hkMemoryRouter* lifoEnd = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int32_t releaseSize = (lifoBytes + 0xF) & ~0xF;
    if (lifoBytes > lifoEnd->stack.slabSize ||
        (uintptr_t)fractions + releaseSize != (uintptr_t)lifoEnd->stack.cur ||
        (uintptr_t)lifoEnd->stack.firstNonLifoEnd == (uintptr_t)fractions) {
        hkLifoAllocator_slowBlockFree((Lifo*)lifoEnd, fractions, releaseSize);
    } else {
        *(uintptr_t*)&lifoEnd->stack.cur = (uintptr_t)fractions;
    }

    if (cap >= 0) {
        void** vtbl = *(void***)&hkContainerTempAllocator_s_alloc;
        ((void(__fastcall*)(void*, uint8_t*, uint32_t))vtbl[4])(&hkContainerTempAllocator_s_alloc, bitfield, (uint32_t)(cap & 0x3FFFFFFF));
    }
}
