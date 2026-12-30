// name: hkJobQueue::addJobBatch  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.455, 3 matched callees agree; declared void hkJobQueue::addJobBatch(hkArrayBase<hkJob *> const &,hkJobQueue::JobPriority))
// sub_140bf8910: adds a batch of jobs to a ring-buffer queue (push front or push back) with TLS trace logging
#include "types/hkJobQueue.h"
#include "types/hkJobQueue__DynamicData.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bf8910_state_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bf8910_state_h {
    unsigned char _pad_0[0x40];
    unsigned char jobRings[0x8];  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140bf8910_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf8910_cur {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf8910_cur) == 0x18, "Struct_140bf8910_cur layout");
}

namespace {
// Struct_140bf8910_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf8910_curEnd {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf8910_curEnd) == 0x18, "Struct_140bf8910_curEnd layout");
}

namespace {
// Struct_140bf8910_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf8910_src {
    unsigned char _pad_0[0x4];
    unsigned short byteSize;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf8910_src) == 0x6, "Struct_140bf8910_src layout");
}

namespace {
// Struct_140bf8910_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf8910_tls {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf8910_tls) == 0x20, "Struct_140bf8910_tls layout");
}

namespace {
// Struct_140bf8910_tlsEnd: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf8910_tlsEnd {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf8910_tlsEnd) == 0x20, "Struct_140bf8910_tlsEnd layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];

extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void hkJobQueue_checkQueueAndReleaseOneWaitingThread(void* self, int queueIndex, void* a3);  // 140bf9e10
extern "C" int hkJobQueue_getQueueIndexForJob(char* self, unsigned char* job);  // 140bf9f00
extern "C" hkJobQueue__DynamicData* hkJobQueue_lockQueue(void* queue);  // 140bf9f60
extern "C" void hkJobQueue_unlockQueue();  // 140bf9f80
extern "C" long long hkQueue_hkJobQueue_JobQueueEntry_setCapacity(char* self, int newcap);  // 140bfa940

namespace {
struct JobItem {
    unsigned char bytes[256];
};

struct JobRing {
    JobItem* data;
    int cap;
    int head;
    int tail;
    int count;
};

struct BatchList {
    char** items;
    int count;
};
}  // namespace

extern "C" void sub_140bf8910(hkJobQueue* self, BatchList* jobs /* name src: FO4_PDB */, int priority /* name src: FO4_PDB */) {
    Struct_140bf8910_tls* tls = (Struct_140bf8910_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140bf8910_cur* cur = (Struct_140bf8910_cur*)tls->streamCursor;
    if ((uint64_t)cur < tls->streamEnd) {
        cur->timerName = "TtAddJobBatch";
        cur->timeStamp = __rdtsc();
        tls->streamCursor = (uint64_t)&cur->nextCommand;
    }

    char lockBuf[688];
    (void)lockBuf;
    char* state = (char*)hkJobQueue_lockQueue(self);

    int i = 0;
    if (jobs->count > 0) {
        do {
            JobItem job;
            Struct_140bf8910_src* src = (Struct_140bf8910_src*)jobs->items[i];
            hkString_memCpy((char*)&job, (char*)src, (char*)(uintptr_t)src->byteSize);
            int idx = hkJobQueue_getQueueIndexForJob((char*)self, (unsigned char*)&job);
            JobRing* q = &((JobRing*)((Struct_140bf8910_state_h*)state)->jobRings)[(intptr_t)idx];
            if (!priority) {
                int cap = q->cap;
                if (q->count >= cap) {
                    hkQueue_hkJobQueue_JobQueueEntry_setCapacity((char*)q, cap ? cap * 2 : 8);
                }
                if (q->head == 0) {
                    q->head = q->cap;
                }
                --q->head;
                q->data[q->head] = job;
            } else {
                int cap = q->cap;
                if (q->count >= cap) {
                    hkQueue_hkJobQueue_JobQueueEntry_setCapacity((char*)q, cap ? cap * 2 : 8);
                }
                if (q->tail == q->cap) {
                    q->tail = 0;
                }
                q->data[q->tail] = job;
                ++q->tail;
            }
            ++q->count;
            hkJobQueue_checkQueueAndReleaseOneWaitingThread(self, idx, state);
            ++i;
        } while (i < jobs->count);
    }

    ((void (*)(void*, void*))hkJobQueue_unlockQueue)(self, state);  // retail: mov rdx,rsi; mov rcx,r15 (LeaveCriticalSection)

    Struct_140bf8910_tlsEnd* tlsEnd = (Struct_140bf8910_tlsEnd*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140bf8910_curEnd* curEnd = (Struct_140bf8910_curEnd*)tlsEnd->streamCursor;
    if ((uint64_t)curEnd < tlsEnd->streamEnd) {
        curEnd->timerName = str_Et;
        curEnd->timeStamp = __rdtsc();
        tlsEnd->streamCursor = (uint64_t)&curEnd->nextCommand;
    }
}
