// name: hkpConstraintCallbackUtil::fireConstraintDeleted  // src: HAVOK_SDK (called from a matched function 0.747; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpConstraintCallbackUtil::fireConstraintDeleted(hkpConstraintInstance *))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpConstraintInstance.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419f6448[];
extern "C" char DAT_1419c09c0[];
extern "C" unsigned __int64 sub_140b82400(hkpConstraintInstance* self) {
    unsigned __int64 result;
    long long i;
    for (i = (int)(self->listeners.size) - 1; i >= 0; --i) {
        result = (unsigned long long)self->listeners.data;
        if (((void**)self->listeners.data)[i]) {
            hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
            if ((unsigned __int64)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
                unk08->name = str_TtconDeletedCb;
                unsigned __int64 timeStamp = __rdtsc();
                unk08->timeStamp = timeStamp;
                Value->end = (char *)(unsigned long long)&unk08->next;
            }
            char* listener = ((char**)self->listeners.data)[i];
            (*(void (**)(void*, void*, void*))(*(char**)listener + 0x18))(listener, self, Value);
            hkMonitorStream* monitorStream = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            result = (unsigned __int64)monitorStream;
            hkMonitorStream__TimerCommand* timerCommand = (hkMonitorStream__TimerCommand*)monitorStream->end;
            if ((unsigned __int64)timerCommand < ((unsigned long long)monitorStream->capacityMinusPadding)) {
                timerCommand->name = str_Et;
                result = __rdtsc();
                timerCommand->timeStamp = result;
                monitorStream->end = (char *)(unsigned long long)&timerCommand->next;
            }
        }
    }
    int remaining = (int)(self->listeners.size) - 1;
    if (remaining >= 0) {
        long long position = 8LL * remaining;
        do {
            result = (unsigned long long)self->listeners.data;
            if (!*(unsigned __int64*)(position + result)) {
                --self->listeners.size;
                int moveIndex = remaining;
                result = self->listeners.size;
                if (remaining < (int)result) {
                    long long moveOffset = position;
                    do {
                        moveOffset += 8;
                        ++moveIndex;
                        *(unsigned __int64*)((char*)self->listeners.data + moveOffset - 8) =
                            *(unsigned __int64*)((char*)self->listeners.data + moveOffset);
                        result = self->listeners.size;
                    } while (moveIndex < (int)result);
                }
            }
            position -= 8;
            --remaining;
        } while (remaining >= 0);
    }
    return result;
}
