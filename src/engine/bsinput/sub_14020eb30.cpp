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
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14020eb30_entries) == 0x18, "Struct_14020eb30_entries layout");
}

// Opaque_14020eb30_freed: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14020eb30_freed;

namespace {
// Struct_14020eb30_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14020eb30_table {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_14020eb30_table) == 0x28, "Struct_14020eb30_table layout");
}
extern "C" void EmptyFunction_10e80(void* entry, void* sub);  // 140210e80
extern "C" void* MemoryManager_Deallocate_de6a0(char* mm, void* p, int aligned);  // 140cde6a0
extern "C" void BSFixedString_Release(void* entry);  // 140eb1100
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void* sub_14020eb30(Struct_14020eb30_table* table /* src: GUESS (medium) */) {
    Opaque_14020eb30_freed* freed;  // src: GUESS (medium)
    Struct_14020eb30_entries* entries = (Struct_14020eb30_entries*)table->unk20;  // src: GUESS (medium)
    if (entries) {
        int remaining = table->unk04;  // src: GUESS (high)
        if (remaining) {
            do {
                --remaining;
                if (entries->unk10) {
                    EmptyFunction_10e80(entries, ((Struct_14020eb30_entries_2*)entries)->unk08);
                    entries->unk10 = 0;
                    BSFixedString_Release(entries);
                }
                ++entries;
            } while (remaining);
            entries = (Struct_14020eb30_entries*)table->unk20;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        freed = (Opaque_14020eb30_freed*)MemoryManager_Deallocate_de6a0((char*)&MemoryManager_Instance_cbuffer, entries, 0);  // src: GUESS (low)
        *(unsigned long long*)&table->unk04 = 0;
        table->unk20 = 0;
        table->unk0C = 0;
    } else {
        *(unsigned long long*)&table->unk04 = 0;
        table->unk0C = 0;
    }
    return freed;  // src: GUESS (low)
}
