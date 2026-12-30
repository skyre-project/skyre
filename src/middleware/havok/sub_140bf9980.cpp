// name: hkJobQueue::finishJobAndGetNextJob  // src: LE_MAP (?finishJobAndGetNextJob@hkJobQueue@@QAE?AW4JobStatus@1@PBUJobQueueEntry@1@AAU31@W4WaitStatus@1@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140bf9980: TtGetNextJob-style job pop loop with TLS trace stamps and per-bucket copy
#include "types/hkJobQueue__DynamicData.h"
#include "types/hkJobQueue.h"
#include "types/Struct_1410db0c0.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bf9980_v12_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bf9980_v12_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140bf9980_unk00_el: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_140bf9980_unk00_el {
    unsigned char unk00[0x10];          // 00
    unsigned char unk10[0x10];          // 10
    unsigned char unk20[0x10];          // 20
    unsigned char unk30[0x10];          // 30
    unsigned char unk40[0x10];          // 40
    unsigned char unk50[0x10];          // 50
    unsigned char unk60[0x10];          // 60
    unsigned char unk70[0x90];          // 70
};
}

namespace {
// Struct_140bf9980_140bf9980: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140bf9980_140bf9980 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned char unk20[0x10];          // 20
    unsigned char unk30[0x10];          // 30
    unsigned char unk40[0x10];          // 40
    unsigned char unk50[0x10];          // 50
    unsigned char unk60[0x10];          // 60
    unsigned char unk70[0x8];           // 70
};
}

namespace {
// Struct_140bf9980_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf9980_cur {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf9980_cur) == 0x18, "Struct_140bf9980_cur layout");
}

namespace {
// Struct_140bf9980_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf9980_cur2 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf9980_cur2) == 0x18, "Struct_140bf9980_cur2 layout");
}

namespace {
// Struct_140bf9980_tv: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf9980_tv {
    unsigned char _pad_0[0x8];
    void* cursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf9980_tv) == 0x20, "Struct_140bf9980_tv layout");
}

namespace {
// Struct_140bf9980_tv2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf9980_tv2 {
    unsigned char _pad_0[0x8];
    void* cursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf9980_tv2) == 0x20, "Struct_140bf9980_tv2 layout");
}

