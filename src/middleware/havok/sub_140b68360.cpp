// name: hkpEntityCallbackUtil::fireEntityShapeSet  // src: HAVOK_SDK (called from a matched function 0.833; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpEntityCallbackUtil::fireEntityShapeSet(hkpEntity *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b68360: reverse-iterates a dispatch array at this+0x2B8, emitting TLS trace records around each virtual call.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpEntity__ExtendedListeners.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpRigidBody.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_1419f56a0[];

extern "C" void sub_140b68360(hkpRigidBody* entity) {
    hkpEntity__ExtendedListeners* extendedListeners = (hkpEntity__ExtendedListeners*)entity->extendedListeners;
    if (extendedListeners) {
        int lastIndex = extendedListeners->entityListeners.size - 1;
        for (long long i = lastIndex; i >= 0; --i) {
            if (((void**)extendedListeners->entityListeners.data)[i]) {
                hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
                hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
                if ((char*)unk08 < (char*)Value->capacityMinusPadding) {
                    unk08->name = str_TtsetShapeCb;
                    unsigned long long timeStamp = __rdtsc();
                    unk08->timeStamp = timeStamp;
                    Value->end = (char *)&unk08->next;
                }
                char* listener = ((char**)extendedListeners->entityListeners.data)[i];
                (*(void (**)(void*, void*, void*))(*(char**)listener + 0x18))(listener, entity, Value);
                hkMonitorStream* monitorStream = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
                hkMonitorStream__TimerCommand* timerCommand = (hkMonitorStream__TimerCommand*)monitorStream->end;
                if ((char*)timerCommand < (char*)monitorStream->capacityMinusPadding) {
                    timerCommand->name = str_Et;
                    unsigned long long endTimeStamp = __rdtsc();
                    timerCommand->timeStamp = endTimeStamp;
                    monitorStream->end = (char *)&timerCommand->next;
                }
            }
        }
    }
}
