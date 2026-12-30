// name: BSTScatterTable::Insert  // src: GUESS (confidence: low) (Brent-style open-addressing insert with a grow check first; generic table, folder class doesn't matc)
// sub_140e73df0: open-addressing hash-table insert/relink (Brent-style): 0x30-byte nodes (key/next at +0x10/+0x18, value pair at +0x20/+0x28, 4 words at +0x30); the 4 incoming args are passed through to the grow check sub_140e743f0 first.
#include "types/Struct_140e743f0.h"
#include "skd_ints.h"

namespace {
// Struct_140e73df0_nodeBase_el: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140e73df0_nodeBase_el {
    unsigned char unk00[0x10];          // 00
    unsigned long long chainNext;           // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];        // 18
};
}
struct GString;

namespace {
// Struct_140e73df0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e73df0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140e73df0_unk00) == 0x10, "Struct_140e73df0_unk00 layout");
}

namespace {
struct Struct_140e73df0_nodeBase;
}

namespace {
// Struct_140e73df0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e73df0_node {
    unsigned char _pad_0[0x10];
    unsigned long long freeSlot;           // 10  src: GUESS (low)
    unsigned long long homeBucket;           // 18  src: GUESS (medium)
    unsigned long long key;           // 20  src: GUESS (medium)
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_140e73df0_node) == 0x40, "Struct_140e73df0_node layout");
}

namespace {
// Struct_140e73df0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e73df0_table {
    Struct_140e73df0_nodeBase* nodeBase;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140e73df0_table) == 0x8, "Struct_140e73df0_table layout");
}
extern "C" void GHashSetBase_CheckExpand_743f0(void* tableArg /* src: GUESS (medium) */, void* keyArg /* src: GUESS (low) */, void* entryArg /* src: GUESS (medium) */, unsigned long long hashArg /* src: GUESS (medium) */);  // 140e743f0
extern "C" char* GHashsetCachedNodeEntry_ctor_74190(void* dst, void* src);  // 140e74190
extern "C" unsigned long long* GString_ctor_fc640(GString* self, void* src);  // 140cfc640
extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" unsigned long long GStringLH_CopyConstructHelper(void* out, void* src);  // 140cfe4b0

extern "C" unsigned long long sub_140e73df0(Struct_140e73df0_table* table /* src: GUESS (medium) */, Struct_140e743f0* key /* src: GUESS (low) */, Struct_140e73df0_unk00* entry /* src: GUESS (medium) */, unsigned long long hash /* src: GUESS (medium) */) {
    GHashSetBase_CheckExpand_743f0(table, key, entry, hash);
    unsigned long long bucket = hash & ((Struct_140e73df0_unk00*)table->nodeBase)->unk08;  // src: GUESS (medium)
    ++*(unsigned long long*)table->nodeBase;
    char* nodeBase = (char*)table->nodeBase;  // src: GUESS (medium)
    Struct_140e73df0_node* node = (Struct_140e73df0_node*)&((Struct_140e73df0_nodeBase_el*)nodeBase)[bucket];  // src: GUESS (medium)
    unsigned long long returnWord;  // src: GUESS (low)
    if (node->freeSlot == 0xFFFFFFFFFFFFFFFEull) {
        // empty home slot: write the entry directly
        node->freeSlot = 0xFFFFFFFFFFFFFFFFull;
        GStringLH_CopyConstructHelper(&node->key, entry);
        GString_ctor_fc640((GString*)&node->unk28, &entry->unk08);
        node->unk30 = ((unsigned int*)entry)[4];
        node->unk34 = ((unsigned int*)entry)[5];
        node->unk38 = ((unsigned int*)entry)[6];
        returnWord = (unsigned int)((unsigned int*)entry)[7];
        node->unk3C = returnWord;
    } else {
        unsigned long long freeSlot = bucket;  // src: GUESS (medium)
        do {
            freeSlot = ((Struct_140e73df0_unk00*)nodeBase)->unk08 & (freeSlot + 1);
        } while (((Struct_140e73df0_nodeBase_el*)nodeBase)[freeSlot].chainNext != 0xFFFFFFFFFFFFFFFEull);
        unsigned long long homeBucket = node->homeBucket;  // src: GUESS (medium)
        if (homeBucket == bucket) {
            // occupant belongs to its own chain: move it to the free slot, take this one
            GHashsetCachedNodeEntry_ctor_74190((char*)&((Struct_140e73df0_nodeBase_el*)nodeBase)[freeSlot].chainNext, &node->freeSlot);
            GString_assign_fd1f0(&node->key, entry);
            GString_assign_fd1f0(&node->unk28, &entry->unk08);
            node->unk30 = ((unsigned int*)entry)[4];
            node->unk3C = ((unsigned int*)entry)[7];
            node->unk34 = ((unsigned int*)entry)[5];
            returnWord = (unsigned int)((unsigned int*)entry)[6];
            node->unk38 = returnWord;
            node->freeSlot = freeSlot;
        } else {
            // occupant is foreign: walk its chain to relink the predecessor
            u64* link = (u64*)&((Struct_140e73df0_nodeBase_el*)nodeBase)[homeBucket].chainNext;  // src: GUESS (medium)
            unsigned long long next = *link;  // src: GUESS (medium)
            while (*link != bucket) {
                link = (u64*)&((Struct_140e73df0_nodeBase_el*)nodeBase)[next].chainNext;
                next = *link;
            }
            GHashsetCachedNodeEntry_ctor_74190((char*)&((Struct_140e73df0_nodeBase_el*)nodeBase)[freeSlot].chainNext, &node->freeSlot);
            *link = freeSlot;
            GString_assign_fd1f0(&node->key, entry);
            GString_assign_fd1f0(&node->unk28, &entry->unk08);
            node->unk30 = ((unsigned int*)entry)[4];
            node->unk3C = ((unsigned int*)entry)[7];
            node->unk34 = ((unsigned int*)entry)[5];
            returnWord = (unsigned int)((unsigned int*)entry)[6];
            node->unk38 = returnWord;
            node->freeSlot = 0xFFFFFFFFFFFFFFFFull;
        }
    }
    node->homeBucket = bucket;
    return returnWord;  // src: GUESS (low)
}
