// name: BSCullingProcess::ClearEntries  // src: GUESS (confidence: medium) (loops over 24-byte entries tearing down live objects, frees the block, resets count and data pointer)
#include "types/_nested.h"
#include "task_msg_handle_lock_ref_helpers.h"

namespace {
// Struct_140feed20_body_entries: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140feed20_body_entries {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140feed20_body_entries) == 0x18, "Struct_140feed20_body_entries layout");
}

// Opaque_140feed20_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140feed20_self;
// sub_140feed20 -- clear a heap array of 24-byte entries (count @+4, data @+0x20): tear down each live entry, free the block, reset header.
extern "C" void EmptyFunction_ef030(void*, void*);  // 140fef030
static void body(char* selfArg) {
    clib::BSTScatterTableBody* self = (clib::BSTScatterTableBody*)selfArg;
    char* entries = (char*)self->entries;  // src: GUESS (medium)
    if (entries != 0) {
        int remaining = self->capacity;  // src: GUESS (medium)
        if (remaining != 0) {
            do {
                remaining--;
                // Entry slot at +0x10 holds a live object; tear it down before the block is freed.
                if (((Struct_140feed20_body_entries*)entries)->unk10 != 0) {
                    EmptyFunction_ef030(entries, ((Struct_140feed20_body_entries*)entries)->unk08);
                    ((Struct_140feed20_body_entries*)entries)->unk10 = nullptr;
                }
                entries += 0x18;
            } while (remaining != 0);
            entries = (char*)self->entries;
        }
        MMFree(entries);
        *(long long*)&self->capacity = 0;
        self->entries = nullptr;
        self->good = 0;
        return;
    }
    *(long long*)&self->capacity = 0;
    self->good = 0;
}

extern "C" void sub_140feed20(Opaque_140feed20_self* self) {
    try {
        body((char*)self);
    } catch (...) { throw; }
}
