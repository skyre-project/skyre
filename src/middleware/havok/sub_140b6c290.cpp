// name: hkpWorldCallbackUtil::fireWorldDeleted  // src: HAVOK_SDK (called from a matched function 0.744; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldCallbackUtil::fireWorldDeleted(hkpWorld *))
// sub_140b6c290: invoke and compact hkpWorldDeletionListener callbacks
#include "types/hkpWorldDeletionListener.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419f57d8[];
extern "C" char DAT_1419c09c0[];

extern "C" void sub_140b6c290(hkpWorld* self) {
    for (int64_t i = self->worldDeletionListeners.size - 1; i >= 0; --i) {
        char** arr = (char**)self->worldDeletionListeners.data;
        if (arr[i]) {
            hkMonitorStream* tls = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)tls->end;
            if ((uint64_t)cur < ((unsigned long long)tls->capacityMinusPadding)) {
                cur->name = str_TtworldDelCb;
                cur->timeStamp = __rdtsc();
                tls->end = (char *)(uint64_t)&cur->next;
            }
            char* cb = ((char**)self->worldDeletionListeners.data)[i];
            ((hkpWorldDeletionListener*)cb)->worldDeletedCallback(self);
            hkMonitorStream* tls2 = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            hkMonitorStream__TimerCommand* cur2 = (hkMonitorStream__TimerCommand*)tls2->end;
            if ((uint64_t)cur2 < ((unsigned long long)tls2->capacityMinusPadding)) {
                cur2->name = str_Et;
                cur2->timeStamp = __rdtsc();
                tls2->end = (char *)(uint64_t)&cur2->next;
            }
        }
    }

    int idx = self->worldDeletionListeners.size - 1;
    for (int64_t j = idx; j >= 0; --j) {
        char** slot = (char**)self->worldDeletionListeners.data + j;
        if (*slot == nullptr) {
            int count = --self->worldDeletionListeners.size;
            int bytes = (count - idx) << 3;
            for (int k = bytes >> 3; k > 0; --k) {
                *slot = slot[1];
                ++slot;
            }
        }
        --idx;
    }
}
