// name: BSResourceCursor::GetCurrentKey  // src: GUESS (confidence: medium) (resolves cursor slot at +0xa8 via sub_140ecb6c0, then copies the 12-byte record key to out-param)
// sub_140ec8c90 -- resolve the cursor record in the global tree (sub_140ecb6c0 fills the cached slot at +0xa8)
// and copy the record's 12-byte key out to a2.
#include "archive_index_key12.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ec8c90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec8c90_self {
    unsigned char _pad_0[0xA8];
    unsigned char cursor[0x8];  // A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec8c90_self) == 0xB0, "Struct_140ec8c90_self layout");
}

// Opaque_140ec8c90_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec8c90_result;
extern "C" void* BSBPlusTreeIterator_FetchNext(void*, void*, void*);  // 140ecb6c0
extern "C" void* sub_140ec8c90(Struct_140ec8c90_self* self /* src: GUESS (medium) */, K12* key /* src: GUESS (medium) */) {
    char** cursorSlot = (char**)&self->cursor;  // src: GUESS (medium)
    Opaque_140ec8c90_result* result = (Opaque_140ec8c90_result*)BSBPlusTreeIterator_FetchNext(g_BSResource_InitEntryDB_ptr + 0x10, self, cursorSlot);  // src: GUESS (low)
    K12* rec = (K12*)*cursorSlot;  // src: GUESS (medium)
    if (rec) {
        key->c = rec->c;
        unsigned long long v = ((unsigned long long)rec->b << 32) | rec->a;  // src: GUESS (low)
        key->a = v;
        key->b = v >> 32;
    }
    return result;
}
