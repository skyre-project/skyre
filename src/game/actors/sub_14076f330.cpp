// name: ShoutMastered::GetEventSource  // src: GUESS (confidence: high) (static event source used when all words are learned; the ShoutMastered stat incrementer registers on it)
// sub_14076f330 -- thread-safe lazy construction of a function-local static: three {handle, array} pairs
// (sub_140ce0cb0 / sub_140ce0970 initialisers at +0x00/+0x10, +0x18/+0x28, +0x30/+0x40), a qword at +0x48 and a
// byte at +0x50, registered with atexit (sub_14179b960); the guard dword is at +0x58.  Returns the static.
#include "global_names.h"  // global names
extern "C" char DAT_143245250[];
extern "C" char DAT_143245260[];
extern "C" char DAT_143245268[];
extern "C" char DAT_143245278[];
extern "C" char DAT_143245280[];
extern "C" char DAT_143245290[];
extern "C" long long DAT_143245298;
extern "C" char DAT_1432452a0;
extern "C" volatile int DAT_1432452a8;

extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(volatile int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(volatile int* guard);  // 1415a7d0c
extern "C" void sub_14179b960(void);

extern "C" void* sub_14076f330() {
    try {
        if (GetActorStaticTables_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&GetActorStaticTables_guard);
            if (GetActorStaticTables_guard == -1) {
                BSTArrayHeapAllocator_ctor(GetActorStaticTables_static_data);
                BSTArrayBase_ctor(GetActorStaticTables_static_BSTArrayBase);
                BSTArrayHeapAllocator_ctor(GetActorStaticTables_static_BSTArrayHeapAllocator);
                BSTArrayBase_ctor(GetActorStaticTables_static_BSTArrayBase_2);
                BSTArrayHeapAllocator_ctor(GetActorStaticTables_static_BSTArrayHeapAllocator_2);
                BSTArrayBase_ctor(GetActorStaticTables_static_BSTArrayBase_3);
                GetActorStaticTables_static_qword = 0;
                GetActorStaticTables_static_flag = 0;
                crt_atexit(sub_14179b960);
                crt_Init_thread_footer(&GetActorStaticTables_guard);
            }
        }
        return GetActorStaticTables_static_data;
    } catch (...) {
        throw;
    }
}
