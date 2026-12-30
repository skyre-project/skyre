// name: hkpWorldCallbackUtil::fireConstraintBroken  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333; declared static void hkpWorldCallbackUtil::fireConstraintBroken(hkpWorld *,hkpConstraintBrokenEvent const &))
// sub_140b6adc0: fires constraint-broken callbacks and compacts null entries from the listener array
#include "types/hkpConstraintBrokenEvent.h"
#include "types/hkpConstraintListener.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b6adc0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6adc0_cur {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b6adc0_cur) == 0x18, "Struct_140b6adc0_cur layout");
}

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
            Struct_140b6adc0_cur* cur = (Struct_140b6adc0_cur*)stream->current;
            if ((char*)cur < stream->memoryEnd) {
                cur->timerName = str_TtconBrokenCb;
                cur->timestamp = __rdtsc();
                stream->current = (char*)&cur->nextRecord;
            }
            ((hkpConstraintListener*)listener)->constraintBreakingCallback(evt);
            stream = (MonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            cur = (Struct_140b6adc0_cur*)stream->current;
            if ((char*)cur < stream->memoryEnd) {
                cur->timerName = str_Et;
                cur->timestamp = __rdtsc();
                stream->current = (char*)&cur->nextRecord;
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
