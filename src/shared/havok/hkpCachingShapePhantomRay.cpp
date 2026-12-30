// hkpCachingShapePhantomRay: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpCachingShapePhantomRay.h
#include "types/hkpCachingShapePhantomRay.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "types/hkpShape.h"
#include "types/bhkCollisionFilter.h"
#include "types/hkpWorld.h"
#include "types/hkpCachingShapePhantom.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141096bd0_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141096bd0_data {
    unsigned char _pad_0[0x8];
    char* collidable;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_1410969c0_t2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410969c0_t2 {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410969c0_t2) == 0x28, "Struct_1410969c0_t2 layout");
}
namespace {
// Struct_1410969c0_query: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410969c0_query {
    unsigned char _pad_0[0x20];
    unsigned char useCollidable[0x4];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int filterInfo;                          // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410969c0_query) == 0x28, "Struct_1410969c0_query layout");
}
namespace {
// Struct_1410969c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410969c0_unk00 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410969c0_unk00) == 0x60, "Struct_1410969c0_unk00 layout");
}
namespace {
// Struct_1410969c0_closeCursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410969c0_closeCursor {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextEntry[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410969c0_closeCursor) == 0x18, "Struct_1410969c0_closeCursor layout");
}
namespace {
// Struct_1410969c0_ringCursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410969c0_ringCursor {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextEntry[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410969c0_ringCursor) == 0x18, "Struct_1410969c0_ringCursor layout");
}
// Opaque_1410969c0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410969c0_ctx;
namespace {
// Struct_1410969c0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410969c0_result {
    unsigned char _pad_0[0x8];
    unsigned long long writePosition;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long endPosition;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410969c0_result) == 0x20, "Struct_1410969c0_result layout");
}
namespace {
// Struct_1410969c0_t1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410969c0_t1 {
    unsigned char _pad_0[0xD0];
    Struct_1410969c0_t2* subobject;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1410969c0_t1) == 0xD8, "Struct_1410969c0_t1 layout");
}
namespace {
// Struct_1410969c0_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410969c0_elem {
    void* shape;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* transform;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410969c0_elem) == 0x18, "Struct_1410969c0_elem layout");
}
namespace {
// Struct_1410969c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410969c0_self {
    Struct_1410969c0_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    Struct_1410969c0_t1* world;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x188];
    void* collisionDetails;                       // 1A0  src: GUESS (medium)
    int collisionDetailCount;                         // 1A8  src: GUESS (medium)
    unsigned char _pad_1AC[0x4];
};
static_assert(sizeof(Struct_1410969c0_self) == 0x1B0, "Struct_1410969c0_self layout");
}
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a88f78[];
extern "C" char DAT_141a7cd38[];
namespace {
// Struct_141096bd0_fixedBody: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141096bd0_fixedBody {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141096bd0_fixedBody) == 0x28, "Struct_141096bd0_fixedBody layout");
}
namespace {
// Struct_141096bd0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141096bd0_cur {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextEntry[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141096bd0_cur) == 0x18, "Struct_141096bd0_cur layout");
}
namespace {
// Struct_141096bd0_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141096bd0_curEnd {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextEntry[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141096bd0_curEnd) == 0x18, "Struct_141096bd0_curEnd layout");
}
struct bhkCollisionFilter;
namespace {
// Struct_141096bd0_input: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141096bd0_input {
    unsigned char _pad_0[0x10];
    unsigned char endPoint[0x10];  // +10  src: GUESS (medium)
    unsigned char useCollidable;  // 20  src: GUESS (low)
    unsigned char _pad_21[0x3];
    unsigned int filterInfo;  // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_141096bd0_input) == 0x28, "Struct_141096bd0_input layout");
}
namespace {
// Struct_141096bd0_rootCollidable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141096bd0_rootCollidable {
    void* shape;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* transform;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x14];
    unsigned int collisionFilterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141096bd0_rootCollidable) == 0x30, "Struct_141096bd0_rootCollidable layout");
}
namespace {
// Struct_141096bd0_output: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141096bd0_output {
    unsigned char _pad_0[0x10];
    float frac;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x3C];
    void* rootCollidable;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_141096bd0_output) == 0x58, "Struct_141096bd0_output layout");
}
namespace {
// Struct_141096bd0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141096bd0_tls {
    unsigned char _pad_0[0x8];
    unsigned long long writePosition;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long endPosition;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141096bd0_tls) == 0x20, "Struct_141096bd0_tls layout");
}
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" void hkVector4_setRotatedDir(void* dst, const void* rot, const void* src);
// 140aa7180
namespace {

struct alignas(16) RayCastInput {
    __m128 from;
    __m128 to;
    uint32_t filterInfo;
    uint32_t pad24;
    const void* collidable;
};

// Retail frame (rsp+0x50): fraction +0x10, qword -1 at +0x14, first shape key -1 at +0x20, key index at +0x40.
// (Keys/index were at +0x18/+0x38: the cast read an uninitialised key index at +0x40 and stored a shape key at
// a garbage stack index -- crash on switching to third person (camera collision), play-test 11-10.)
struct alignas(16) RayCastOutput {
    __m128 normal;                      // +0x00
    float hitFraction;                  // +0x10
    int32_t extraInfo;                  // +0x14
    int32_t pad18;                      // +0x18
    int32_t pad1c;                      // +0x1c
    int32_t shapeKeys[8];               // +0x20
    int32_t shapeKeyIndex;              // +0x40
    uint32_t pad[3];                    // +0x44
};
static_assert(offsetof(RayCastOutput, shapeKeys) == 0x20 && offsetof(RayCastOutput, shapeKeyIndex) == 0x40, "layout");
static_assert(sizeof(RayCastOutput) == 0x50, "layout");
static_assert(offsetof(RayCastInput, filterInfo) == 0x20 && offsetof(RayCastInput, collidable) == 0x28, "layout");

}

