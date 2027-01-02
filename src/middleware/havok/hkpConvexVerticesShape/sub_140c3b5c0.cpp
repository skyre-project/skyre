// name: hkpConvexVerticesShape::castRayImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x8 of hkpShape; Havok's name for it; CommonLib: CastRayImpl)
// sub_140c3b5c0: hkpConvexVerticesShape::castRayImpl (plane equations with GSK fallback)
#include "types/hkpConvexVerticesShape.h"
#include "types/hkpShapeRayCastOutput.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c3b5c0_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c3b5c0_a4 {
    unsigned char _pad_0[0x10];
    float hitFraction;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x2C];
    int hitIndex;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140c3b5c0_a4) == 0x48, "Struct_140c3b5c0_a4 layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];

extern "C" unsigned char* hkpGsk_castRay(void* a1, void* out, void* shapeRayCastInput, void* shapeRayCastOutput, void* a5);  // 140c96900

namespace {
struct GskWorkBuffer {
    char pad0[0x10];
    int field10;
    char pad14[0x16C];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char* sub_140c3b5c0(hkpConvexVerticesShape* shapeRayCastInput /* src: GUESS (medium) */, unsigned char* hitFlag /* src: GUESS (medium) */, __m128* shapeRayCastOutput /* src: GUESS (medium) */, Struct_140c3b5c0_a4* castOut /* src: GUESS (medium) */) {
    float hitFraction;
    if (shapeRayCastInput->planeEquations.size == 0) {
        void* externalObj = shapeRayCastInput->externalObject;
        void (*faceNormalsFn)(void*, void*) = (void (*)(void*, void*))shapeRayCastInput->getFaceNormals;
        if (!externalObj || !faceNormalsFn) {
            uint64_t* tls = static_cast<uint64_t*>(TlsGetValue(hkMonitorStream_m_instance));
            uint64_t cur = tls[1];
            if (cur < tls[3]) {
                *reinterpret_cast<const char**>(cur) = "TtconvexVertCastRayGSK";
                *(uint32_t*)&((hkMonitorStream__TimerCommand*)cur)->timeStamp = static_cast<uint32_t>(__rdtsc());
                tls[1] = cur + 0x10;
            }
            GskWorkBuffer work;
            work.field10 = 0;
            unsigned char res = *hkpGsk_castRay(&work, &hitFraction, shapeRayCastInput, shapeRayCastOutput, castOut);
            hkMonitorStream* tls2 = (hkMonitorStream*)(static_cast<uint64_t*>(TlsGetValue(hkMonitorStream_m_instance)));
            uint64_t cur2 = (unsigned long long)tls2->end;
            if (cur2 < ((unsigned long long)tls2->capacityMinusPadding)) {
                *reinterpret_cast<void**>(cur2) = str_Et;
                *(uint32_t*)&((hkMonitorStream__TimerCommand*)cur2)->timeStamp = static_cast<uint32_t>(__rdtsc());
                tls2->end = (char *)(cur2 + 0x10);
            }
            *hitFlag = res;
            return hitFlag;
        }
        faceNormalsFn(externalObj, (char*)&shapeRayCastInput->planeEquations);
    }

    uint64_t* tls = static_cast<uint64_t*>(TlsGetValue(hkMonitorStream_m_instance));
    uint64_t cur = tls[1];
    if (cur < tls[3]) {
        *reinterpret_cast<const char**>(cur) = "TtconvexVertCastRayPlaneEq";
        *(uint32_t*)&((hkMonitorStream__TimerCommand*)cur)->timeStamp = static_cast<uint32_t>(__rdtsc());
        tls[1] = cur + 0x10;
    }

    __m128 bestPlane = _mm_setzero_ps();
    int countM1 = shapeRayCastInput->planeEquations.size - 1;
    float maxEnter = -1.0f;
    float minExit = castOut->hitFraction;

    if (countM1 >= 0) {
        __m128 zero = _mm_setzero_ps();
        __m128 rayFrom = shapeRayCastOutput[0];
        __m128 rayTo = shapeRayCastOutput[1];
        int64_t idx = countM1;
        int64_t offset = idx << 4;

        do {
            __m128 plane = *reinterpret_cast<__m128*>((char*)shapeRayCastInput->planeEquations.data + offset);
            __m128 prod1 = _mm_mul_ps(plane, rayFrom);
            __m128 w = _mm_shuffle_ps(plane, plane, 0xFF);
            __m128 sum1a = _mm_add_ss(_mm_shuffle_ps(prod1, prod1, 0x55), prod1);
            __m128 sum1b = _mm_add_ss(_mm_shuffle_ps(prod1, prod1, 0xAA), w);
            float distFrom = _mm_cvtss_f32(_mm_add_ps(sum1a, sum1b));

            __m128 prod2 = _mm_mul_ps(plane, rayTo);
            __m128 sum2a = _mm_add_ss(_mm_shuffle_ps(prod2, prod2, 0xAA), w);
            __m128 sum2b = _mm_add_ss(_mm_shuffle_ps(prod2, prod2, 0x55), prod2);
            hitFraction = _mm_cvtss_f32(_mm_add_ps(sum2a, sum2b));
            float distTo = hitFraction;

            if (distFrom < _mm_cvtss_f32(zero)) {
                if (distTo >= _mm_cvtss_f32(zero)) {
                    float t = distFrom / (distFrom - distTo);
                    if (minExit >= t) {
                        minExit = t;
                    }
                    if (minExit < maxEnter) {
                        goto miss;
                    }
                }
            } else {
                if (distTo >= _mm_cvtss_f32(zero)) {
                    goto miss;
                }
                float t = distFrom / (distFrom - distTo);
                if (maxEnter <= t) {
                    maxEnter = t;
                    bestPlane = plane;
                }
                if (minExit < maxEnter) {
                    goto miss;
                }
            }

            offset -= 0x10;
            --idx;
        } while (idx >= 0);

        if (maxEnter >= _mm_cvtss_f32(zero)) {
            int64_t hitIdx = castOut->hitIndex;
            castOut->hitFraction = maxEnter;
            *reinterpret_cast<__m128*>(castOut) = bestPlane;
            ((uint32_t*)((hkpShapeRayCastOutput*)castOut)->shapeKeys)[hitIdx] = 0xFFFFFFFF;

            hkMonitorStream* tlsHit = (hkMonitorStream*)(static_cast<uint64_t*>(TlsGetValue(hkMonitorStream_m_instance)));
            uint64_t curHit = (unsigned long long)tlsHit->end;
            if (curHit < ((unsigned long long)tlsHit->capacityMinusPadding)) {
                *reinterpret_cast<void**>(curHit) = str_Et;
                *(uint32_t*)&((hkMonitorStream__TimerCommand*)curHit)->timeStamp = static_cast<uint32_t>(__rdtsc());
                tlsHit->end = (char *)(curHit + 0x10);
            }
            *hitFlag = 1;
            return hitFlag;
        }
    }

miss:
    hkMonitorStream* tlsMiss = (hkMonitorStream*)(static_cast<uint64_t*>(TlsGetValue(hkMonitorStream_m_instance)));
    uint64_t curMiss = (unsigned long long)tlsMiss->end;
    if (curMiss < ((unsigned long long)tlsMiss->capacityMinusPadding)) {
        uint64_t tsc = __rdtsc();
        *(uint32_t*)&((hkMonitorStream__TimerCommand*)curMiss)->timeStamp = static_cast<uint32_t>(tsc);
        *reinterpret_cast<void**>(curMiss) = str_Et;
        tlsMiss->end = (char *)(curMiss + 0x10);
    }
    *hitFlag = 0;
    return hitFlag;
}
