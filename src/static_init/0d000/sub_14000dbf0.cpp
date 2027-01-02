// name: InitGlobalHashTable  // src: GUESS (confidence: medium) (sizes power-of-two table >=512, allocates 16-byte entries from pool, zeroes slots, registers atexit )
// Static-initializer thunk: sizes a global open-hash table (power of two >= 512,
// capped by a 31-step loop), allocates 16-byte entries from a pool allocator and
// marks every slot empty, then schedules teardown with atexit.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
extern "C" unsigned int g_mask_142077e80;
extern "C" unsigned int g_free_142077e84;
extern "C" void __cdecl ClearEntriesAndFree_On();  // 141740160
extern "C" {
extern unsigned g_InitGlobalHashTable_int;
extern unsigned long long* g_InitGlobalHashTable_ptr;
struct MemoryManager;
void ClearEntriesAndFree_On();
int atexit(void (*)());
}
extern "C" void sub_14000dbf0()
{
    unsigned n = 1;
    int i = 0x1f;
    do {
        if (i-- == 0) break;
        n = n * 2;
    } while (n < 0x200);
    g_InitGlobalHashTable_int = n;
    g_mask_142077e80 = n;
    g_free_142077e84 = n;
    g_InitGlobalHashTable_ptr = (unsigned long long*)MemoryManager::Instance().Allocate((unsigned long long)n << 4, 0, 0);
    if (g_InitGlobalHashTable_ptr != 0 && g_InitGlobalHashTable_int != 0) {
        unsigned long long* p = g_InitGlobalHashTable_ptr + 1;
        unsigned c = g_InitGlobalHashTable_int;
        do {
            *p = 0;
            p += 2;
            c = c - 1;
        } while (c != 0);
    }
    atexit(ClearEntriesAndFree_On);
}
