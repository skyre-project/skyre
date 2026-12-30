// name: hkgpConvexHullImpl::buildBevelPlanes<hkgpConvexHullImpl::PositionAsTransform>  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.389, 3 matched callees agree; declared void hkgpConvexHullImpl::buildBevelPlanes<hkgpConvexHullImpl::PositionAsTransform>(float,hkArray<hkVector4,hkContainerHeapAllocator> &)const)
// sub_1410f5730: hkgpConvexHull bevel plane generation
#include "types/hkError.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410f5730_i_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410f5730_i_h {
    unsigned char _pad_0[0x10];
    unsigned char vertices[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1410f5730_i: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f5730_i {
    unsigned char _pad_0[0x28];
    unsigned char edgeLinks[0x30];  // +28  src: GUESS (medium)
    int planeSlot;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1410f5730_i) == 0x5C, "Struct_1410f5730_i layout");
}

namespace {
// Struct_1410f5730_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f5730_v11 {
    unsigned char _pad_0[0x58];
    int planeIndex;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f5730_v11) == 0x5C, "Struct_1410f5730_v11 layout");
}

namespace {
// Struct_1410f5730_j: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410f5730_j {
    unsigned long long next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    int x;                          // 20  src: GUESS (medium)
    int y;                          // 24  src: GUESS (medium)
    int z;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1410f5730_j) == 0x30, "Struct_1410f5730_j layout");
}

namespace {
// Struct_1410f5730_vtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410f5730_vtx {
    unsigned long long next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    int x;                          // 20  src: GUESS (medium)
    int y;                          // 24  src: GUESS (medium)
    int z;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1410f5730_vtx) == 0x30, "Struct_1410f5730_vtx layout");
}

extern "C" __m128 DAT_1419ba490;
extern "C" __m128 DAT_1419ba4a0;
extern "C" __m128 DAT_1419ba4b0;
extern "C" float DAT_141b5c730;
extern "C" void** DAT_1420bce08;
extern "C" void* DAT_14325a898;

