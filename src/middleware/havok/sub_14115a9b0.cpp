// name: hkpKdTree_QueryAabb  // src: GUESS (confidence: medium) (the timer text is TtqueryAabb; walks the k-d tree for leaves that overlap a box)
// Profiler-zone wrapper: pushes "TtqueryAabb" tag + rdtsc, calls sub_14115ac20 over an AABB, pops tag.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14115a9b0_c3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14115a9b0_c3 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14115a9b0_c3) == 0x18, "Struct_14115a9b0_c3 layout");
}

namespace {
// Struct_14115a9b0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14115a9b0_cur {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14115a9b0_cur) == 0x18, "Struct_14115a9b0_cur layout");
}

namespace {
// Struct_14115a9b0_res: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14115a9b0_res {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14115a9b0_res) == 0x20, "Struct_14115a9b0_res layout");
}

namespace {
// Struct_14115a9b0_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14115a9b0_v {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14115a9b0_v) == 0x20, "Struct_14115a9b0_v layout");
}

extern "C" void hkKdTreeAabbQueryUtils_queryAabbInternal(void*, void*, void*, void*, void*, int, unsigned long long, unsigned long long, unsigned long long, unsigned int);  // 14115ac20
extern "C" unsigned long DAT_14325a8e0;
extern "C" char str_141a995e0[];
extern "C" char desc_1419c09c0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_14115a9b0(__m128* queryArgs /* src: GUESS (medium) */, unsigned long long box /* src: GUESS (medium) */, unsigned long long hitArray /* src: GUESS (medium) */) {
    Struct_14115a9b0_v* v = (Struct_14115a9b0_v*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_14115a9b0_cur* cur = (Struct_14115a9b0_cur*)v->streamCursor;
    if ((unsigned long long)cur < v->streamEnd) {
        cur->timerName = str_TtqueryAabb;
        unsigned long long t = __rdtsc();
        cur->timeStamp = t;
        v->streamCursor = (unsigned long long)&cur->nextCommand;
    }
    int n = 0x80;
    unsigned long long primitives = queryArgs[2].m128_u64[0];
    __m128 d = _mm_sub_ps(queryArgs[4], queryArgs[3]);
    unsigned long long root = queryArgs->m128_u64[0];
    if (queryArgs[1].m128_i32[0] > 0)
        n = queryArgs[1].m128_i32[0];
    __m128 boxLo = queryArgs[3];
    __m128 boxExt = d;
    hkKdTreeAabbQueryUtils_queryAabbInternal((void*)root, (void*)primitives, &boxExt, &boxLo, (void*)box, n, hitArray, 0, 0, 0);
    Struct_14115a9b0_res* res = (Struct_14115a9b0_res*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_14115a9b0_res* resultRef = res;
    Struct_14115a9b0_c3* c3 = (Struct_14115a9b0_c3*)res->streamCursor;
    if ((unsigned long long)c3 < res->streamEnd) {
        c3->timerName = desc_1419c09c0;
        res = (Struct_14115a9b0_res*)__rdtsc();
        c3->timeStamp = (unsigned int)(unsigned long long)res;
        resultRef->streamCursor = (unsigned long long)&c3->nextCommand;
    }
    return (unsigned long long*)res;
}
