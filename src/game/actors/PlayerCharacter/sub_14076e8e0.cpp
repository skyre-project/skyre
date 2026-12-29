// name: Bounty::GetEventSource  // src: GUESS (confidence: high) (static event source; SetCrimeGoldValue sends faction with old and new gold, BountyToMiscStatHandler registers on it)
// Thread-safe lazy init of the static record table at DAT_143244fb0 (three pointer/value pairs); returns its address.
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_143244fb0[];
extern "C" char DAT_143244fc0[];
extern "C" char DAT_143244fc8[];
extern "C" char DAT_143244fd8[];
extern "C" char DAT_143244fe0[];
extern "C" char DAT_143244ff0[];
extern "C" long long DAT_143244ff8;
extern "C" unsigned char DAT_143245000;
extern "C" int DAT_143245008;
extern "C" unsigned long DAT_14369a278;
extern "C" void sub_14179b120(void);
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

#define CALL(x) do { try { x; } catch (...) { throw; } } while (0)

extern "C" char* sub_14076e8e0() {
    char* base = PlayerCharacter_GetCrimeGoldTable_static_data;  // src: GUESS (medium)
    unsigned long idx = g_tls_index;  // src: GUESS (medium) TLS slot index
    unsigned long off = 0x2a08;  // src: GUESS (medium) per-thread offset of the init guard
    char* tls = ((char**)__readgsqword(0x58))[idx];  // src: GUESS (medium) thread-local block
    // Fast path: this thread's guard already reflects a completed init.
    if (PlayerCharacter_GetCrimeGoldTable_guard <= *(int*)(tls + off))
        return base;
    crt_Init_thread_header(&PlayerCharacter_GetCrimeGoldTable_guard);
    // Another thread finished the init while we waited on the lock.
    if (PlayerCharacter_GetCrimeGoldTable_guard != -1)
        return base;
    char* volatile cur = base;  // src: GUESS (low) progress marker across calls that may throw
    CALL(BSTArrayHeapAllocator_ctor(base));
    CALL(BSTArrayBase_ctor(PlayerCharacter_GetCrimeGoldTable_static_BSTArrayBase));
    cur = PlayerCharacter_GetCrimeGoldTable_static_BSTArrayHeapAllocator;
    CALL(BSTArrayHeapAllocator_ctor(PlayerCharacter_GetCrimeGoldTable_static_BSTArrayHeapAllocator));
    CALL(BSTArrayBase_ctor(PlayerCharacter_GetCrimeGoldTable_static_BSTArrayBase_2));
    cur = PlayerCharacter_GetCrimeGoldTable_static_BSTArrayHeapAllocator_2;
    CALL(BSTArrayHeapAllocator_ctor(PlayerCharacter_GetCrimeGoldTable_static_BSTArrayHeapAllocator_2));
    CALL(BSTArrayBase_ctor(PlayerCharacter_GetCrimeGoldTable_static_BSTArrayBase_3));
    PlayerCharacter_GetCrimeGoldTable_static_qword = 0;
    PlayerCharacter_GetCrimeGoldTable_static_flag = 0;
    // Register the teardown that runs at exit.
    CALL(crt_atexit(sub_14179b120));
    crt_Init_thread_footer(&PlayerCharacter_GetCrimeGoldTable_guard);
    return base;
}
