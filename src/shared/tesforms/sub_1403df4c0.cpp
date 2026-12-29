// name: ClearConditionsCache  // src: LE_MAP (matched by reading the code, confidence: high: deletes global 0x38-byte entries holding condition and two arrays, after alias filling; LE map name in TESQuest)
// Walks a global 8-byte-pointer table, resets/releases each entry's two sub-objects, frees each entry, then clears the table.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403df4c0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403df4c0_entry {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1403df4c0_entry) == 0x38, "Struct_1403df4c0_entry layout");
}

extern "C" void* DAT_1431e0780;
extern "C" unsigned int DAT_1431e0790;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_1403df4c0() {
    unsigned int entryCount = g_ShutdownStaticEntryTable_BSTArrayBase;  // src: GUESS (medium) element count of the global table
    if (entryCount) {
        void** cursor = (void**)g_TESQuest_FillRefAlias_BSTArrayHeapAllocator;  // src: GUESS (medium) walks the table entries
        void** endPtr = cursor + entryCount;  // src: GUESS (medium) one past the last entry
        if (cursor != endPtr) {
            do {
                Struct_1403df4c0_entry* entry = (Struct_1403df4c0_entry*)*cursor;  // src: GUESS (medium) current heap entry
                if (entry) {
                    if (entry->unk20 != 0) {
                        BSTArrayHeapAllocator_Deallocate(&entry->unk20);  // frees the first sub-object's buffer
                        entry->unk30 = 0;
                    }
                    BSTArrayBase_dtor_e0ca0(&entry->unk30);
                    BSTArrayHeapAllocator_dtor(&entry->unk20);
                    if (entry->unk08 != 0) {
                        BSTArrayHeapAllocator_Deallocate(&entry->unk08);  // frees the second sub-object's buffer
                        entry->unk18 = 0;
                    }
                    BSTArrayBase_dtor_e0ca0(&entry->unk18);
                    BSTArrayHeapAllocator_dtor(&entry->unk08);
                    // release the entry block itself (size 0x38)
                    operator_delete_sized(entry, 0x38);
                }
                ++cursor;
            } while (cursor != endPtr);
        }
    }
    if (g_TESQuest_FillRefAlias_BSTArrayHeapAllocator != 0) {
        BSTArrayHeapAllocator_Deallocate(&g_TESQuest_FillRefAlias_BSTArrayHeapAllocator);  // frees the table buffer itself
        g_ShutdownStaticEntryTable_BSTArrayBase = 0;
    }
}
