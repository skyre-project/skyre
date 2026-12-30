// LocksPicked: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LocksPicked.h
#include "types/LocksPicked.h"
#include "global_names.h"  // global names
extern "C" char DAT_143258070[];
extern "C" char DAT_143258080[];
extern "C" char DAT_143258088[];
extern "C" char DAT_143258098[];
extern "C" char DAT_1432580a0[];
extern "C" char DAT_1432580b0[];
extern "C" char DAT_1432580b8[];
extern "C" char DAT_1432580c0[];
extern "C" int DAT_1432580c8;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void sub_1417a76f0(void);

// sub_140950ba0  name: LocksPicked::func  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140950ba0 -- thread-safe function-local static accessor: returns the static block at 0x143258070 (three
// BSTArray-style members built by sub_140ce0cb0/sub_140ce0970 pairs, two zeroed trailing fields), constructing it on
// first use under the _Init_thread_header/footer guard (0x1432580c8) and registering its atexit destructor.
// static
long long* LocksPicked::func() {
    SKD_FN(140950ba0);
    if (LocksPicked_func_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&LocksPicked_func_guard);
        if (LocksPicked_func_guard == -1) {
            try {
                BSTArrayHeapAllocator_ctor(LocksPicked_func_static_data);
                BSTArrayBase_ctor(LocksPicked_func_static_BSTArrayBase);
                BSTArrayHeapAllocator_ctor(LocksPicked_func_static_BSTArrayHeapAllocator);
                BSTArrayBase_ctor(LocksPicked_func_static_BSTArrayBase_2);
                BSTArrayHeapAllocator_ctor(LocksPicked_func_static_BSTArrayHeapAllocator_2);
                BSTArrayBase_ctor(LocksPicked_func_static_BSTArrayBase_3);
                *(long long*)LocksPicked_func_static_ptr = 0;
                *(char*)LocksPicked_func_static_flag = 0;
                crt_atexit(sub_1417a76f0);
                crt_Init_thread_footer(&LocksPicked_func_guard);
            } catch (...) {
                throw;
            }
        }
    }
    return (long long*)LocksPicked_func_static_data;
}