// sub_1410969c0  name: hkpCachingShapePhantomRay::castRay  // src: LE_MAP (?castRay@hkpCachingShapePhantomRay@@QAEXABUhkpWorldRayCastInput@@AAVhkpRayHitCollector@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 12.8)
// locals: src: GUESS (confidence: medium) (named from their use)
// Trace-record bracketed transform/dispatch over self's 16-byte element array (TLS ring).
void* hkpCachingShapePhantomRay::castRay(void* query__p, void* ctx__p) {
    SKD_FN(1410969c0);
    __m128* query /* src: GUESS (low) */ = (__m128*)query__p;
    Opaque_1410969c0_ctx* ctx /* src: GUESS (low) */ = (Opaque_1410969c0_ctx*)ctx__p;
    // splitlocal_fix: retail stack record rsp+0x20..0x44 {outPoints +0x0, filterInfo +0x20} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v34[0x0 + 0x30];
    using slf_v34_t0 = __m128[2];
    slf_v34_t0& outPoints = *reinterpret_cast<slf_v34_t0*>(slf_v34 + 0x0 + 0x0);
    static_assert(sizeof(slf_v34_t0) <= 0x20, "splitlocal_fix: outPoints overruns its retail slot");
    using slf_v34_t1 = volatile int;
    slf_v34_t1& filterInfo = *reinterpret_cast<slf_v34_t1*>(slf_v34 + 0x0 + 0x20);
    static_assert(sizeof(slf_v34_t1) <= 0x4, "splitlocal_fix: filterInfo overruns its retail slot");
    volatile long long phantomInfo;

    // TLS trace ring: slot [1] is the write cursor, [3] the end
    Struct_1410969c0_result* traceRing = (Struct_1410969c0_result*)TlsGetValue(hkMonitorStream_m_instance);  // src: GUESS (medium)
    Struct_1410969c0_ringCursor* ringCursor = (Struct_1410969c0_ringCursor*)traceRing->writePosition;  // src: GUESS (medium)
    if ((unsigned long long)ringCursor < traceRing->endPosition) {
        ringCursor->timerName = str_TtrcPhantom;
        unsigned long long t = __rdtsc();
        ringCursor->timestamp = t;
        traceRing->writePosition = (unsigned long long)&ringCursor->nextEntry;
    }

    filterInfo = ((Struct_1410969c0_query*)query)->filterInfo;
    if (*((char*)((Struct_1410969c0_query*)query)->useCollidable) == 0) {
        phantomInfo = 0;
    } else {
        Struct_1410969c0_t1* owner = ((Struct_1410969c0_self*)this)->world;
        Struct_1410969c0_t2* subobject = owner->subobject;
        if (subobject == 0)
            phantomInfo = 0;
        else
            phantomInfo = (long long)&subobject->collidable;
    }

    (*(void (**)(void*))(((Struct_1410969c0_self*)this)->unk00)->unk58)(((Struct_1410969c0_self*)this));

    int lastIndex = ((Struct_1410969c0_self*)this)->collisionDetailCount - 1;  // src: GUESS (low)
    s64 loopIndex = lastIndex;  // src: GUESS (low)
    if (lastIndex >= 0) {
        long long byteOff = 0x10LL * lastIndex;  // src: GUESS (low)
        do {
            Struct_1410969c0_elem* elem = (Struct_1410969c0_elem*)*(char**)((char*)((Struct_1410969c0_self*)this)->collisionDetails + byteOff + 8);  // src: GUESS (low)
            char* obj = (char*)elem->shape;  // src: GUESS (low)
            if (obj) {
                __m128* xf = (__m128*)elem->transform;  // src: GUESS (low)
                __m128 localStart = _mm_sub_ps(*query, xf[3]);
                __m128 columnZ = xf[2];
                __m128 columnY = xf[1];
                __m128 columnXY = _mm_unpacklo_ps(*xf, columnY);
                __m128 rotStart = _mm_movelh_ps(columnXY, columnZ);
                __m128 transformedStart = _mm_add_ps(
                    _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(_mm_movehl_ps(rotStart, columnXY), columnZ, 0xD4), _mm_shuffle_ps(localStart, localStart, 0x55)),
                        _mm_mul_ps(_mm_shuffle_ps(localStart, localStart, 0), rotStart)),
                    _mm_mul_ps(_mm_shuffle_ps(localStart, localStart, 0xAA), _mm_shuffle_ps(_mm_unpackhi_ps(*xf, columnY), columnZ, 0xE4)));
                __m128 endPoint = query[1];
                outPoints[0] = transformedStart;
                __m128 localEnd = _mm_sub_ps(endPoint, xf[3]);
                __m128 rowY = xf[1];
                __m128 rowZ = xf[2];
                __m128 rowXY = _mm_unpacklo_ps(*xf, rowY);
                __m128 rotEnd = _mm_movelh_ps(rowXY, rowZ);
                outPoints[1] = _mm_add_ps(
                    _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(_mm_movehl_ps(rotEnd, rowXY), rowZ, 0xD4), _mm_shuffle_ps(localEnd, localEnd, 0x55)),
                        _mm_mul_ps(_mm_shuffle_ps(localEnd, localEnd, 0), rotEnd)),
                    _mm_mul_ps(_mm_shuffle_ps(localEnd, localEnd, 0xAA), _mm_shuffle_ps(_mm_unpackhi_ps(*xf, rowY), rowZ, 0xE4)));
                (*(void (**)(void*, __m128*, void*, void*))(*(char**)obj + 0x48))(obj, outPoints, elem, ctx);
            }
            byteOff -= 0x10;
            --loopIndex;
        } while (loopIndex >= 0);
    }

    // second TLS trace record closes the bracket
    Struct_1410969c0_result* result = (Struct_1410969c0_result*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410969c0_result* ringBase = result;  // src: GUESS (medium)
    Struct_1410969c0_closeCursor* closeCursor = (Struct_1410969c0_closeCursor*)ringBase->writePosition;  // src: GUESS (medium)
    if ((unsigned long long)closeCursor < ringBase->endPosition) {
        closeCursor->timerName = str_Et_2;
        unsigned long long t = __rdtsc();
        closeCursor->timestamp = t;
        ringBase->writePosition = (unsigned long long)&closeCursor->nextEntry;
        return (void*)t;
    }
    return result;
}