namespace {
// Struct_140bf9980_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf9980_v14 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int entryCount;                 // 08  src: GUESS (low)
    int head;                          // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    int count;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf9980_v14) == 0x18, "Struct_140bf9980_v14 layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a0a058[];
extern "C" char DAT_1419c09c0[];
extern "C" hkJobQueue__DynamicData* hkJobQueue_lockQueue(void* self, void* out);  // 140bf9f60
extern "C" int hkJobQueue_getQueueIndexForJob(void* self, void* out);  // 140bf9f00
extern "C" void hkQueue_hkJobQueue_JobQueueEntry_enqueue(void* blk, void* src);  // 140bfa3f0
extern "C" void hkQueue_hkJobQueue_JobQueueEntry_setCapacity(void* blk, unsigned int cap);  // 140bfa940
extern "C" int hkJobQueue_findJobInternal(void* self, int idx, void* list, int waitStatus, void* jobOut);  // 140bfa570

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140bf9980(hkJobQueue* lpCriticalSection, unsigned char* oldJob /* name src: FO4_PDB */, Struct_1410db0c0* jobOut /* name src: FO4_PDB */, int waitStatus /* name src: FO4_PDB */) {
    int jobStatus[4];
    char jobScratch[256];
    char lockStorage[688];
    Struct_140bf9980_tv* tv = (Struct_140bf9980_tv*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140bf9980_cur* cur = (Struct_140bf9980_cur*)tv->cursor;
    if ((char*)cur < (char*)tv->end) {
        cur->label = str_TtGetNextJob;
        cur->timestamp = __rdtsc();
        tv->cursor = &cur->nextRecord;
    }
    unsigned int jobResult;
    do {
        char* lockedQueue = (char*)hkJobQueue_lockQueue(lpCriticalSection, lockStorage);
        int idx = -1;
        if (oldJob) {
            if (!((int (*)(void*, void*, unsigned char*, int*))(lpCriticalSection->finishJobFunc))(lpCriticalSection, lockedQueue, oldJob, jobStatus)) {
                int queueIdx = hkJobQueue_getQueueIndexForJob(lpCriticalSection, jobScratch);
                idx = queueIdx;
                Struct_140bf9980_v14* queueEntry = (Struct_140bf9980_v14*)&((Struct_140bf9980_v12_el*)lockedQueue)[(queueIdx + 2 * (queueIdx + 4LL))];
                if (jobStatus[0]) {
                    hkQueue_hkJobQueue_JobQueueEntry_enqueue(queueEntry, jobScratch);
                } else {
                    unsigned int entryCount = queueEntry->entryCount;
                    if (queueEntry->count >= (int)entryCount) {
                        unsigned int cap = entryCount ? 2 * entryCount : 8;
                        hkQueue_hkJobQueue_JobQueueEntry_setCapacity(queueEntry, cap);
                    }
                    if (!queueEntry->head)
                        queueEntry->head = queueEntry->entryCount;
                    --queueEntry->head;
                    char* p = (char*)&((Struct_140bf9980_unk00_el*)queueEntry->entries)[(long long)queueEntry->head];
                    const char* s = jobScratch;
                    int c = 2;
                    do {
                        _mm_storeu_ps((float*)(p + 0x00), _mm_loadu_ps((const float*)(s + 0x00)));
                        _mm_storeu_ps((float*)&((Struct_140bf9980_unk00_el*)p)->unk10[0], _mm_loadu_ps((const float*)&((Struct_140bf9980_140bf9980*)s)->unk10[0]));
                        _mm_storeu_ps((float*)&((Struct_140bf9980_unk00_el*)p)->unk20[0], _mm_loadu_ps((const float*)&((Struct_140bf9980_140bf9980*)s)->unk20[0]));
                        _mm_storeu_ps((float*)&((Struct_140bf9980_unk00_el*)p)->unk30[0], _mm_loadu_ps((const float*)&((Struct_140bf9980_140bf9980*)s)->unk30[0]));
                        _mm_storeu_ps((float*)&((Struct_140bf9980_unk00_el*)p)->unk40[0], _mm_loadu_ps((const float*)&((Struct_140bf9980_140bf9980*)s)->unk40[0]));
                        _mm_storeu_ps((float*)&((Struct_140bf9980_unk00_el*)p)->unk50[0], _mm_loadu_ps((const float*)&((Struct_140bf9980_140bf9980*)s)->unk50[0]));
                        _mm_storeu_ps((float*)&((Struct_140bf9980_unk00_el*)p)->unk60[0], _mm_loadu_ps((const float*)&((Struct_140bf9980_140bf9980*)s)->unk60[0]));
                        _mm_storeu_ps((float*)&((Struct_140bf9980_unk00_el*)p)->unk70[0], _mm_loadu_ps((const float*)&((Struct_140bf9980_140bf9980*)s)->unk70[0]));
                        p += 0x80;
                        s += 0x80;
                    } while (--c != 0);
                    ++queueEntry->count;
                }
            }
            --((unsigned short*)lockedQueue)[oldJob[1]];
            oldJob = 0;
        }
        jobResult = hkJobQueue_findJobInternal(lpCriticalSection, idx, lockedQueue, waitStatus, jobOut);
    } while (jobResult == 0xFFFFFFFFu);
    Struct_140bf9980_tv2* tv2 = (Struct_140bf9980_tv2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140bf9980_cur2* cur2 = (Struct_140bf9980_cur2*)tv2->cursor;
    if ((char*)cur2 < (char*)tv2->end) {
        cur2->label = str_Et;
        cur2->timestamp = __rdtsc();
        tv2->cursor = &cur2->nextRecord;
    }
    return jobResult;
}
