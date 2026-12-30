// name: BSInputDevice::FreeEntryTable  // src: GUESS (confidence: medium) (finalizes 24-byte entries at table+0x20, frees the block via MemoryManager::Deallocate, resets count)
// sub_14020eb30: tear down an element array at a1+0x20 (24-byte entries, count at a1+4):
// finalize each live entry, release the block via the MemoryManager, reset the header fields.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14020eb30_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020eb30_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14020eb30_entries_2) == 0x10, "Struct_14020eb30_entries_2 layout");
}

namespace {
// Struct_14020eb30_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020eb30_entries {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14020eb30_entries) == 0x18, "Struct_14020eb30_entries layout");
}

// Opaque_14020eb30_freed: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14020eb30_freed;

namespace {
// Struct_14020eb30_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14020eb30_table {
    unsigned char _pad_0[0x4];
    unsigned int uiSize;  // 04
    unsigned int uiFree;  // 08
    unsigned int uiLastFree;  // 0C
    unsigned char _pad_10[0x10];
    void* pTable;  // 20
};
static_assert(sizeof(Struct_14020eb30_table) == 0x28, "Struct_14020eb30_table layout");
}
extern "C" void EmptyFunction_10e80(void* entry, void* sub);  // 140210e80
extern "C" void* MemoryManager_Deallocate_de6a0(char* mm, void* p, int aligned) throw(...);  // 140cde6a0
extern "C" void BSFixedString_Release(void* entry) throw(...);  // 140eb1100
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

namespace {
// the process allocator after its one-time setup (the setup runs only while the state word is not 2)
char* MemoryManager_Instance_14020eb30() {
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return (char*)&MemoryManager_Instance_cbuffer;
}
}

// body: MUDCRAB (unmapped/support/ScatterTable_20eb30.cpp)
extern "C" void sub_14020eb30(Struct_14020eb30_table* table /* src: GUESS (medium) */) noexcept {
    Struct_14020eb30_entries* entries = (Struct_14020eb30_entries*)table->pTable;  // src: GUESS (medium)
    if (entries) {
        unsigned int remaining = table->uiSize;  // src: GUESS (high)
        while (remaining) {
            --remaining;
            if (entries->next) {
                EmptyFunction_10e80(entries, ((Struct_14020eb30_entries_2*)entries)->unk08);
                entries->next = 0;
                BSFixedString_Release(entries);
            }
            ++entries;
        }
        void* pOld = table->pTable;
        MemoryManager_Deallocate_de6a0(MemoryManager_Instance_14020eb30(), pOld, 0);  // src: GUESS (low)
        table->uiSize = 0;
        table->uiFree = 0;
        table->pTable = 0;
        table->uiLastFree = 0;
    } else {
        table->uiSize = 0;
        table->uiFree = 0;
        table->uiLastFree = 0;
    }
}
