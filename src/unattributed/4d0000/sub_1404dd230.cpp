// name: ProcessEntryTree  // src: GUESS (confidence: low) (recursively walks an ID array at +0x18 count at +0x22, resolves each via global table vtable slot 2,)
// sub_1404dd230: recursive walk over a[i] entries resolved via DAT_1431ecc58 vtable+0x10; returns running success flag.
#include "types/BSNavmeshInfoMap.h"
#include "global_names.h"  // global names

// Opaque_1404dd230_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404dd230_ctx;

// Opaque_1404dd230_entries: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404dd230_entries;

namespace {
// Struct_1404dd230_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404dd230_entry {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_1404dd230_entry) == 0x30, "Struct_1404dd230_entry layout");
}

namespace {
// Struct_1404dd230_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404dd230_node {
    unsigned char _pad_0[0x18];
    void* entries;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x2];
    unsigned short childCount;  // 22  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1404dd230_node) == 0x28, "Struct_1404dd230_node layout");
}
extern "C" bool sub_1404dd230(Struct_1404dd230_node* node /* src: GUESS (medium) */, Opaque_1404dd230_ctx* ctx /* src: GUESS (medium) */);
extern "C" int BSTArray_PushBackIfAbsent(void* a, void* b);  // 1404dee10
extern "C" void* DAT_1431ecc58;

extern "C" bool sub_1404dd230(Struct_1404dd230_node* node /* src: GUESS (medium) */, Opaque_1404dd230_ctx* ctx /* src: GUESS (medium) */) {
    bool success = node != 0;  // src: GUESS (medium)
    if (node && BSTArray_PushBackIfAbsent(ctx, node) == 1) {
        unsigned short index = 0;  // src: GUESS (medium)
        for (;;) {
            if (index >= node->childCount)
                return success;  // src: GUESS (low)
            Opaque_1404dd230_entries* entries = (Opaque_1404dd230_entries*)node->entries;  // src: GUESS (low)
            unsigned entryId = entries ? ((unsigned*)entries)[index] : 0u;  // src: GUESS (low)
            // resolve entry through the global table's vtable slot 2
            Struct_1404dd230_entry* entry = (Struct_1404dd230_entry*)((BSNavmeshInfoMap*)BSNavmeshInfoMap_pInstance)->GetNavmeshInfo(entryId);  // src: GUESS (low)
            if (entry && entry->unk28 != 0) {
                if (success)
                    success = sub_1404dd230((Struct_1404dd230_node*)entry, ctx);  // src: GUESS (low)
            }
            ++index;
            if (!success)
                return success;  // src: GUESS (low)
        }
    }
    return success;  // src: GUESS (low)
}
