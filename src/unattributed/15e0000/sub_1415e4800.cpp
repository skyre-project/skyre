// name: UnregisterEntryById  // src: GUESS (confidence: low) (scans global table by id dword, unlinks chain node, destroys owned sub-object and frees 0x60-byte no)
#include "global_names.h"  // global names

namespace {
// Struct_1415e4800_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e4800_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char functorStorage[0x38];          // 08  src: GUESS (medium)
    void* ownedObj;                        // 40  src: GUESS (low)
    unsigned char _pad_48[0x8];
    void* ownerSlot;                        // 50  src: GUESS (low)
    void* nextEntry;                        // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e4800_entry) == 0x60, "Struct_1415e4800_entry layout");
}
extern "C" int DAT_14369ae88;
extern "C" char* DAT_14369ae78;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" __int64 sub_1415e4800(unsigned* id /* src: GUESS (low) */) {
    unsigned count = g_TESFileContainer_KillAll_BSTArrayBase;  // src: GUESS (medium) (global list size)
    unsigned tableIdx = 0;  // src: GUESS (medium) (scan position in table)
    Struct_1415e4800_entry* entry;  // src: GUESS (medium) (list entry matching id)
    if (count) {
        char** table = (char**)g_pEntry_3;  // src: GUESS (medium) (array of entry pointers)
        for (;;) {
            entry = (Struct_1415e4800_entry*)table[tableIdx];
            if (*id == entry->key) break;
            tableIdx++;
            if (tableIdx >= count) return count;
        }
        Struct_1415e4800_entry* prevEntry = 0;  // src: GUESS (medium) (predecessor in chain)
        while ((unsigned int*)entry->ownerSlot != id) {
            prevEntry = entry;
            entry = (Struct_1415e4800_entry*)entry->nextEntry;
            if (!entry) return count;
        }
        if (prevEntry) {
            prevEntry->nextEntry = entry->nextEntry;
        } else {
            char* nextEntry = (char*)entry->nextEntry;  // src: GUESS (medium) (next entry in chain)
            if (nextEntry) {
                table[tableIdx] = nextEntry;
            } else if (count == 1) {
                if (table) g_TESFileContainer_KillAll_BSTArrayBase = 0;
            } else {
                // shift the tail of the table down over the removed slot
                BSTArrayBase_MoveItems(&g_TESFileContainer_KillAll_BSTArrayBase, table, tableIdx, tableIdx + 1, count - tableIdx - 1, 8);
                --g_TESFileContainer_KillAll_BSTArrayBase;
            }
        }
        entry->nextEntry = 0;
        char* ownedObj = (char*)entry->ownedObj;  // src: GUESS (low) (owned sub-object)
        if (ownedObj) {
            bool freeFlag = ownedObj != (char*)&entry->functorStorage;  // src: GUESS (low) (whether object is embedded in entry)
            (*(void (**)(void*, bool))(*(char**)ownedObj + 0x20))(ownedObj, freeFlag);
            entry->ownedObj = 0;
        }
        return ((__int64 (*)(void*, unsigned))operator_delete_sized)(entry, 0x60);
    }
    return count;
}
