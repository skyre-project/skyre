// name: hkpEntityCallbackUtil::fireEntityDeleted  // src: HAVOK_SDK (called from a matched function 0.833; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpEntityCallbackUtil::fireEntityDeleted(hkpEntity *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reverse-iterates the handler list at obj+0x2b8, calling vfn+0x28 on each entry and logging TLS trace records around it.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpEntity__ExtendedListeners.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpEntity.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_1419f56c8[];

extern "C" void sub_140b68460(hkpEntity* self) {
    hkpEntity__ExtendedListeners* extendedListeners = (hkpEntity__ExtendedListeners*)self->extendedListeners;
    if (extendedListeners) {
        int lastIndex = extendedListeners->entityListeners.size - 1;
        for (long long i = lastIndex; i >= 0; --i) {
            if (((void**)extendedListeners->entityListeners.data)[i]) {
                hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
                hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
                if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
                    unk08->name = (const char *)str_TtentDelCb;
                    unsigned long long timeStamp = __rdtsc();
                    unk08->timeStamp = timeStamp;
                    Value->end = (char *)(unsigned long long)&unk08->next;
                }
                char* listener = (char*)((void**)extendedListeners->entityListeners.data)[i];
                (*(void (**)(void*, void*, void*))(*(char**)listener + 0x28))(listener, self, Value);
                hkMonitorStream* monitorStream = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
                hkMonitorStream__TimerCommand* timerCommand = (hkMonitorStream__TimerCommand*)monitorStream->end;
                if ((unsigned long long)timerCommand < ((unsigned long long)monitorStream->capacityMinusPadding)) {
                    timerCommand->name = (const char *)str_Et;
                    unsigned long long endTimeStamp = __rdtsc();
                    timerCommand->timeStamp = endTimeStamp;
                    monitorStream->end = (char *)(unsigned long long)&timerCommand->next;
                }
            }
        }
    }
}
