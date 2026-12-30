// name: Trespass::QEventSource  // src: LE_MAP (matched by reading the code, confidence: high: returns the function-local static event source used by NotifyOfTrespass and the sink functions; LE map name)
// sub_1407c35d0 -- thread-safe lazy construction of a function-local static: three {handle, array} pairs
// (sub_140ce0cb0 / sub_140ce0970 initialisers at +0x00/+0x10, +0x18/+0x28, +0x30/+0x40), a qword at +0x48 and a
// byte at +0x50, registered with atexit (sub_14179fc30); the guard dword is at +0x58.  Returns the static.
#include "global_names.h"  // global names
extern "C" char DAT_1432507b0[];
extern "C" char DAT_1432507c0[];
extern "C" char DAT_1432507c8[];
extern "C" char DAT_1432507d8[];
extern "C" char DAT_1432507e0[];
extern "C" char DAT_1432507f0[];
extern "C" long long DAT_1432507f8;
extern "C" char DAT_143250800;
extern "C" volatile int DAT_143250808;

extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(volatile int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(volatile int* guard);  // 1415a7d0c
extern "C" void sub_14179fc30(void);

extern "C" void* sub_1407c35d0() {
    try {
        if (GetAIStaticData_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&GetAIStaticData_guard);
            if (GetAIStaticData_guard == -1) {
                BSTArrayHeapAllocator_ctor(GetAIStaticData_static_data);
                BSTArrayBase_ctor(GetAIStaticData_static_BSTArrayBase);
                BSTArrayHeapAllocator_ctor(GetAIStaticData_static_BSTArrayHeapAllocator);
                BSTArrayBase_ctor(GetAIStaticData_static_BSTArrayBase_2);
                BSTArrayHeapAllocator_ctor(GetAIStaticData_static_BSTArrayHeapAllocator_2);
                BSTArrayBase_ctor(GetAIStaticData_static_BSTArrayBase_3);
                GetAIStaticData_static_qword = 0;
                GetAIStaticData_static_flag = 0;
                crt_atexit(sub_14179fc30);
                crt_Init_thread_footer(&GetAIStaticData_guard);
            }
        }
        return GetAIStaticData_static_data;
    } catch (...) {
        throw;
    }
}
