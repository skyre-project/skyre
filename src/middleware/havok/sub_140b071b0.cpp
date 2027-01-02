// name: TthkbDampingModifier::modify  // src: EXE ('TthkbDampingModifier::modify')
// TthkbDampingModifier::modify profiler scope: TLS record push, body call, TLS record push.
#include "types/hkbDampingModifier.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void hkbDampingModifierUtils_modifyInternal(void*);  // 140b277c0
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419e4498[];
extern "C" char DAT_1419c09c0[];

extern "C" void sub_140b071b0(hkbDampingModifier* self /* src: GUESS (high) */) {
    hkMonitorStream* p = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* c = (hkMonitorStream__TimerCommand*)p->end;
    if ((unsigned long long)c < ((unsigned long long)p->capacityMinusPadding)) {
        c->name = (const char *)str_TthkbDampingModifierModify;
        unsigned long long t = __rdtsc();
        c->timeStamp = t;
        p->end = (char *)(unsigned long long)&c->next;
    }
    hkbDampingModifierUtils_modifyInternal(self);
    hkMonitorStream* q = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* d = (hkMonitorStream__TimerCommand*)q->end;
    if ((unsigned long long)d < ((unsigned long long)q->capacityMinusPadding)) {
        d->name = (const char *)str_Et;
        unsigned long long t2 = __rdtsc();
        d->timeStamp = t2;
        q->end = (char *)(unsigned long long)&d->next;
    }
}
