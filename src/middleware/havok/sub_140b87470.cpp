// name: hkpResponseModifier::disableConstraint  // src: HAVOK_SDK (called from a matched function 0.869, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpResponseModifier::disableConstraint(hkpConstraintInstance *,hkpConstraintOwner &))
// sub_140b87470 -- obj->vslot6(obj); push an rdtsc-stamped tag record to the TLS trace buffer (DAT_14325a8e0); if sub_140b83270(ctx,0x1e) is null: allocate 0x30 bytes from TLS mgr (vslot1), set type words (0x1e, 0x30), call sub_140b82f10(ctx,obj,block); then push a second tag record.
#include "types/hkMemoryAllocator.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpConstraintInstance.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a8e0;
extern "C" unsigned long DAT_14325a844;
extern "C" char str_1419f64d8[];
extern "C" char DAT_1419c09c0[];
extern "C" void* hkpConstraintInstance_FindModifierAtom(void*, int);  // 140b83270
extern "C" void hkpWorldConstraintUtil_addModifier(void*, void*, void*);  // 140b82f10

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b87470(hkpConstraintInstance* ctx, void** obj) {
    ((void (*)(void*))(*(void***)obj)[0x30 / 8])(obj);
    hkMonitorStream* t = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* p = (hkMonitorStream__TimerCommand*)t->end;
    if ((unsigned long long*)p < (unsigned long long*)t->capacityMinusPadding) {
        ((unsigned long long*)p)[0] = (unsigned long long)str_TtDsblConstr;
        unsigned long long tsc = __rdtsc();
        p->timeStamp = tsc;
        t->end = (char *)((unsigned long long*)p + 2);
    }
    void* lv = hkpConstraintInstance_FindModifierAtom(ctx, 0x1e);
    if (lv == 0) {
        hkMemoryRouter* m = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* mgr = m->heap;
        unsigned short* newAtom = (unsigned short*)mgr->blockAlloc(0x30);
        if (newAtom != 0) {
            newAtom[0] = 0x1e;
            newAtom[8] = 0x30;
        }
        hkpWorldConstraintUtil_addModifier(ctx, obj, newAtom);
    }
    t = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    p = (hkMonitorStream__TimerCommand*)t->end;
    if ((unsigned long long*)p < (unsigned long long*)t->capacityMinusPadding) {
        ((unsigned long long*)p)[0] = (unsigned long long)str_Et;
        unsigned long long tsc = __rdtsc();
        p->timeStamp = tsc;
        t->end = (char *)((unsigned long long*)p + 2);
    }
}
