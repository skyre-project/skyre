// name: hkpWorldCallbackUtil::fireConstraintBroken  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333; declared static void hkpWorldCallbackUtil::fireConstraintBroken(hkpWorld *,hkpConstraintBrokenEvent const &))
// sub_140b6adc0: fires constraint-broken callbacks and compacts null entries from the listener array
#include "types/hkpConstraintBrokenEvent.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkpConstraintListener.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a8e0;
extern "C" char str_1419f57b8[];
extern "C" char DAT_1419c09c0[];

namespace {
struct MonitorStream {
    char* start;
    char* current;
    char* timerEnd;
    char* memoryEnd;
};
}

extern "C" void sub_140b6adc0(hkpWorld* self, hkpConstraintBrokenEvent* evt /* src: GUESS (high) */) {
    int count = self->constraintListeners.size;
    for (int64_t i = count - 1; i >= 0; --i) {
        void** data = (void**)self->constraintListeners.data;
        void* listener = data[i];
        if (listener) {
            MonitorStream* stream = (MonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)stream->current;
            if ((char*)cur < stream->memoryEnd) {
                cur->name = str_TtconBrokenCb;
                cur->timeStamp = __rdtsc();
                stream->current = (char*)&cur->next;
            }
            ((hkpConstraintListener*)listener)->constraintBreakingCallback(evt);
            stream = (MonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            cur = (hkMonitorStream__TimerCommand*)stream->current;
            if ((char*)cur < stream->memoryEnd) {
                cur->name = str_Et;
                cur->timeStamp = __rdtsc();
                stream->current = (char*)&cur->next;
            }
        }
    }

    int idx = self->constraintListeners.size - 1;
    for (int64_t j = idx; j >= 0; --j, --idx) {
        void** slot = (void**)self->constraintListeners.data + j;
        if (*slot == nullptr) {
            int newSize = --(self->constraintListeners.size);
            int bytes = (newSize - idx) << 3;
            void** src = slot + 1;
            while (bytes > 0) {
                *slot++ = *src++;
                bytes -= 8;
            }
        }
    }
}
