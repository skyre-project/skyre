// name: hkCpuSolveConstraintBatchJob  // src: HAVOK_SDK (between matched neighbours of the same object 0.781; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkJobQueue::JobStatus hkCpuSolveConstraintBatchJob(hkpMtThreadStructure &,hkJobQueue &,hkJobQueue::JobQueueEntry &))
// Profiling-trace wrapper: TLS trace records, zero-fill of scratch buffer, call sub_140c172f0, tail-call sub_140bf9980.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/hkMonitorStream.h"
#include "types/hkJobQueue.h"
#include "types/hkMonitorStream__TimerCommand.h"

namespace {
// Struct_14110b520_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b520_cur {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* firstStageName;                        // 10  src: GUESS (low)
    unsigned char nextCommand[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14110b520_cur) == 0x20, "Struct_14110b520_cur layout");
}

namespace {
// Struct_14110b520_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b520_obj {
    unsigned char _pad_0[0x3D8];
    int unk3D8;  // 3D8
};
static_assert(sizeof(Struct_14110b520_obj) == 0x3DC, "Struct_14110b520_obj layout");
}

namespace {
// Struct_14110b520_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110b520_a3 {
    unsigned char _pad_0[0x30];
    int stepIndex;                          // 30  src: GUESS (low)
    int unk34;                          // 34
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
    void* solveBuffers;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_14110b520_a3) == 0x48, "Struct_14110b520_a3 layout");
}

namespace {
// Struct_14110b520_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110b520_rec {
    unsigned char _pad_0[0x10];
    void* accumulators;                        // 10  src: GUESS (low)
    void* schemas;                        // 18  src: GUESS (low)
    void* rhsArr;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x4];
    unsigned int rhsSize;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14110b520_rec) == 0x30, "Struct_14110b520_rec layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" void hkSolveConstraintsByTheSteps(void*, int, int, void*, void*, void*);  // 140c172f0
extern "C" long long hkJobQueue_finishJobAndGetNextJob(void*, void*, void*, int);  // 140bf9980

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14110b520(void** solverCtx /* src: GUESS (medium) */, hkJobQueue* lpCriticalSection /* src: GUESS (medium) */, Struct_14110b520_a3* jobIn /* src: GUESS (medium) */) {
    hkMonitorStream* v = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_14110b520_cur* cur = (Struct_14110b520_cur*)v->end;
    if ((unsigned long long)cur < ((unsigned long long)v->capacityMinusPadding)) {
        cur->name = "LtIntegrate";
        cur->firstStageName = "StSolve";
        cur->timestamp = __rdtsc();
        v->end = (char *)(unsigned long long)&cur->nextCommand;
    }
    bool z = jobIn->stepIndex == 0;
    Struct_14110b520_rec* rec = (Struct_14110b520_rec*)jobIn->solveBuffers;
    void* accumulators = rec->accumulators;
    void* schemas = rec->schemas;
    char* rhsArr = (char*)rec->rhsArr;
    Struct_14110b520_obj* obj = (Struct_14110b520_obj*)*solverCtx;
    jobIn->unk34 = obj->unk3D8;
    if (z) {
        unsigned int n = ((rec->rhsSize + 0xf) & 0xfffffff0u) >> 4;
        char* q = rhsArr;
        if (n) {
            do {
                unsigned long long zz[2] = {0, 0};
                *(__m128*)q = *(__m128*)zz;
                q += 0x10;
                --n;
            } while (n);
        }
    }
    hkSolveConstraintsByTheSteps((char*)*solverCtx + 0x2c0, jobIn->stepIndex, jobIn->unk38, schemas, accumulators, rhsArr);
    hkMonitorStream* w = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* c2 = (hkMonitorStream__TimerCommand*)w->end;
    if ((unsigned long long)c2 < ((unsigned long long)w->capacityMinusPadding)) {
        c2->name = "lt";
        c2->timeStamp = __rdtsc();
        w->end = (char *)(unsigned long long)&c2->next;
    }
    return hkJobQueue_finishJobAndGetNextJob(lpCriticalSection, jobIn, jobIn, 0);
}
