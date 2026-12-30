// name: GetActorCriticalSection  // src: GUESS (confidence: low) (lazily inits static CRITICAL_SECTION under MSVC-style guard, registers atexit cleanup, returns its a)
// Thread-safe lazy initialization and getter for critical section DAT_14324ea30.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void sub_14179d890();

extern "C" CRITICAL_SECTION DAT_14324ea30;
extern "C" int DAT_14324ea58;
extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" CRITICAL_SECTION* sub_140789560() {
    // Fast path: the guard is only re-checked under the lock while it is still unset (-1).
    if (ActorRelativeToPlayer_Add_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&ActorRelativeToPlayer_Add_guard);
        if (ActorRelativeToPlayer_Add_guard == -1) {
            InitializeCriticalSection(&GetActorCriticalSection_static_pCRITICAL_SECTION);
            crt_atexit(sub_14179d890);
            crt_Init_thread_footer(&ActorRelativeToPlayer_Add_guard);
        }
    }
    return &GetActorCriticalSection_static_pCRITICAL_SECTION;
}
