// name: RaceSexMenuEvent::GetNameChangedEventSource  // src: GUESS (confidence: medium) (static event source; ChangeName sends to it and BGSSaveLoadManager's NameChangedEvent sink registers there)
// Magic-static accessor: constructs a table of three (vector-ctor, array) pairs plus counters at 0x143258590; registers atexit dtor.
#include "global_names.h"  // global names
extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" int DAT_1432585e8;
extern "C" char DAT_143258590[];
extern "C" char DAT_1432585a0[];
extern "C" char DAT_1432585a8[];
extern "C" char DAT_1432585b8[];
extern "C" char DAT_1432585c0[];
extern "C" char DAT_1432585d0[];
extern "C" long long DAT_1432585d8;
extern "C" char DAT_1432585e0;

extern "C" void BSTArrayBase_ctor(void* array /* src: GUESS (medium) */);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_ctor(void* ctor /* src: GUESS (medium) */);  // 140ce0cb0
extern "C" void ReleaseStaticHolders_a96c0(void);  // 1417a96c0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" void* sub_1409676e0() {
    // Fast path: guard already initialised.
    if (GetStaticVectorTable_guard <= _Init_thread_epoch)
        return GetStaticVectorTable_static_data;
    crt_Init_thread_header(&GetStaticVectorTable_guard);
    if (GetStaticVectorTable_guard != -1)
        return GetStaticVectorTable_static_data;
    char* volatile cur;
    try {
        cur = GetStaticVectorTable_static_data;
        BSTArrayHeapAllocator_ctor(GetStaticVectorTable_static_data);
        BSTArrayBase_ctor(GetStaticVectorTable_static_BSTArrayBase);
        cur = GetStaticVectorTable_static_BSTArrayHeapAllocator;
        BSTArrayHeapAllocator_ctor(GetStaticVectorTable_static_BSTArrayHeapAllocator);
        BSTArrayBase_ctor(GetStaticVectorTable_static_BSTArrayBase_2);
        cur = GetStaticVectorTable_static_BSTArrayHeapAllocator_2;
        BSTArrayHeapAllocator_ctor(GetStaticVectorTable_static_BSTArrayHeapAllocator_2);
        BSTArrayBase_ctor(GetStaticVectorTable_static_BSTArrayBase_3);
        GetStaticVectorTable_static_qword = 0;
        GetStaticVectorTable_static_flag = 0;
        crt_atexit(ReleaseStaticHolders_a96c0);
        crt_Init_thread_footer(&GetStaticVectorTable_guard);
    } catch (...) {
        throw;
    }
    return GetStaticVectorTable_static_data;
}
