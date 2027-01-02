// name: hkpKdTree_QueryAabb  // src: GUESS (confidence: medium) (the timer text is TtqueryAabb; walks the k-d tree for leaves that overlap a box)
// Profiler-zone wrapper: pushes "TtqueryAabb" tag + rdtsc, calls sub_14115ac20 over an AABB, pops tag.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names
#include "types/hkMonitorStream.h"
#include "types/hkMonitorStream__TimerCommand.h"

extern "C" void hkKdTreeAabbQueryUtils_queryAabbInternal(void*, void*, void*, void*, void*, int, unsigned long long, unsigned long long, unsigned long long, unsigned int);  // 14115ac20
extern "C" unsigned long DAT_14325a8e0;
extern "C" char str_141a995e0[];
extern "C" char desc_1419c09c0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_14115a9b0(__m128* queryArgs /* src: GUESS (medium) */, unsigned long long box /* src: GUESS (medium) */, unsigned long long hitArray /* src: GUESS (medium) */) {
    hkMonitorStream* v = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)v->end;
    if ((unsigned long long)cur < ((unsigned long long)v->capacityMinusPadding)) {
        cur->name = str_TtqueryAabb;
        unsigned long long t = __rdtsc();
        cur->timeStamp = t;
        v->end = (char *)(unsigned long long)&cur->next;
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
    hkMonitorStream* res = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream* resultRef = res;
    hkMonitorStream__TimerCommand* c3 = (hkMonitorStream__TimerCommand*)res->end;
    if ((unsigned long long)c3 < ((unsigned long long)res->capacityMinusPadding)) {
        c3->name = desc_1419c09c0;
        res = (hkMonitorStream*)__rdtsc();
        c3->timeStamp = (unsigned int)(unsigned long long)res;
        resultRef->end = (char *)(unsigned long long)&c3->next;
    }
    return (unsigned long long*)res;
}
