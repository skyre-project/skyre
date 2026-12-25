// name: LockedTableGetU16Field  // src: GUESS (confidence: low) (locks a global table's critical section, reads a u16 at 24-byte-stride record+0x12, unlocks; owner u)
// sub_140f1a970: lock table at base+0x3080, return u16 field at record[a1].+0x12 (24-byte stride), unlock.
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char* DAT_14331dbe8;

extern "C" unsigned int sub_140f1a970(unsigned int recordIndex /* src: GUESS (medium) */) {
    u64 idx = recordIndex;  // src: GUESS (medium) working index, reused for the result
    EnterCriticalSection((LPCRITICAL_SECTION)(g_GetOrCreateSingletonPool_ptr + 0x3080));
    idx = *(unsigned short*)(g_GetOrCreateSingletonPool_ptr + 0x18 * idx + 0x12);
    LeaveCriticalSection((LPCRITICAL_SECTION)(g_GetOrCreateSingletonPool_ptr + 0x3080));
    return idx;
}
