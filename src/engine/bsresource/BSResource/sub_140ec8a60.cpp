// name: BSResource::ResourceEntry::Bind  // src: GUESS (confidence: low) (looks up key in global tree, validates slot, caches entry at +0xa8, then calls helper)
// sub_140ec8a60 -- look up a node in the global tree, validate its slot, cache the entry pointer at +0xa8 and apply sub_140ec87d0
#include "types/BPlusTreeCursorState.h"
#include "types/Struct_140ec9c20.h"
#include "global_names.h"  // global names
struct BPlusTreeCursorState;

namespace {
// Struct_140ec8a60_self_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ec8a60_self_el {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140ec8a60_self_el) == 0x10, "Struct_140ec8a60_self_el layout");
}

namespace {
// Struct_140ec8a60_DAT_14331b4c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ec8a60_DAT_14331b4c0 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x1C];  // +10
    int unk2C;  // 2C
};
static_assert(sizeof(Struct_140ec8a60_DAT_14331b4c0) == 0x30, "Struct_140ec8a60_DAT_14331b4c0 layout");
}

namespace {
// Struct_140ec8a60_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ec8a60_self {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ec8a60_self) == 0x88, "Struct_140ec8a60_self layout");
}

namespace {
// Struct_140ec8a60_leaf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec8a60_leaf {
    unsigned char _pad_0[0x3FC];
    unsigned int unk3FC;  // 3FC
};
static_assert(sizeof(Struct_140ec8a60_leaf) == 0x400, "Struct_140ec8a60_leaf layout");
}
extern "C" char* DAT_14331b4c0;
extern "C" unsigned char BSResource_BPlusTree_FindWithCursor(void*, BPlusTreeCursorState*, void*);  // 140ecb020
extern "C" void BSResource_CreateEntryStream(BPlusTreeCursorState*, void*, void*, void*);  // 140ec87d0
extern "C" bool sub_140ec8a60(BPlusTreeCursorState* self, Struct_140ec9c20* key /* src: GUESS (medium) */, void** argB /* src: GUESS (low) */, long long argC /* src: GUESS (low) */) {  // src: GUESS (confidence: medium) (read off the code: self -> BPlusTreeCursorState)
    // FindWithCursor (sub_140ecb020) on the global tree locates this node
    if (BSResource_BPlusTree_FindWithCursor((char*)&((Struct_140ec8a60_DAT_14331b4c0*)g_BSResource_InitEntryDB_ptr)->unk10[0], self, key)) {
        if (self->entryIndex == ((Struct_140ec8a60_DAT_14331b4c0*)g_BSResource_InitEntryDB_ptr)->unk2C) {
            unsigned slotIndex = ((Struct_140ec8a60_DAT_14331b4c0*)g_BSResource_InitEntryDB_ptr)->unk2C - 1;  // src: GUESS (medium)
            Struct_140ec8a60_leaf* leaf = (Struct_140ec8a60_leaf*)((Struct_140ec8a60_self_el*)self)[(unsigned long long)slotIndex].unk00;  // src: GUESS (medium)
            unsigned entryIndex = ((unsigned*)(((Struct_140ec8a60_self*)self)->unk80))[(unsigned long long)slotIndex];  // src: GUESS (medium)
            if (entryIndex < (leaf->unk3FC & 0x7fffffff)) {
                long long entry = ((long long*)leaf)[(unsigned long long)entryIndex];  // src: GUESS (medium)
                // cache the resolved entry on self, then hand it to the stream helper
                *(long long*)&self->currentPage = entry;
                BSResource_CreateEntryStream(self, (void*)entry, argB, (void*)argC);
                return true;
            }
        }
    }
    return false;
}
