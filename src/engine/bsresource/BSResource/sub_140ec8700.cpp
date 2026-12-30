// name: BSResource::BPlusTree::Cursor::RefreshEntry  // src: GUESS (confidence: medium) (validates cursor depth against tree level count, fetches leaf entry via FindWithCursor, caches it in)
// sub_140ec8700 -- cursor refresh: if the global container (DAT_14331b4c0+0x10) accepts (self, key) and the cursor
// depth (+0xa0) equals its level count (+0x2c), fetch the current leaf entry; on success cache it in +0xa8 and
// return it via *out.
#include "types/Struct_140ec8d00.h"
#include "types/BPlusTreeCursorState.h"
#include "types/Struct_140ec9c20.h"
#include "field_vcall_ref_extra_handle.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ec8700_DAT_14331b4c0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ec8700_DAT_14331b4c0 {
    unsigned char _pad_0[0x10];
    unsigned char tree[0x1C];          // 10  src: GUESS (medium)
    unsigned int treeDepth;                 // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec8700_DAT_14331b4c0) == 0x30, "Struct_140ec8700_DAT_14331b4c0 layout");
}

struct BPlusTreeCursorState;

namespace {
// Struct_140ec8700_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec8700_out {
    void* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec8700_out) == 0x8, "Struct_140ec8700_out layout");
}

namespace {
// Struct_140ec8700_level: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec8700_level {
    unsigned char _pad_0[0x3FC];
    unsigned int entryCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec8700_level) == 0x400, "Struct_140ec8700_level layout");
}

extern "C" char* DAT_14331b4c0;
extern "C" unsigned char BSResource_BPlusTree_FindWithCursor(void* cont, BPlusTreeCursorState* self, void* key);  // 140ecb020

extern "C" bool sub_140ec8700(BPlusTreeCursorState* self /* src: GUESS (high) */, Struct_140ec9c20* key /* src: GUESS (medium) */, Struct_140ec8700_out* out /* src: GUESS (high) */) {
    if (BSResource_BPlusTree_FindWithCursor(((Struct_140ec8700_DAT_14331b4c0*)g_BSResource_InitEntryDB_ptr)->tree, self, key)) {
        unsigned levelCount = ((Struct_140ec8700_DAT_14331b4c0*)g_BSResource_InitEntryDB_ptr)->treeDepth;  // src: GUESS (medium)
        if ((unsigned int)self->entryIndex == levelCount) {
            Struct_140ec8700_level* level = (Struct_140ec8700_level*)(F_(char*, self, (unsigned long long)(levelCount - 1) * 0x10));  // src: GUESS (medium)
            unsigned entryIndex = F_(unsigned, self, 0x80 + (unsigned long long)(levelCount - 1) * 4);  // src: GUESS (medium)
            unsigned entryCount = level->entryCount & 0x7fffffff;  // src: GUESS (low)
            if (entryIndex < entryCount) {
                Struct_140ec8d00* entry = (Struct_140ec8d00*)(F_(void*, level, (unsigned long long)entryIndex * 8));  // src: GUESS (medium)
                self->currentPage = entry;
                out->entry = entry;
                return true;
            }
        }
    }
    return false;
}
