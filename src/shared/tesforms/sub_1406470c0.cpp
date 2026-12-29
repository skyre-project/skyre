// name: DaysPassed::QEventSource  // src: LE_MAP (matched by reading the code, confidence: high: static event source that Calendar::Update notifies at midnight; name in LE map and FO4 PDB)
// Thread-safe function-local static accessor: runs one-time init of 0x1432302a0 block, returns its address.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) int _Init_thread_epoch;  // module TLS +0x2a08 = the CRT thread-safe-statics epoch

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1432302f8;
extern "C" char DAT_1432302a0[];
extern "C" char DAT_1432302b0[];
extern "C" char DAT_1432302b8[];
extern "C" char DAT_1432302c8[];
extern "C" char DAT_1432302d0[];
extern "C" char DAT_1432302e0[];
extern "C" char DAT_1432302e8[];
extern "C" char DAT_1432302f0[];
extern "C" void ShutdownGuardedSingletons(void);  // 1417946e0

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" long long* sub_1406470c0(void) {
    if (GetStaticSingletonInstance_guard <= _Init_thread_epoch)
        return (long long*)GetStaticSingletonInstance_static_data;
    crt_Init_thread_header(&GetStaticSingletonInstance_guard);
    if (GetStaticSingletonInstance_guard != -1)
        return (long long*)GetStaticSingletonInstance_static_data;
    BSTArrayHeapAllocator_ctor(GetStaticSingletonInstance_static_data);
    BSTArrayBase_ctor(GetStaticSingletonInstance_static_BSTArrayBase);
    BSTArrayHeapAllocator_ctor(GetStaticSingletonInstance_static_BSTArrayHeapAllocator);
    BSTArrayBase_ctor(GetStaticSingletonInstance_static_BSTArrayBase_2);
    BSTArrayHeapAllocator_ctor(GetStaticSingletonInstance_static_BSTArrayHeapAllocator_2);
    BSTArrayBase_ctor(GetStaticSingletonInstance_static_BSTArrayBase_3);
    *(long long*)GetStaticSingletonInstance_static_ptr = 0;
    *(unsigned char*)GetStaticSingletonInstance_static_flag = 0;
    crt_atexit(ShutdownGuardedSingletons);
    crt_Init_thread_footer(&GetStaticSingletonInstance_guard);
    return (long long*)GetStaticSingletonInstance_static_data;
}
