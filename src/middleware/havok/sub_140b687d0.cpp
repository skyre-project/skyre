// name: hkpEntityCallbackUtil::fireContactConstraintRemovedCallback  // src: HAVOK_SDK (called from a matched function 0.757; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpEntityCallbackUtil::fireContactConstraintRemovedCallback(hkpEntity *,hkpCollisionEvent &))
// Dispatch TtFinCollCb listener callbacks (vfunc +0x10) and compact null slots
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpCollisionEvent.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpEntity.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b687d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b687d0_self {
    unsigned char _pad_0[0x290];
    void* unk290;                       // 290
    unsigned short unk298;              // 298
    unsigned char _pad_29A[0x6];
};
static_assert(sizeof(Struct_140b687d0_self) == 0x2A0, "Struct_140b687d0_self layout");
}

extern "C" uint32_t DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];

extern "C" void sub_140b687d0(hkpEntity* self, hkpCollisionEvent* evt /* src: GUESS (high) */) {
    for (int64_t i = (int)self->contactListeners.size - 1; i >= 0; --i) {
        void** list = (void**)self->contactListeners.data;
        if (list[i]) {
            hkMonitorStream* tls = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)tls->end;
            if ((uint64_t)cur < ((unsigned long long)tls->capacityMinusPadding)) {
                cur->name = "TtFinCollCb";
                cur->timeStamp = __rdtsc();
                tls->end = (char *)(uint64_t)&cur->next;
            }
            void* listener = ((void**)self->contactListeners.data)[i];
            (*(void (**)(void*, void*))(*(uint64_t*)listener + 0x10))(listener, evt);
            hkMonitorStream* tls2 = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            hkMonitorStream__TimerCommand* cur2 = (hkMonitorStream__TimerCommand*)tls2->end;
            if ((uint64_t)cur2 < ((unsigned long long)tls2->capacityMinusPadding)) {
                cur2->name = (const char *)str_Et;
                cur2->timeStamp = __rdtsc();
                tls2->end = (char *)(uint64_t)&cur2->next;
            }
        }
    }
    for (int j = (int)self->contactListeners.size - 1; j >= 0; --j) {
        void** list = (void**)self->contactListeners.data;
        if (!list[j]) {
            --self->contactListeners.size;
            for (int k = j; k < (int)self->contactListeners.size; ++k) {
                ((void**)self->contactListeners.data)[k] = ((void**)self->contactListeners.data)[k + 1];
            }
        }
    }
}