// sub_141096bd0  name: hkpCachingShapePhantomRay::castRay  // src: LE_MAP (?castRay@hkpCachingShapePhantomRay@@QAEXABUhkpWorldRayCastInput@@AAUhkpWorldRayCastOutput@@@Z, matched by unique string "TtrcCachingPhantom")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141096bd0: hkpCachingShapePhantom::castRay
void hkpCachingShapePhantomRay::castRay_141096bd0(void* input__p, void* output__p) {
    SKD_FN(141096bd0);
    const Struct_141096bd0_input* input = (const Struct_141096bd0_input*)input__p;
    Struct_141096bd0_output* output = (Struct_141096bd0_output*)output__p;
    // Profiler trace entry (TLS-buffered); the begin/end pair brackets the whole cast.
    Struct_141096bd0_tls* tls = (Struct_141096bd0_tls*)TlsGetValue(hkMonitorStream_m_instance);  // src: GUESS (medium)
    Struct_141096bd0_cur* cur = (Struct_141096bd0_cur*)tls->writePosition;
    if ((uint64_t)cur < tls->endPosition) {
        cur->timerName = "TtrcCachingPhantom";
        cur->timestamp = __rdtsc();
        tls->writePosition = (uint64_t)&cur->nextEntry;
    }

    RayCastInput localInput;
    RayCastOutput localOutput;

    uint32_t filterInfo = input->filterInfo;  // src: GUESS (medium)
    localOutput.hitFraction = 1.0f;
    *(uint64_t*)&localOutput.extraInfo = ~0ULL;
    localOutput.shapeKeyIndex = 0;
    localOutput.shapeKeys[0] = -1;
    localInput.filterInfo = filterInfo;

    const void* userCollidable = nullptr;  // src: GUESS (low)
    if ((const uint8_t)input->useCollidable != 0) {
        hkpWorld* world = ((hkpCachingShapePhantom*)this)->world;  // src: GUESS (medium)
        Struct_141096bd0_fixedBody* fixedBody = (Struct_141096bd0_fixedBody*)*(char**)&world->collisionFilter;  // src: GUESS (low)
        if (fixedBody != nullptr) {
            userCollidable = &fixedBody->collidable;
        }
    }
    localInput.collidable = userCollidable;

    ((hkpCachingShapePhantom*)this)->ensureDeterministicOrder();

    bool hit = false;  // src: GUESS (medium)
    int64_t idx = ((hkpCachingShapePhantom*)this)->collisionDetails.size - 1;  // src: GUESS (medium)
    if (idx >= 0) {
        ptrdiff_t offset = idx << 4;
        do {
            Struct_141096bd0_rootCollidable* collidable = (Struct_141096bd0_rootCollidable*)((Struct_141096bd0_data*)((char*)(((hkpCachingShapePhantom*)this)->collisionDetails.data) + offset))->collidable;  // src: GUESS (medium)
            hkpShape* shape = (hkpShape*)collidable->shape;
            if (shape != nullptr) {
                if (bhkCollisionFilter_pInstance->CompareFilterInfo(input->filterInfo, collidable->collisionFilterInfo)) {
                    const __m128* xf = (const __m128*)collidable->transform;

                    __m128 fromOffset = _mm_sub_ps(_mm_loadu_ps((const float*)input), _mm_loadu_ps((const float*)&xf[3]));
                    __m128 rowZ = _mm_loadu_ps((const float*)&xf[2]);
                    __m128 rowY = _mm_loadu_ps((const float*)&xf[1]);
                    __m128 rowX = _mm_loadu_ps((const float*)&xf[0]);
                    __m128 u_lo = _mm_unpacklo_ps(rowX, rowY);
                    __m128 u_hi = _mm_unpackhi_ps(rowX, rowY);
                    __m128 colX = _mm_movelh_ps(u_lo, rowZ);
                    __m128 colY = _mm_shuffle_ps(_mm_movehl_ps(colX, u_lo), rowZ, 0xD4);
                    __m128 colZ = _mm_shuffle_ps(u_hi, rowZ, 0xE4);

                    __m128 startPoint = _mm_add_ps(
                        _mm_add_ps(
                            _mm_mul_ps(colY, _mm_shuffle_ps(fromOffset, fromOffset, 0x55)),
                            _mm_mul_ps(_mm_shuffle_ps(fromOffset, fromOffset, 0x00), colX)),
                        _mm_mul_ps(_mm_shuffle_ps(fromOffset, fromOffset, 0xAA), colZ));
                    localInput.from = startPoint;

                    __m128 toOffset = _mm_sub_ps(_mm_loadu_ps((const float*)&input->endPoint[0]), _mm_loadu_ps((const float*)&xf[3]));
                    __m128 b_r1 = _mm_loadu_ps((const float*)&xf[1]);
                    __m128 b_r2 = _mm_loadu_ps((const float*)&xf[2]);
                    __m128 b_r0 = _mm_loadu_ps((const float*)&xf[0]);

                    localOutput.hitFraction = 1.0f;
                    __m128 b_lo = _mm_unpacklo_ps(b_r0, b_r1);
                    __m128 b_hi = _mm_unpackhi_ps(b_r0, b_r1);
                    __m128 b_c0 = _mm_movelh_ps(b_lo, b_r2);
                    __m128 b_c1 = _mm_shuffle_ps(_mm_movehl_ps(b_c0, b_lo), b_r2, 0xD4);

                    *(uint64_t*)&localOutput.extraInfo = ~0ULL;
                    localOutput.shapeKeyIndex = 0;
                    __m128 b_c2 = _mm_shuffle_ps(b_hi, b_r2, 0xE4);
                    localOutput.shapeKeys[0] = -1;

                    __m128 endPoint = _mm_add_ps(
                        _mm_add_ps(
                            _mm_mul_ps(b_c1, _mm_shuffle_ps(toOffset, toOffset, 0x55)),
                            _mm_mul_ps(_mm_shuffle_ps(toOffset, toOffset, 0x00), b_c0)),
                        _mm_mul_ps(_mm_shuffle_ps(toOffset, toOffset, 0xAA), b_c2));
                    localInput.to = endPoint;

                    char res;  // src: GUESS (medium)
                    ((void (*)(void*, char*, const RayCastInput*, RayCastOutput*))(*(const hkpShape_vtbl**)shape)->castRayImpl)(shape, &res, &localInput, &localOutput);

                    if (res != 0) {
                        float frac = localOutput.hitFraction;  // src: GUESS (medium)
                        if (!hit || frac < output->frac) {
                            output->frac = frac;
                            hit = true;
                            _mm_storeu_ps((float*)output, localOutput.normal);
                            output->rootCollidable = collidable;
                        }
                    }
                }
            }
            offset -= 0x10;
            --idx;
        } while (idx >= 0);
    }

    Struct_141096bd0_rootCollidable* rootCollidable = (Struct_141096bd0_rootCollidable*)output->rootCollidable;  // src: GUESS (medium)
    if (rootCollidable != nullptr) {
        hkVector4_setRotatedDir(output, rootCollidable->transform, output);
    }

    Struct_141096bd0_tls* tlsEnd = (Struct_141096bd0_tls*)TlsGetValue(hkMonitorStream_m_instance);  // src: GUESS (medium)
    Struct_141096bd0_curEnd* curEnd = (Struct_141096bd0_curEnd*)tlsEnd->writePosition;
    if ((uint64_t)curEnd < tlsEnd->endPosition) {
        curEnd->timerName = str_Et_2;
        curEnd->timestamp = __rdtsc();
        tlsEnd->writePosition = (uint64_t)&curEnd->nextEntry;
    }
}
