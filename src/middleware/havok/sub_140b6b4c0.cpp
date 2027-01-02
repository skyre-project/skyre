// name: hkpWorldCallbackUtil::firePostSimulationCallback  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333; declared static void hkpWorldCallbackUtil::firePostSimulationCallback(hkpWorld *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Iterates a callback array in reverse (dispatching with TLS profiler stamps), then compacts out null slots.
#include "types/ahkpWorld.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];

extern "C" void sub_140b6b4c0(ahkpWorld* self) {
    int size = self->worldPostSimulationListeners.size;
    int i = size - 1;
    for (; i >= 0; --i) {
        int reloadedSize = self->worldPostSimulationListeners.size;
        if (size > reloadedSize) {
            int removedCount = reloadedSize - size;
            size = self->worldPostSimulationListeners.size;
            i += removedCount;
        }
        long long listenerOffset = 8LL * i;
        if (*(void**)((char*)self->worldPostSimulationListeners.data + listenerOffset)) {
            hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
            if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
                unk08->name = "TtpostSimCb";
                unsigned long long timeStamp = __rdtsc();
                unk08->timeStamp = timeStamp;
                Value->end = (char *)(unsigned long long)&unk08->next;
            }
            void* e = *(void**)((char*)self->worldPostSimulationListeners.data + listenerOffset);
            (*(void (**)(void*, void*, void*))(*(char**)e + 8))(e, self, Value);
            hkMonitorStream* monitorStream = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            hkMonitorStream__TimerCommand* timerCommand = (hkMonitorStream__TimerCommand*)monitorStream->end;
            if ((unsigned long long)timerCommand < ((unsigned long long)monitorStream->capacityMinusPadding)) {
                timerCommand->name = str_Et;
                unsigned long long timeStamp = __rdtsc();
                timerCommand->timeStamp = timeStamp;
                monitorStream->end = (char *)(unsigned long long)&timerCommand->next;
            }
        }
    }
    int remaining = self->worldPostSimulationListeners.size - 1;
    for (int j = remaining; j >= 0; --j) {
        char* arr = (char*)self->worldPostSimulationListeners.data;
        void** cursor = &((void**)arr)[j];
        if (*cursor == 0) {
            int newc = --self->worldPostSimulationListeners.size;
            int bytesToClear = 8 * (newc - remaining);
            if (bytesToClear > 0) {
                unsigned int wordsToClear = ((unsigned int)(bytesToClear - 1) >> 3) + 1;
                do {
                    *cursor = cursor[1];
                    ++cursor;
                    --wordsToClear;
                } while (wordsToClear);
            }
        }
        --remaining;
    }
}
