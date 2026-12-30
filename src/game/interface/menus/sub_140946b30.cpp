// name: SoulGemsUsed::QEventSource  // src: LE_MAP (matched by reading the code, confidence: high: static event source fired after recharging with a soul gem; LE map has it in InventoryMenu)
// sub_140946b30: thread-safe magic-static accessor for the three-pair global at DAT_143257e90 (qword handle +
// dword state, x3, then a qword and a byte, guard at DAT_143257ee8); registers the teardown thunk
// sub_1417a7190 with atexit. Same shape as sub_140905840 for a sibling singleton.
#include "global_names.h"  // global names
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_143257ee8;
extern "C" char DAT_143257e90[];
extern "C" char DAT_143257ea0[];
extern "C" char DAT_143257ea8[];
extern "C" char DAT_143257eb8[];
extern "C" char DAT_143257ec0[];
extern "C" char DAT_143257ed0[];
extern "C" char DAT_143257ed8[];
extern "C" char DAT_143257ee0[];

extern "C" char* BSTArrayHeapAllocator_ctor(void* pair /* src: GUESS (low) */);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* pair /* src: GUESS (low) */);  // 140ce0970
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void sub_1417a7190();

extern "C" char* sub_140946b30() {
    try {
        if (GetThreadSafeSingleton_guard <= _Init_thread_epoch) return GetThreadSafeSingleton_static_data;
        crt_Init_thread_header(&GetThreadSafeSingleton_guard);
        if (GetThreadSafeSingleton_guard != -1) return GetThreadSafeSingleton_static_data;
        BSTArrayHeapAllocator_ctor(GetThreadSafeSingleton_static_data);
        BSTArrayBase_ctor(GetThreadSafeSingleton_static_BSTArrayBase);
        BSTArrayHeapAllocator_ctor(GetThreadSafeSingleton_static_BSTArrayHeapAllocator);
        BSTArrayBase_ctor(GetThreadSafeSingleton_static_BSTArrayBase_2);
        BSTArrayHeapAllocator_ctor(GetThreadSafeSingleton_static_BSTArrayHeapAllocator_2);
        BSTArrayBase_ctor(GetThreadSafeSingleton_static_BSTArrayBase_3);
        *(long long*)GetThreadSafeSingleton_static_ptr = 0;
        GetThreadSafeSingleton_static_flag[0] = 0;
        crt_atexit(sub_1417a7190);
        crt_Init_thread_footer(&GetThreadSafeSingleton_guard);
        return GetThreadSafeSingleton_static_data;
    } catch (...) {
        throw;
    }
}
