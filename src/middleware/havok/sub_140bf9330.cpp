// name: hkJobQueue::processAllJobs  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.914; declared hkJobQueue::JobStatus hkJobQueue::processAllJobs(void))
// sub_140bf9330: Havok job-queue worker loop (hkJobQueue::processAllJobs style). Pulls the next job
// (type byte at +1, subtype byte at +0) via sub_140bf97f0 and, per job type, pushes a timer-begin
// record {name, rdtsc} into the thread's timer buffer (TLS slot DAT_14325a8e0: cur @8, end @0x18)
// before dispatching through the per-type handler table (+0x168 + 0x20*type), then a timer-end
// record. Loops until a handler returns non-zero (or no more work).
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bf9330_a1_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bf9330_a1_h {
    unsigned char _pad_0[0x168];
    unsigned char jobFuncs[0x8];  // 168  src: GUESS (low) (field of hkJobQueue)
};
}

namespace {
// Struct_140bf9330_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bf9330_a1_el {
    void* jobTable;                        // 00  src: GUESS (low)
    unsigned char _pad_8[0x18];         // 08
};
}

extern "C" unsigned hkJobQueue_getNextJob(void* queue, unsigned char* job, int arg);  // 140bf97f0
extern "C" unsigned DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];

#define TIMER_BEGIN(NAME) \
    { \
        unsigned long long* c = (unsigned long long*)Value[1]; \
        if ((unsigned long long)c < Value[3]) { \
            *(const char**)c = (NAME); \
            *(unsigned*)(c + 1) = (unsigned)__rdtsc(); \
            Value[1] = (unsigned long long)(c + 2); \
        } \
    }

extern "C" unsigned sub_140bf9330(char* queue /* src: GUESS (medium) */) {
    unsigned long long* Value = (unsigned long long*)TlsGetValue(hkMonitorStream_m_instance);
    unsigned unitResult;
    unsigned char job[2];
    unsigned result = hkJobQueue_getNextJob(queue, job, 0);
    if (result)
        return result;
    do {
        switch (job[1]) {
        case 0:
        case 1:
        case 0x12:
        case 0x13:
            TIMER_BEGIN("TtPhysics");
            break;
        case 2:
            TIMER_BEGIN("TtCollision Query");
            break;
        case 3:
            TIMER_BEGIN("TtRayCast Query");
            break;
        case 4:
        case 5:
            TIMER_BEGIN("TtAnimation Sampling");
            break;
        case 6:
            TIMER_BEGIN("TtAnimation Mapping");
            break;
        case 7:
            TIMER_BEGIN("TtBehavior");
            break;
        case 8:
            TIMER_BEGIN("TtCloth");
            break;
        case 9:
            TIMER_BEGIN("TtPathfinding Jobs");
            break;
        case 0xA:
            TIMER_BEGIN("TtAI Dynamic Jobs");
            break;
        case 0xB:
            TIMER_BEGIN("TtLocalSteering Jobs");
            break;
        case 0xC:
            TIMER_BEGIN("TtDestruction");
            break;
        case 0xD:
            TIMER_BEGIN("TtNewPhysics");
            break;
        case 0xF:
            TIMER_BEGIN("TtCharacter Proxy");
            break;
        case 0x10:
            TIMER_BEGIN("TtVehicle");
            break;
        case 0x14:
            TIMER_BEGIN("TtUserJob");
            break;
        default:
            TIMER_BEGIN("TtUnknownJobs");
            break;
        }
        typedef unsigned (*Handler)(void*, unsigned char*, unsigned);
        Handler* table = *(Handler**)&((Struct_140bf9330_a1_el*)((Struct_140bf9330_a1_h*)queue)->jobFuncs)[job[1]].jobTable;
        unitResult = table[job[0]](queue, job, job[0]);
        TIMER_BEGIN(str_Et);
    } while (!unitResult);
    return unitResult;
}
