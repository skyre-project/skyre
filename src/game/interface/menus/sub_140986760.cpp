// name: TimesTrained::QEventSource  // src: LE_MAP (matched by reading the code, confidence: high: static event source fired when TrainingMenu trains a skill; LE map has it in TrainingMenu)
// Thread-safe lazy init of the static record table at DAT_143258a30 (three pointer/value pairs); returns its address.
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_143258a30[];
extern "C" char DAT_143258a40[];
extern "C" char DAT_143258a48[];
extern "C" char DAT_143258a58[];
extern "C" char DAT_143258a60[];
extern "C" char DAT_143258a70[];
extern "C" long long DAT_143258a78;
extern "C" unsigned char DAT_143258a80;
extern "C" int DAT_143258a88;
extern "C" unsigned long DAT_14369a278;
extern "C" void sub_1417a9e50(void);
extern "C" char* BSTArrayBase_ctor(void* entry /* src: GUESS (low) table entry to register */);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* entry /* src: GUESS (low) table entry to register */);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

#define CALL(x) do { try { x; } catch (...) { throw; } } while (0)

extern "C" char* sub_140986760() {
    char* base = GetStaticMenuTable_static_data;  // src: GUESS (medium) static record table start
    unsigned long idx = g_tls_index;  // src: GUESS (low) TLS slot index
    unsigned long off = 0x2a08;  // src: GUESS (low) per-thread offset of the init counter
    char* tls = ((char**)__readgsqword(0x58))[idx];  // src: GUESS (medium) per-thread block from TEB TLS array
    // Fast path: init already completed for this thread's view of the counter.
    if (GetStaticMenuTable_guard <= *(int*)(tls + off))
        return base;
    crt_Init_thread_header(&GetStaticMenuTable_guard);
    // Another thread finished the init while we waited for the lock.
    if (GetStaticMenuTable_guard != -1)
        return base;
    char* volatile cur = base;  // src: GUESS (low) cursor over the table entries
    CALL(BSTArrayHeapAllocator_ctor(base));
    CALL(BSTArrayBase_ctor(GetStaticMenuTable_static_BSTArrayBase));
    cur = GetStaticMenuTable_static_BSTArrayHeapAllocator;
    CALL(BSTArrayHeapAllocator_ctor(GetStaticMenuTable_static_BSTArrayHeapAllocator));
    CALL(BSTArrayBase_ctor(GetStaticMenuTable_static_BSTArrayBase_2));
    cur = GetStaticMenuTable_static_BSTArrayHeapAllocator_2;
    CALL(BSTArrayHeapAllocator_ctor(GetStaticMenuTable_static_BSTArrayHeapAllocator_2));
    CALL(BSTArrayBase_ctor(GetStaticMenuTable_static_BSTArrayBase_3));
    GetStaticMenuTable_static_qword = 0;
    GetStaticMenuTable_static_flag = 0;
    CALL(crt_atexit(sub_1417a9e50));
    crt_Init_thread_footer(&GetStaticMenuTable_guard);
    return base;
}
