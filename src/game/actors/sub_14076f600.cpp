// name: WordUnlocked::GetEventSource  // src: GUESS (confidence: high) (static event source of the word-unlocked notice; WordUnlockedToMiscStatHandler registers on it)
// sub_14076f600 -- thread-safe lazy construction of a function-local static: three {handle, array} pairs
// (sub_140ce0cb0 / sub_140ce0970 initialisers at +0x00/+0x10, +0x18/+0x28, +0x30/+0x40), a qword at +0x48 and a
// byte at +0x50, registered with atexit (sub_14179bba0); the guard dword is at +0x58.  Returns the static.
#include "types/Struct_140772860.h"
#include "global_names.h"  // global names
extern "C" char DAT_1432451f0[];
extern "C" char DAT_143245200[];
extern "C" char DAT_143245208[];
extern "C" char DAT_143245218[];
extern "C" char DAT_143245220[];
extern "C" char DAT_143245230[];
extern "C" long long DAT_143245238;
extern "C" char DAT_143245240;
extern "C" volatile int DAT_143245248;

extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void sub_14179bba0(void);

extern "C" Struct_140772860* sub_14076f600() {
    try {
        if (GetLazyActorStatics_guard > _Init_thread_epoch) {
            crt_Init_thread_header((void*)&GetLazyActorStatics_guard);
            if (GetLazyActorStatics_guard == -1) {
                BSTArrayHeapAllocator_ctor(GetLazyActorStatics_static_data);
                BSTArrayBase_ctor(GetLazyActorStatics_static_BSTArrayBase);
                BSTArrayHeapAllocator_ctor(GetLazyActorStatics_static_BSTArrayHeapAllocator);
                BSTArrayBase_ctor(GetLazyActorStatics_static_BSTArrayBase_2);
                BSTArrayHeapAllocator_ctor(GetLazyActorStatics_static_BSTArrayHeapAllocator_2);
                BSTArrayBase_ctor(GetLazyActorStatics_static_BSTArrayBase_3);
                GetLazyActorStatics_static_qword = 0;
                GetLazyActorStatics_static_flag = 0;
                crt_atexit(sub_14179bba0);
                crt_Init_thread_footer((void*)&GetLazyActorStatics_guard);
            }
        }
        return (Struct_140772860*)GetLazyActorStatics_static_data;
    } catch (...) {
        throw;
    }
}
