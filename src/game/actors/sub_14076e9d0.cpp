// name: DaysJailed::GetEventSource  // src: GUESS (confidence: high) (static event source; ServePrisonTime sends jailSentence, DaysJailedToMiscStatHandler registers on it)
// Thread-safe lazy init of the static record table at DAT_143245130 (three pointer/value pairs); returns its address.
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_143245130[];
extern "C" char DAT_143245140[];
extern "C" char DAT_143245148[];
extern "C" char DAT_143245158[];
extern "C" char DAT_143245160[];
extern "C" char DAT_143245170[];
extern "C" long long DAT_143245178;
extern "C" unsigned char DAT_143245180;
extern "C" int DAT_143245188;
extern "C" unsigned long DAT_14369a278;
extern "C" void sub_14179b1e0(void);
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

#define CALL(x) do { try { x; } catch (...) { throw; } } while (0)

extern "C" char* sub_14076e9d0() {
    char* tableBase = GetStaticRecordTable_static_data_2;  // src: GUESS (medium) table start, returned to caller
    unsigned long tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index
    unsigned long tlsSlotOffset = 0x2a08;  // src: GUESS (low) per-thread block offset
    char* tlsBlock = ((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium) per-thread data block
    if (GetStaticRecordTable_guard_2 <= *(int*)(tlsBlock + tlsSlotOffset))
        return tableBase;  // src: GUESS (low)
    crt_Init_thread_header(&GetStaticRecordTable_guard_2);
    if (GetStaticRecordTable_guard_2 != -1)
        return tableBase;  // src: GUESS (low)
    char* volatile initCursor = tableBase;  // src: GUESS (low) volatile progress marker for the init steps
    CALL(BSTArrayHeapAllocator_ctor(tableBase));  // src: GUESS (low)
    CALL(BSTArrayBase_ctor(GetStaticRecordTable_static_BSTArrayBase_4));
    initCursor = GetStaticRecordTable_static_BSTArrayHeapAllocator_3;
    CALL(BSTArrayHeapAllocator_ctor(GetStaticRecordTable_static_BSTArrayHeapAllocator_3));
    CALL(BSTArrayBase_ctor(GetStaticRecordTable_static_BSTArrayBase_5));
    initCursor = GetStaticRecordTable_static_BSTArrayHeapAllocator_4;
    CALL(BSTArrayHeapAllocator_ctor(GetStaticRecordTable_static_BSTArrayHeapAllocator_4));
    CALL(BSTArrayBase_ctor(GetStaticRecordTable_static_BSTArrayBase_6));
    GetStaticRecordTable_static_qword_2 = 0;
    GetStaticRecordTable_static_flag_2 = 0;
    // sub_1415a7930 is atexit; registers ShutdownStaticHandles as the teardown
    CALL(crt_atexit(sub_14179b1e0));
    crt_Init_thread_footer(&GetStaticRecordTable_guard_2);
    return tableBase;  // src: GUESS (low)
}
