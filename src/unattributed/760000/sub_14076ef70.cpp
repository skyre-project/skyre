// name: Pickpocket::GetEventSource  // src: GUESS (confidence: high) (Guarded static event source; AttemptPickpocket sends player and target, PickpocketToMiscStatHandler registers there)
// Thread-safe lazy init of the static record table at DAT_143244d10 (three pointer/value pairs); returns its address.
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_143244d10[];
extern "C" char DAT_143244d20[];
extern "C" char DAT_143244d28[];
extern "C" char DAT_143244d38[];
extern "C" char DAT_143244d40[];
extern "C" char DAT_143244d50[];
extern "C" long long DAT_143244d58;
extern "C" unsigned char DAT_143244d60;
extern "C" int DAT_143244d68;
extern "C" unsigned long DAT_14369a278;
extern "C" void sub_14179b660(void);
extern "C" char* BSTArrayBase_ctor(void* record /* src: GUESS (low) record passed to teardown-registered ctor */);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* record /* src: GUESS (low) record passed to ctor */);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

#define CALL(x) do { try { x; } catch (...) { throw; } } while (0)

extern "C" char* sub_14076ef70() {
    char* base = GetStaticRecordTable_static_data;  // src: GUESS (medium) first record in the table
    unsigned long idx = g_tls_index;  // src: GUESS (low) TLS slot index
    unsigned long off = 0x2a08;  // src: GUESS (low) per-thread slot offset
    // Fast path: this thread already passed the init guard.
    char* tls = ((char**)__readgsqword(0x58))[idx];  // src: GUESS (medium) thread-local block
    if (GetStaticRecordTable_guard <= *(int*)(tls + off))
        return base;
    crt_Init_thread_header(&GetStaticRecordTable_guard);
    if (GetStaticRecordTable_guard != -1)
        return base;
    char* volatile cur = base;  // src: GUESS (low) current record while initialising
    CALL(BSTArrayHeapAllocator_ctor(base));
    CALL(BSTArrayBase_ctor(GetStaticRecordTable_static_BSTArrayBase));
    cur = GetStaticRecordTable_static_BSTArrayHeapAllocator;
    CALL(BSTArrayHeapAllocator_ctor(GetStaticRecordTable_static_BSTArrayHeapAllocator));
    CALL(BSTArrayBase_ctor(GetStaticRecordTable_static_BSTArrayBase_2));
    cur = GetStaticRecordTable_static_BSTArrayHeapAllocator_2;
    CALL(BSTArrayHeapAllocator_ctor(GetStaticRecordTable_static_BSTArrayHeapAllocator_2));
    CALL(BSTArrayBase_ctor(GetStaticRecordTable_static_BSTArrayBase_3));
    GetStaticRecordTable_static_qword = 0;
    GetStaticRecordTable_static_flag = 0;
    CALL(crt_atexit(sub_14179b660));
    crt_Init_thread_footer(&GetStaticRecordTable_guard);
    return base;
}
