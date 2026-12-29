// name: HoursPassed::QEventSource  // src: LE_MAP (matched by reading the code, confidence: high: static event source fired by SleepWaitMenu while time passes; LE map has it in SleepWaitMenu)
// Thread-safe lazy init of the static record table at DAT_1432585f0 (three pointer/value pairs); returns its address.
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_1432585f0[];
extern "C" char DAT_143258600[];
extern "C" char DAT_143258608[];
extern "C" char DAT_143258618[];
extern "C" char DAT_143258620[];
extern "C" char DAT_143258630[];
extern "C" long long DAT_143258638;
extern "C" unsigned char DAT_143258640;
extern "C" int DAT_143258648;
extern "C" unsigned long DAT_14369a278;
extern "C" void sub_1417a99c0(void);
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

#define CALL(x) do { try { x; } catch (...) { throw; } } while (0)

extern "C" char* sub_140975b40() {
    char* base = GetMenuStaticRecordTable_static_data;  // src: GUESS (medium)
    unsigned long tlsSlot = g_tls_index;  // src: GUESS (low)
    unsigned long tlsOffset = 0x2a08;  // src: GUESS (medium)
    // Per-thread block lookup; the init flag is read before taking the guard lock.
    char* tls = ((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (low)
    if (GetMenuStaticRecordTable_guard <= *(int*)(tls + tlsOffset))
        return base;
    crt_Init_thread_header(&GetMenuStaticRecordTable_guard);
    if (GetMenuStaticRecordTable_guard != -1)
        return base;
    char* volatile cur = base;  // src: GUESS (low)
    CALL(BSTArrayHeapAllocator_ctor(base));
    CALL(BSTArrayBase_ctor(GetMenuStaticRecordTable_static_BSTArrayBase));
    cur = GetMenuStaticRecordTable_static_BSTArrayHeapAllocator;
    CALL(BSTArrayHeapAllocator_ctor(GetMenuStaticRecordTable_static_BSTArrayHeapAllocator));
    CALL(BSTArrayBase_ctor(GetMenuStaticRecordTable_static_BSTArrayBase_2));
    cur = GetMenuStaticRecordTable_static_BSTArrayHeapAllocator_2;
    CALL(BSTArrayHeapAllocator_ctor(GetMenuStaticRecordTable_static_BSTArrayHeapAllocator_2));
    CALL(BSTArrayBase_ctor(GetMenuStaticRecordTable_static_BSTArrayBase_3));
    GetMenuStaticRecordTable_static_qword = 0;
    GetMenuStaticRecordTable_static_flag = 0;
    CALL(crt_atexit(sub_1417a99c0));
    crt_Init_thread_footer(&GetMenuStaticRecordTable_guard);
    return base;
}
