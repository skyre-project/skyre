// name: GetFineRecordTable  // src: GUESS (confidence: low) (thread-safe function-local static init with atexit destructor, only caller is PayFine, returns stati)
// Thread-safe lazy init of the static record table at DAT_143244e90 (three pointer/value pairs); returns its address.
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_143244e90[];
extern "C" char DAT_143244ea0[];
extern "C" char DAT_143244ea8[];
extern "C" char DAT_143244eb8[];
extern "C" char DAT_143244ec0[];
extern "C" char DAT_143244ed0[];
extern "C" long long DAT_143244ed8;
extern "C" unsigned char DAT_143244ee0;
extern "C" int DAT_143244ee8;
extern "C" unsigned long DAT_14369a278;
extern "C" void DestroyStaticEventSource_9b2a0(void);  // 14179b2a0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

#define CALL(x) do { try { x; } catch (...) { throw; } } while (0)

extern "C" char* sub_14076eac0() {
    char* recordTable = GetFineRecordTable_static_data;  // src: GUESS (medium)
    unsigned long tlsSlot = g_tls_index;  // src: GUESS (low)
    unsigned long tlsOffset = 0x2a08;  // src: GUESS (low)
    // Per-thread block; the init guard is only valid once it is past the counter check.
    char* tlsBlock = ((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (low)
    if (GetFineRecordTable_guard <= *(int*)(tlsBlock + tlsOffset))
        return recordTable;  // src: GUESS (low)
    crt_Init_thread_header(&GetFineRecordTable_guard);
    if (GetFineRecordTable_guard != -1)
        return recordTable;  // src: GUESS (low)
    char* volatile pending = recordTable;  // src: GUESS (low)
    CALL(BSTArrayHeapAllocator_ctor(recordTable));  // src: GUESS (low)
    CALL(BSTArrayBase_ctor(GetFineRecordTable_static_BSTArrayBase));
    pending = GetFineRecordTable_static_BSTArrayHeapAllocator;
    CALL(BSTArrayHeapAllocator_ctor(GetFineRecordTable_static_BSTArrayHeapAllocator));
    CALL(BSTArrayBase_ctor(GetFineRecordTable_static_BSTArrayBase_2));
    pending = GetFineRecordTable_static_BSTArrayHeapAllocator_2;
    CALL(BSTArrayHeapAllocator_ctor(GetFineRecordTable_static_BSTArrayHeapAllocator_2));
    CALL(BSTArrayBase_ctor(GetFineRecordTable_static_BSTArrayBase_3));
    GetFineRecordTable_static_qword = 0;
    GetFineRecordTable_static_flag = 0;
    CALL(crt_atexit(DestroyStaticEventSource_9b2a0));
    crt_Init_thread_footer(&GetFineRecordTable_guard);
    return recordTable;  // src: GUESS (low)
}
