// ActorKill: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorKill.h
#include "types/ActorKill.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_14369a278;
extern "C" int DAT_143243088;
extern "C" char DAT_143243030[];
extern "C" char DAT_143243040[];
extern "C" char DAT_143243048[];
extern "C" char DAT_143243058[];
extern "C" char DAT_143243060[];
extern "C" char DAT_143243070[];
extern "C" char DAT_143243078[];
extern "C" char DAT_143243080[];
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void sub_141798960(void);

// sub_1406c0bd0  name: ActorKill::GetEventSource  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406c0bd0: thread-safe (magic static) lazy init getter; returns &DAT_143243030
// static
char* ActorKill::GetEventSource() {
    SKD_FN(1406c0bd0);
    try {
        if (ActorKill_GetEventSource_guard <= _Init_thread_epoch)
            return ActorKill_GetEventSource_static_data;
        crt_Init_thread_header(&ActorKill_GetEventSource_guard);
        if (ActorKill_GetEventSource_guard != -1)
            return ActorKill_GetEventSource_static_data;
        BSTArrayHeapAllocator_ctor(ActorKill_GetEventSource_static_data);
        BSTArrayBase_ctor(ActorKill_GetEventSource_static_BSTArrayBase);
        BSTArrayHeapAllocator_ctor(ActorKill_GetEventSource_static_BSTArrayHeapAllocator);
        BSTArrayBase_ctor(ActorKill_GetEventSource_static_BSTArrayBase_2);
        BSTArrayHeapAllocator_ctor(ActorKill_GetEventSource_static_BSTArrayHeapAllocator_2);
        BSTArrayBase_ctor(ActorKill_GetEventSource_static_BSTArrayBase_3);
        *(long long*)ActorKill_GetEventSource_static_ptr = 0;
        ActorKill_GetEventSource_static_flag[0] = 0;
        crt_atexit(sub_141798960);
        crt_Init_thread_footer(&ActorKill_GetEventSource_guard);
        return ActorKill_GetEventSource_static_data;
    } catch (...) {
        throw;
    }
}
