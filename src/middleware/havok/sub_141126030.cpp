// name: hkCpuKdTreeAabbJob  // src: LE_MAP (?hkCpuKdTreeAabbJob@@YA?AW4JobStatus@hkJobQueue@@AAV2@AAUJobQueueEntry@2@@Z, matched by unique string "TtCpuKdTreeAabb")
// Profiled per-element accumulation over a2's element array, then tail-call sub_140bf9980.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/hkMonitorStream.h"
#include "types/hkJobQueue.h"
#include "types/hkMonitorStream__TimerCommand.h"

namespace {
// Struct_141126030_el: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141126030_el {
    unsigned char _pad_0[0x20];
    unsigned int resultsCapacity;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    long long baseKey;                    // 28  src: GUESS (low)
    int resultCount;                          // 30  src: GUESS (medium)
    unsigned char _pad_34[0xC];
};
static_assert(sizeof(Struct_141126030_el) == 0x40, "Struct_141126030_el layout");
}

namespace {
// Struct_141126030_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141126030_a2 {
    unsigned char _pad_0[0x38];
    void* queries;                        // 38  src: GUESS (medium)
    int count;                          // 40  src: GUESS (low)
    int treeCount;                          // 44  src: GUESS (medium)
    unsigned char trees[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141126030_a2) == 0x50, "Struct_141126030_a2 layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_141a987b8[];
extern "C" char DAT_1419c09c0[];
extern "C" int hkKdTreeAabbQueryUtils_queryAabbIterative(void*, void*, __int64*, unsigned int);  // 14115aab0
extern "C" int hkJobQueue_finishJobAndGetNextJob(void*, char*, char*, unsigned int);  // 140bf9980

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_141126030(hkJobQueue* lpCriticalSection, Struct_141126030_a2* kdJob /* src: GUESS (medium) */) {
    hkMonitorStream* v = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* c = (hkMonitorStream__TimerCommand*)v->end;
    if ((unsigned long long)c < ((unsigned long long)v->capacityMinusPadding)) {
        c->name = str_TtCpuKdTreeAabb;
        c->timeStamp = __rdtsc();
        v->end = (char *)(unsigned long long)&c->next;
    }
    int cnt = kdJob->count;
    Struct_141126030_el* el = (Struct_141126030_el*)kdJob->queries;
    if (cnt > 0) {
        unsigned long long n = (unsigned int)cnt;
        do {
            __int64 baseKey = el->baseKey;
            int treeIdx = 0;
            unsigned int r14 = el->resultsCapacity;
            el->resultCount = 0;
            __int64 cursorKey = baseKey;
            if (kdJob->treeCount > 0) {
                void** treeSlot = (void**)&kdJob->trees;
                do {
                    if (*treeSlot) {
                        int r = hkKdTreeAabbQueryUtils_queryAabbIterative(*treeSlot, el, &cursorKey, r14);
                        el->resultCount += r;
                        r14 -= (unsigned int)r;
                    }
                    ++treeIdx;
                    ++treeSlot;
                } while (treeIdx < kdJob->treeCount);
            }
            ++el;
            --n;
        } while (n);
    }
    hkMonitorStream* monitorTls = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* c2 = (hkMonitorStream__TimerCommand*)monitorTls->end;
    if ((unsigned long long)c2 < ((unsigned long long)monitorTls->capacityMinusPadding)) {
        c2->name = str_Et;
        c2->timeStamp = __rdtsc();
        monitorTls->end = (char *)(unsigned long long)&c2->next;
    }
    return hkJobQueue_finishJobAndGetNextJob(lpCriticalSection, (char*)kdJob, (char*)kdJob, 0);
}
