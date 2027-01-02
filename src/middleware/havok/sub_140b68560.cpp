// name: hkpEntityCallbackUtil::fireEntitySetMotionType  // src: HAVOK_SDK (called from a matched function 0.833; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpEntityCallbackUtil::fireEntitySetMotionType(hkpEntity *))
// locals: src: GUESS (confidence: medium) (named from their use)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpEntity__ExtendedListeners.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpRigidBody.h"
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_1419f56b0[];
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void sub_140b68560(hkpRigidBody* self) {
    hkpEntity__ExtendedListeners* extendedListeners = (hkpEntity__ExtendedListeners*)self->extendedListeners;
    if (extendedListeners) {
        int lastIndex = (int)extendedListeners->entityListeners.size - 1;
        for (long long i = lastIndex; i >= 0; --i) {
            if (((char**)extendedListeners->entityListeners.data)[i]) {
                hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
                hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
                if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
                    unk08->name = str_TtsetMotionTypeCb;
                    unsigned long long timeStamp = __rdtsc();
                    unk08->timeStamp = timeStamp;
                    Value->end = (char *)(unsigned long long)&unk08->next;
                }
                char* listener = ((char**)extendedListeners->entityListeners.data)[i];
                (*(void (**)(void*, void*, void*))(*(char**)listener + 0x20))(listener, self, Value);
                hkMonitorStream* monitorStream = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
                hkMonitorStream__TimerCommand* timerCommand = (hkMonitorStream__TimerCommand*)monitorStream->end;
                if ((unsigned long long)timerCommand < ((unsigned long long)monitorStream->capacityMinusPadding)) {
                    timerCommand->name = str_Et;
                    unsigned long long endTimeStamp = __rdtsc();
                    timerCommand->timeStamp = endTimeStamp;
                    monitorStream->end = (char *)(unsigned long long)&timerCommand->next;
                }
            }
        }
    }
}