namespace {
struct ArrData {
    __m128* data;
    int size;
    int capacityAndFlags;
};
}

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" char* hkOstream_write_char_const(char* self, const char* str);  // 140aaf000
extern "C" char* hkOstream_write_unsigned_int(char* self, int a);  // 140aaf120

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1410f5730(__m128* hull /* src: GUESS (low) */, float dotLimit /* src: GUESS (low) */, ArrData* outArr /* src: GUESS (low) */) {
    if (!hull[0x1C].m128_i8[6]) {
        void* stream[4];
        char buf[512];
        hkErrStream_ctor(stream, buf, 0x200);
        char* s1 = hkOstream_write_char_const((char*)stream, "No index available (");
        char* s2 = hkOstream_write_unsigned_int(s1, hull[0x1C].m128_i32[0]);
        hkOstream_write_char_const(s2, ") hkgpConvexHull::buildIndices need to be called before this operation.");
        if (((hkError*)hkSingleton_hkError_s_instance)->message(3, 0x79F9D886u, buf, "P:\\P4\\Other\\DevRel\\Clients\\Bethesda\\TESV\\2010_2_Release_NewRSYS\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h", 0x167)) {
            __debugbreak();
        }
        hkOstream_dtor_aeed0(stream);
    }

    if (hull[0x1B].m128_i32[2] == 3) {
        for (Struct_1410f5730_i* i = (Struct_1410f5730_i*)hull[4].m128_u64[0]; i; i = (Struct_1410f5730_i*)*(uintptr_t*)i) {
            int edgeIdx = 0;
            uint64_t* edgePtr = (uint64_t*)&i->edgeLinks[0];
            do {
                Struct_1410f5730_v11* neighborFace = (Struct_1410f5730_v11*)(*edgePtr & ~3ULL);
                int vertIdx = 0;
                uintptr_t planeBase = ((uintptr_t*)((Struct_1410f5730_i_h*)i)->vertices)[((9LL >> (2 * (uint8_t)edgeIdx)) & 3)];
                intptr_t offsetDelta = edgePtr[-3] - planeBase;
                int* vertRef = (int*)(planeBase + 0x20);
                do {
                    int vertKey = *(int*)((char*)vertRef + offsetDelta);
                    if (vertKey < *vertRef)
                        break;
                    if (vertKey > *vertRef) {
                        if (neighborFace)
                            goto next_edge;
                        break;
                    }
                    ++vertIdx;
                    ++vertRef;
                } while (vertIdx < 3);

                intptr_t planeSlot = i->planeSlot;
                if ((int)planeSlot != neighborFace->planeIndex) {
                    const __m128* planes = (const __m128*)hull[6].m128_u64[0];
                    __m128 pA = planes[planeSlot];
                    __m128 pB = planes[neighborFace->planeIndex];
                    __m128 prod = _mm_mul_ps(pA, pB);
                    volatile float dot;
                    dot = _mm_cvtss_f32(_mm_add_ss(
                        _mm_shuffle_ps(prod, prod, 0xAA),
                        _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod)));
                    if (dot < dotLimit) {
                        __m128 sum = _mm_add_ps(pA, pB);
                        __m128 sq = _mm_mul_ps(sum, sum);
                        __m128 lenSq = _mm_add_ss(
                            _mm_shuffle_ps(sq, sq, 0xAA),
                            _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq));
                        lenSq = _mm_shuffle_ps(lenSq, lenSq, 0);
                        __m128 diff = _mm_sub_ps(kVec4_Zero, lenSq);
                        if ((_mm_movemask_ps(_mm_shuffle_ps(diff, diff, 0)) & 1) != 0) {
                            bool noLoop = (hull[0].m128_i8[0xE] == 0);
                            Struct_1410f5730_vtx* vtx = (Struct_1410f5730_vtx*)hull[2].m128_u64[1];
                            __m128 scale = hull[0x12];
                            __m128 offset = hull[0x10];

                            __m128 rsqrt = _mm_rsqrt_ps(lenSq);
                            __m128 invLen = _mm_mul_ps(
                                _mm_sub_ps(kVec4_3, _mm_mul_ps(_mm_mul_ps(lenSq, rsqrt), rsqrt)),
                                _mm_mul_ps(rsqrt, hkQuadRealHalf));
                            __m128 norm = _mm_mul_ps(sum, _mm_shuffle_ps(invLen, invLen, 0));

                            __m128 vx = _mm_cvtepi32_ps(_mm_cvtsi32_si128(vtx->x));
                            __m128 vy = _mm_cvtepi32_ps(_mm_cvtsi32_si128(vtx->y));
                            __m128 vz = _mm_cvtepi32_ps(_mm_cvtsi32_si128(vtx->z));
                            __m128 zero = _mm_setzero_ps();
                            __m128 pos = _mm_unpacklo_ps(_mm_unpacklo_ps(vx, vz), _mm_unpacklo_ps(vy, zero));
                            __m128 dvec = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(pos, scale), offset), norm);

                            __m128 planeOut = norm;
                            dot = _mm_cvtss_f32(_mm_add_ss(
                                _mm_shuffle_ps(dvec, dvec, 0xAA),
                                _mm_add_ss(_mm_shuffle_ps(dvec, dvec, 0x55), dvec)));
                            float maxDot = dot;
                            planeOut.m128_f32[3] = maxDot;

                            if (!noLoop) {
                                for (Struct_1410f5730_j* j = (Struct_1410f5730_j*)vtx->next; j; j = (Struct_1410f5730_j*)j->next) {
                                    __m128 jx = _mm_cvtepi32_ps(_mm_cvtsi32_si128(j->x));
                                    __m128 jy = _mm_cvtepi32_ps(_mm_cvtsi32_si128(j->y));
                                    __m128 jz = _mm_cvtepi32_ps(_mm_cvtsi32_si128(j->z));
                                    __m128 jpos = _mm_unpacklo_ps(_mm_unpacklo_ps(jx, jz), _mm_unpacklo_ps(jy, zero));
                                    __m128 jdvec = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(jpos, scale), offset), planeOut);
                                    dot = _mm_cvtss_f32(_mm_add_ss(
                                        _mm_shuffle_ps(jdvec, jdvec, 0xAA),
                                        _mm_add_ss(_mm_shuffle_ps(jdvec, jdvec, 0x55), jdvec)));
                                    float jDot = dot;
                                    if (maxDot <= jDot)
                                        maxDot = jDot;
                                    planeOut.m128_f32[3] = maxDot;
                                }
                            }

                            int cap = outArr->capacityAndFlags & 0x3FFFFFFF;
                            planeOut.m128_f32[3] = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(maxDot), _mm_set_ss(kMask_AllS_copy3)));
                            if (outArr->size == cap)
                                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, outArr, 0x10);
                            outArr->data[outArr->size++] = planeOut;
                        }
                    }
                }
            next_edge:
                ++edgeIdx;
                ++edgePtr;
            } while (edgeIdx < 3);
        }
    }
}
