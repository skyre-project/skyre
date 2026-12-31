// name: BGSLocation::LoadGameMetaData  // src: LE_MAP (order: between 14029b350 and 14029b860, callees or strings agree)
// Locks a global table, iterates sub_140637e10 results calling sub_14029c3a0 per entry, then unlocks (TLS tag saved/restored).
#include "mem_context.h"
#include "mem_context.h"
#include "types/BGSLoadGameBuffer.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Table;
struct Value;

extern "C" char DAT_1431a5738[];
extern "C" char DAT_14207b720[];
extern "C" unsigned int DAT_14369a278;

extern "C" bool BSTScatterTable_InsertOrAssign_9c3a0(void*, const void*, const void*, void*);  // 14029c3a0
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520

extern "C" void sub_14029b690(BGSLoadGameBuffer* self /* src: GUESS (low) */) {
    void* entry[3];  // src: GUESS (medium) per-iteration record filled by sub_140637e70
    char scratch[8];  // src: GUESS (low) extra out buffer for sub_14029c3a0
    char key[8];  // src: GUESS (medium) filled by sub_140637ab0, passed as const int* key
    size_t count;  // src: GUESS (medium) entry count from sub_140637e10
    entry[1] = (void*)0xFFFFFFFFFFFFFFFEull;
    AutoMemContext tagGuard(MC_GAME_WORLD);  // src: GUESS (low)
    entry[2] = MetaMapLock;
    BSReadWriteLock_LockForWrite(MetaMapLock);
    count = self->ReadVarCount();
    if (count) {
        do {
            entry[0] = 0;
            self->ReadTag3((int*)key);
            self->LoadDataEndian(entry, 8);
            BSTScatterTable_InsertOrAssign_9c3a0(g_BGSLocation_data, key, entry, scratch);
        } while (--count);
    }
    BSReadWriteLock_UnlockForWrite(MetaMapLock);
}
