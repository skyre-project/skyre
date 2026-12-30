// name: GrandTheftHorse::GetEventSource  // src: GUESS (confidence: high) (static event source notified by StealAlarm for horses; the GrandTheftHorse stat incrementer registers on it)
// sub_1406c0f90: thread-safe (magic static) lazy init getter; returns &DAT_143243210
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" int DAT_14369a278;
extern "C" int DAT_143243268;
extern "C" char DAT_143243210[];
extern "C" char DAT_143243220[];
extern "C" char DAT_143243228[];
extern "C" char DAT_143243238[];
extern "C" char DAT_143243240[];
extern "C" char DAT_143243250[];
extern "C" char DAT_143243258[];
extern "C" char DAT_143243260[];

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void sub_141798c60(void);

extern "C" char* sub_1406c0f90(void) {
    try {
        if (Actor_GetStealStatics_guard <= _Init_thread_epoch)
            return Actor_GetStealStatics_static_data;
        crt_Init_thread_header(&Actor_GetStealStatics_guard);
        if (Actor_GetStealStatics_guard != -1)
            return Actor_GetStealStatics_static_data;
        BSTArrayHeapAllocator_ctor(Actor_GetStealStatics_static_data);
        BSTArrayBase_ctor(Actor_GetStealStatics_static_BSTArrayBase);
        BSTArrayHeapAllocator_ctor(Actor_GetStealStatics_static_BSTArrayHeapAllocator);
        BSTArrayBase_ctor(Actor_GetStealStatics_static_BSTArrayBase_2);
        BSTArrayHeapAllocator_ctor(Actor_GetStealStatics_static_BSTArrayHeapAllocator_2);
        BSTArrayBase_ctor(Actor_GetStealStatics_static_BSTArrayBase_3);
        *(long long*)Actor_GetStealStatics_static_ptr = 0;
        Actor_GetStealStatics_static_flag[0] = 0;
        crt_atexit(sub_141798c60);
        crt_Init_thread_footer(&Actor_GetStealStatics_guard);
        return Actor_GetStealStatics_static_data;
    } catch (...) {
        throw;
    }
}
