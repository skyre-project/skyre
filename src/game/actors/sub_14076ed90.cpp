// name: Jailing::GetEventSource  // src: GUESS (confidence: high) (static event source notified by GoToPrison; the Jailing stat incrementer registers on it)
// sub_14076ed90: thread-safe (magic static) lazy init getter; returns &DAT_143244ef0
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" int DAT_14369a278;
extern "C" int DAT_143244f48;
extern "C" char DAT_143244ef0[];
extern "C" char DAT_143244f00[];
extern "C" char DAT_143244f08[];
extern "C" char DAT_143244f18[];
extern "C" char DAT_143244f20[];
extern "C" char DAT_143244f30[];
extern "C" char DAT_143244f38[];
extern "C" char DAT_143244f40[];

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void sub_14179b4e0(void);

extern "C" char* sub_14076ed90(void) {
    try {
        // fast path: this thread's TLS epoch already covers the init guard
        if (GetPrisonStaticData_guard <= _Init_thread_epoch)
            return GetPrisonStaticData_static_data;
        // slow path: acquire the init guard, then run one-time setup
        crt_Init_thread_header(&GetPrisonStaticData_guard);
        if (GetPrisonStaticData_guard != -1)
            return GetPrisonStaticData_static_data;
        BSTArrayHeapAllocator_ctor(GetPrisonStaticData_static_data);
        BSTArrayBase_ctor(GetPrisonStaticData_static_BSTArrayBase);
        BSTArrayHeapAllocator_ctor(GetPrisonStaticData_static_BSTArrayHeapAllocator);
        BSTArrayBase_ctor(GetPrisonStaticData_static_BSTArrayBase_2);
        BSTArrayHeapAllocator_ctor(GetPrisonStaticData_static_BSTArrayHeapAllocator_2);
        BSTArrayBase_ctor(GetPrisonStaticData_static_BSTArrayBase_3);
        *(long long*)GetPrisonStaticData_static_ptr = 0;
        GetPrisonStaticData_static_flag[0] = 0;
        crt_atexit(sub_14179b4e0);
        crt_Init_thread_footer(&GetPrisonStaticData_guard);
        return GetPrisonStaticData_static_data;
    } catch (...) {
        throw;
    }
}
