// name: GetStaticArrayTriple  // src: GUESS (confidence: medium) (function-local static at 0x1431a5630: three BSTArrays {allocator +0, base +0x10} at +0x00/+0x18/+0x30, a qword and a byte; constructed once (magic static, atexit sub_141746de0) and returned)
// Retail 0x140285e20 (229 B).
#include "global_names.h"  // global names

extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_1431a5688;  // guard
extern "C" char DAT_1431a5630[];  // the static object
extern "C" char DAT_1431a5640[];
extern "C" char DAT_1431a5648[];
extern "C" char DAT_1431a5658[];
extern "C" char DAT_1431a5660[];
extern "C" char DAT_1431a5670[];
extern "C" char DAT_1431a5678[];
extern "C" char DAT_1431a5680[];
extern "C" void InitStaticArrayTriple(void);  // 141746de0: its atexit destructor

extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0: BSTArrayHeapAllocator ctor
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970: BSTArrayBase ctor
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

extern "C" char* sub_140285e20() {
    if (GetStaticArrayTriple_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&GetStaticArrayTriple_guard);
        if (GetStaticArrayTriple_guard == -1) {
            BSTArrayHeapAllocator_ctor(GetStaticArrayTriple_static_data);
            BSTArrayBase_ctor(GetStaticArrayTriple_static_BSTArrayBase);
            BSTArrayHeapAllocator_ctor(GetStaticArrayTriple_static_BSTArrayHeapAllocator);
            BSTArrayBase_ctor(GetStaticArrayTriple_static_BSTArrayBase_2);
            BSTArrayHeapAllocator_ctor(GetStaticArrayTriple_static_BSTArrayHeapAllocator_2);
            BSTArrayBase_ctor(GetStaticArrayTriple_static_BSTArrayBase_3);
            *(unsigned long long*)GetStaticArrayTriple_static_ptr = 0;
            GetStaticArrayTriple_static_flag[0] = 0;
            crt_atexit(InitStaticArrayTriple);
            crt_Init_thread_footer(&GetStaticArrayTriple_guard);
        }
    }
    return GetStaticArrayTriple_static_data;
}
