// name: hkpEntityCallbackUtil::fireEntityAdded  // src: HAVOK_SDK (called from a matched function 0.833; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpEntityCallbackUtil::fireEntityAdded(hkpEntity *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b67fb0: walk the callback table at +0x2b8 (u16 count at +0x18, last
// entry first). Each non-null entry gets vtbl[1](entry, self), bracketed by
// profiler zone markers ("TtentAddCb" begin / end) in the per-thread buffer.
#include "types/hkpEntity.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpEntity__ExtendedListeners.h"
#include "types/hkpRigidBody.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long index);
extern "C" unsigned long DAT_14325a8e0;
extern "C" char str_1419f5680[];  // "TtentAddCb"
extern "C" char DAT_1419c09c0[];  // zone-end name

extern "C" void sub_140b67fb0(hkpEntity* entity) {
    hkpRigidBody* const self_ = (hkpRigidBody*)entity;
    hkpEntity__ExtendedListeners* extendedListeners = (hkpEntity__ExtendedListeners*)*(long long*)&self_->extendedListeners;
    if (extendedListeners == 0)
        return;
    int lastIndex = (int)extendedListeners->entityListeners.size - 1;
    if (lastIndex < 0)
        return;
    long long remaining = lastIndex;
    do {
        if (((long long*)extendedListeners->entityListeners.data)[remaining] != 0) {
            hkMonitorStream* tls = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            void** pp = (void **)&tls->end;
            hkMonitorStream__TimerCommand* monitorEntry = (hkMonitorStream__TimerCommand*)*pp;
            if ((unsigned long long*)monitorEntry < (unsigned long long*)tls->capacityMinusPadding) {
                *(unsigned long long*)monitorEntry = (unsigned long long)str_TtentAddCb;
                monitorEntry->timeStamp = __rdtsc();
                *pp = (unsigned long long*)monitorEntry + 2;
            }
            long long* listener = ((long long**)extendedListeners->entityListeners.data)[remaining];
            ((void (*)(void*, long long))((void**)*(void**)listener)[1])(listener, (long long)entity);

            tls = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            pp = (void **)&tls->end;
            monitorEntry = (hkMonitorStream__TimerCommand*)*pp;
            if ((unsigned long long*)monitorEntry < (unsigned long long*)tls->capacityMinusPadding) {
                *(unsigned long long*)monitorEntry = (unsigned long long)str_Et;
                monitorEntry->timeStamp = __rdtsc();
                *pp = (unsigned long long*)monitorEntry + 2;
            }
        }
        --remaining;
    } while (remaining >= 0);
}
