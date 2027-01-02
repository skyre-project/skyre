// name: hkpWorldCallbackUtil::fireWorldRemoveAll  // src: HAVOK_SDK (called from a matched function 0.744; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldCallbackUtil::fireWorldRemoveAll(hkpWorld *))
#include "types/hkpWorld.h"
#include "types/hkMonitorStream.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419f57d8[];
extern "C" char DAT_1419c09c0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t sub_140b6c3f0(hkpWorld* self) {
    uint64_t result = (unsigned int)(self->worldDeletionListeners.size - 1);
    int64_t i = (int)result;
    for (; i >= 0; --i) {
        result = (uint64_t)self->worldDeletionListeners.data;
        if (((char**)result)[i]) {
            hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            hkMonitorStream__TimerCommand* recPtr = (hkMonitorStream__TimerCommand*)Value->end;
            if ((uint64_t)recPtr < ((unsigned long long)Value->capacityMinusPadding)) {
                recPtr->name = str_TtworldDelCb;
                uint64_t t = __rdtsc();
                recPtr->timeStamp = t;
                Value->end = (char *)(uint64_t)&recPtr->next;
            }
            char* listener = ((char**)self->worldDeletionListeners.data)[i];
            (*(void (**)(void*, void*, void*))(*(char**)listener + 0x10))(listener, self, Value);
            hkMonitorStream* V2 = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            result = (uint64_t)V2;
            hkMonitorStream__TimerCommand* endRec = (hkMonitorStream__TimerCommand*)V2->end;
            if ((uint64_t)endRec < ((unsigned long long)V2->capacityMinusPadding)) {
                endRec->name = str_Et;
                result = __rdtsc();
                endRec->timeStamp = result;
                V2->end = (char *)(uint64_t)&endRec->next;
            }
        }
    }
    int lastIdx = self->worldDeletionListeners.size - 1;
    for (int64_t j = lastIdx; j >= 0; --j) {
        char** arr = (char**)self->worldDeletionListeners.data;
        result = (uint64_t)(arr + j);
        if (arr[j] == 0) {
            int moveBytes = 8 * (--self->worldDeletionListeners.size - lastIdx);
            if (moveBytes > 0) {
                uint64_t moveCount = ((unsigned int)(moveBytes - 1) >> 3) + 1;
                char** p = (char**)result;
                do {
                    *p = p[1];
                    p++;
                    --moveCount;
                } while (moveCount);
                result = (uint64_t)p;
            }
        }
        --lastIdx;
    }
    return result;
}
