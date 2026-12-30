// name: WordLearned::GetEventSource  // src: GUESS (confidence: high) (static event source; WordLearnedToMiscStatHandler registers itself on it through 14073e5a0)
// sub_14076f510 -- thread-safe lazy construction of a function-local static: three {handle, array} pairs
// (sub_140ce0cb0 / sub_140ce0970 initialisers at +0x00/+0x10, +0x18/+0x28, +0x30/+0x40), a qword at +0x48 and a
// byte at +0x50, registered with atexit (sub_14179bae0); the guard dword is at +0x58.  Returns the static.
#include "global_names.h"  // global names
extern "C" char DAT_143245190[];
extern "C" char DAT_1432451a0[];
extern "C" char DAT_1432451a8[];
extern "C" char DAT_1432451b8[];
extern "C" char DAT_1432451c0[];
extern "C" char DAT_1432451d0[];
extern "C" long long DAT_1432451d8;
extern "C" char DAT_1432451e0;
extern "C" volatile int DAT_1432451e8;

extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(volatile int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(volatile int* guard);  // 1415a7d0c
extern "C" void DestroyStaticEventSource_9bae0(void);  // 14179bae0

extern "C" void* sub_14076f510() {
    try {
        if (Actor_GetSingletonInstance_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&Actor_GetSingletonInstance_guard);
            if (Actor_GetSingletonInstance_guard == -1) {
                BSTArrayHeapAllocator_ctor(Actor_GetSingletonInstance_static_data);
                BSTArrayBase_ctor(Actor_GetSingletonInstance_static_BSTArrayBase);
                BSTArrayHeapAllocator_ctor(Actor_GetSingletonInstance_static_BSTArrayHeapAllocator);
                BSTArrayBase_ctor(Actor_GetSingletonInstance_static_BSTArrayBase_2);
                BSTArrayHeapAllocator_ctor(Actor_GetSingletonInstance_static_BSTArrayHeapAllocator_2);
                BSTArrayBase_ctor(Actor_GetSingletonInstance_static_BSTArrayBase_3);
                Actor_GetSingletonInstance_static_qword = 0;
                Actor_GetSingletonInstance_static_flag = 0;
                crt_atexit(DestroyStaticEventSource_9bae0);
                crt_Init_thread_footer(&Actor_GetSingletonInstance_guard);
            }
        }
        return Actor_GetSingletonInstance_static_data;
    } catch (...) {
        throw;
    }
}
