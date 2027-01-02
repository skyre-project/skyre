// name: hkpWorldCallbackUtil::fireContactProcess  // src: HAVOK_SDK (called from a matched function 0.714; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldCallbackUtil::fireContactProcess(hkpWorld *,hkpContactProcessEvent &))
#include "types/hkpContactProcessEvent.h"
#include "types/hkMonitorStream.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_1419f5878[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140b6cb10(hkpWorld* self, hkpContactProcessEvent* evt /* src: GUESS (medium) */) {
    unsigned long long result;
    evt->callbackFiredFrom = 0;
    result = (unsigned int)(self->contactListeners.size - 1);
    for (long long i = (int)result; i >= 0; --i) {
        result = (unsigned long long)self->contactListeners.data;
        if (((unsigned long long*)result)[i]) {
            hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            hkMonitorStream__TimerCommand* recPtr = (hkMonitorStream__TimerCommand*)Value->end;
            if ((unsigned long long)recPtr < ((unsigned long long)Value->capacityMinusPadding)) {
                recPtr->name = (const char *)str_TtcpProcCb;
                recPtr->timeStamp = __rdtsc();
                Value->end = (char *)(unsigned long long)&recPtr->next;
            }
            void* listener = ((void**)self->contactListeners.data)[i];
            (*(void (**)(void*, void*, void*))(*(char**)listener + 0x30))(listener, evt, Value);
            hkMonitorStream* t = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            result = (unsigned long long)t;
            hkMonitorStream__TimerCommand* endRec = (hkMonitorStream__TimerCommand*)t->end;
            if ((unsigned long long)endRec < ((unsigned long long)t->capacityMinusPadding)) {
                endRec->name = (const char *)str_Et;
                result = __rdtsc();
                endRec->timeStamp = result;
                t->end = (char *)(unsigned long long)&endRec->next;
            }
        }
    }
    int tailIdx = self->contactListeners.size - 1;
    for (long long j = tailIdx; j >= 0; --j) {
        unsigned long long* arr = (unsigned long long*)self->contactListeners.data;
        unsigned long long* p = arr + j;
        result = (unsigned long long)p;
        if (*p == 0) {
            int cnt = --self->contactListeners.size;
            int moveBytes = 8 * (cnt - tailIdx);
            if (moveBytes > 0) {
                unsigned int moveCount = ((unsigned int)(moveBytes - 1) >> 3) + 1;
                do {
                    *p = p[1];
                    p += 1;
                    result = (unsigned long long)p;
                    --moveCount;
                } while (moveCount);
            }
        }
        --tailIdx;
    }
    return result;
}
