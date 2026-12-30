// name: ClearRefCountedEntryArray  // src: GUESS (confidence: medium) (zeroes count at +0, releases 0x18-byte entries via refcount helpers, frees array through MemoryManag)
// sub_1409c0c40: release refcounted entries of a {count, array} table, free the array via MM, zero count.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_1409c0c40_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c0c40_table {
    unsigned int count;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* entries;                        // 08  src: GUESS (medium)
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_1409c0c40_table) == 0x20, "Struct_1409c0c40_table layout");
}

// Opaque_1409c0c40_array: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409c0c40_array;

namespace {
// Struct_1409c0c40_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c0c40_entry {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1409c0c40_entry) == 0x18, "Struct_1409c0c40_entry layout");
}
extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_1409c0c40(Struct_1409c0c40_table* table /* src: GUESS (medium) */) {
    try {
        if ((int)table->count == 1) {
            // single entry: release inline entry, then the entry array
            BSScript_BoundScript_DecRef(table->unk18);
            BSScript_BoundScript_DecRef(table->unk10);
            BSScript_Object_ReleaseHeld(&table->entries);
            *(unsigned long long*)table = 0;
        } else if (table->count <= 1u) {
            *(unsigned long long*)table = 0;
        } else {
            unsigned index = 0;  // src: GUESS (medium)
            do {
                Struct_1409c0c40_entry* entry = ARRAY_ELEMENT(Struct_1409c0c40_entry, table->entries, index);  // src: GUESS (medium)
                BSScript_BoundScript_DecRef(entry->unk10);
                BSScript_BoundScript_DecRef(entry->unk08);
                BSScript_Object_ReleaseHeld(entry);
                ++index;
            } while (index < table->count);
            // free the entry array through the memory manager
            Opaque_1409c0c40_array* array = (Opaque_1409c0c40_array*)table->entries;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(array, false);
            *(unsigned long long*)table = 0;
        }
    } catch (...) {
        throw;
    }
}
