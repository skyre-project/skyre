// name: InitJobThreads  // src: GUESS (confidence: medium) (formats "JobThread%u" names, sets up per-slot job data, starts threads via BSThread::Initialize)
// JobThread launcher: saves TLS word, sets up per-thread job slots (count clamped by a3), restores TLS word on exit.
#include "types/BSThread.h"
#include "types/BSJobs__JobThread.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void BSJobs_GetCPUInfo(int* out);  // 140ebb8c0
extern "C" bool BSThread_Initialize(BSThread* self, int stackSize, int* out);  // 140ce40a0
extern "C" void EmptyFunction_e4240(void* self, unsigned int v);  // 140ce4240
extern "C" void EmptyFunction_e4250(char* self, int v);  // 140ce4250
extern "C" int BSThread_SetPriority(char* self, int v);  // 140ce4260
extern "C" void sub_1410953d0(BSJobs__JobThread* key, int a2);

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1433018d0[];
extern "C" int DAT_1420ceac0[];
extern "C" char DAT_1433167d0[];
extern "C" char DAT_1433187f0[];
extern "C" char DAT_1433187e8[];
extern "C" char DAT_1433018c8[];
extern "C" void (*DAT_143301890)(char*, unsigned int);
extern "C" int DAT_1433018a0;
extern "C" int DAT_1433018a4;
extern "C" int DAT_1433018a8;
extern "C" unsigned int DAT_14330188c;

namespace {
struct TlsSave {
    int* p;
    int v;
    ~TlsSave() { *p = v; }
};
}

// src: GUESS (low) slotArgs: triples of (stack size, priority, affinity) per job slot
// src: GUESS (low) fallbackCount: slots at or above this index use the default table
// src: GUESS (medium) requestedThreads: caller's worker count, clamped to 32 below
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140ebb450(int* slotArgs /* src: GUESS (low) */, unsigned int fallbackCount /* src: GUESS (low) */, unsigned int requestedThreads /* src: GUESS (medium) */) {
    unsigned int threadCap = requestedThreads;  // src: GUESS (medium) clamped copy of the request
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium) index of this thread's TLS block
    int* tlsWord = (int*)(((char**)__readgsqword(0x58))[tlsIndex] + 0x768);  // src: GUESS (medium) per-thread flag word
    int savedTlsWord = *tlsWord;  // src: GUESS (medium) value to restore on exit
    TlsSave guard = {tlsWord, savedTlsWord};  // src: GUESS (medium) RAII restore of the TLS word on every return
    *tlsWord = 0x11;
    if (requestedThreads - 1 > 0x1Fu)
        threadCap = 0x20;
    int topology[16];  // CPU topology record filled by sub_140ebb8c0: 0x40 bytes (retail [rsp+0x30..0x70]) (src: GUESS (low))
    BSJobs_GetCPUInfo(topology);  // src: GUESS (low)
    unsigned int jobCount = topology[1];  // src: GUESS (medium) logical CPU count
    g_InitJobThreads_int_2 = topology[1];
    g_InitJobThreads_int_3 = topology[2];
    g_InitJobThreads_int_4 = topology[0];
    if (threadCap < jobCount)
        jobCount = threadCap;
    g_InitJobThreads_int = jobCount;
    int lastResult = topology[0];  // src: GUESS (low) returned to caller
    unsigned int i = 0;  // src: GUESS (high) loop index over job slots
    if (jobCount) {
        do {
            BSJobs__JobThread* slot = (BSJobs__JobThread*)&g_BSJobs_JobThread[0xA78 * i];  // src: GUESS (low)
            int* args = slotArgs + 3 * i;  // src: GUESS (low) per-slot argument triple
            if (i >= fallbackCount)
                args = &g_InitJobThreads_data[3 * i];
            int threadPriority = args[2];  // src: GUESS (low) last argument of the triple
            int affinity = args[1];  // src: GUESS (low) middle argument; -1 means unset
            int threadStack = args[0];  // src: GUESS (low) first argument, passed as stack size
            slot->threadNumber = i;
            crt_sprintf_s_18990((char*)topology, 0x20, "JobThread%u", i);  // src: GUESS (low)
            sub_1410953d0(slot, 0x32000);  // src: GUESS (low)
            if (g_InitJobThreads_ptr)
                g_InitJobThreads_ptr((char*)slot, i);
            char* tableName;  // src: GUESS (low) name table chosen by slot index
            if (i < 6) {
                slot->ringBuffer = g_InitJobThreads_data_2;
                tableName = g_InitGlobalSemaphore_data;
            } else {
                slot->ringBuffer = g_InitJobThreads_data_3;
                tableName = g_StaticInit_CreateSemaphoreAndRegisterAtexit_data;
            }
            *(char**)&slot->semaphore = tableName;
            BSThread_Initialize(slot, threadStack, topology);  // src: GUESS (low)
            if (affinity == -1)
                EmptyFunction_e4250((char*)slot, 0);  // src: GUESS (low)
            else
                EmptyFunction_e4240(slot, affinity);  // src: GUESS (low)
            lastResult = BSThread_SetPriority((char*)slot, threadPriority);  // src: GUESS (low)
            i = i + 1;
        } while (i < g_InitJobThreads_int);
    }
    *tlsWord = savedTlsWord;
    return lastResult;  // src: GUESS (low)
}
