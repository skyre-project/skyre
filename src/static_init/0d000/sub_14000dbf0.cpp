// name: InitGlobalHashTable  // src: GUESS (confidence: medium) (sizes power-of-two table >=512, allocates 16-byte entries from pool, zeroes slots, registers atexit )
// Static-initializer thunk: sizes a global open-hash table (power of two >= 512,
// capped by a 31-step loop), allocates 16-byte entries from a pool allocator and
// marks every slot empty, then schedules teardown with atexit.
extern "C" int atexit(void (__cdecl *)(void));

extern "C" unsigned int g_poolState_14369ac98;       // allocator init state (2 == ready)
extern "C" char g_pool_14369a810[];                  // allocator object
extern "C" unsigned int g_capacity_142077e7c;
extern "C" unsigned int g_mask_142077e80;
extern "C" unsigned int g_free_142077e84;
extern "C" char* g_entries_142077e98;
extern "C" void MemoryManager_OneTimeInit(void* pool, unsigned int* state);  // 140cde810
extern "C" char* MemoryManager_Allocate_size_align_aligned(void* pool, unsigned long long size, int a, int b);  // 140cde250
extern "C" void __cdecl ClearEntriesAndFree_On();  // 141740160

extern "C" void sub_14000dbf0()
{
    unsigned int cap = 1;
    int n = 0x1f;
    do {
        if (n == 0) break;
        cap *= 2;
        n--;
    } while (cap < 0x200);
    g_capacity_142077e7c = cap;
    g_mask_142077e80 = cap;
    g_free_142077e84 = cap;
    if (g_poolState_14369ac98 != 2)
        MemoryManager_OneTimeInit(g_pool_14369a810, &g_poolState_14369ac98);
    g_entries_142077e98 = MemoryManager_Allocate_size_align_aligned(g_pool_14369a810, (unsigned long long)cap << 4, 0, 0);
    if (g_entries_142077e98 && g_capacity_142077e7c) {
        unsigned long long* p = (unsigned long long*)(g_entries_142077e98 + 8);
        unsigned int c = g_capacity_142077e7c;
        do {
            *p = 0;
            p += 2;
            c--;
        } while (c != 0);
    }
    atexit(ClearEntriesAndFree_On);
}
