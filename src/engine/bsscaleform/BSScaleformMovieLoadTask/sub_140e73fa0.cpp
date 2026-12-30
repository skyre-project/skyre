// name: HashMap::Insert  // src: GUESS (confidence: medium) (grow-if-needed linear probe insert, node layout in comment below)
// sub_140e73fa0: hash-map insert (grow-if-needed, linear probe, place 0x30-byte node, relocate colliding chain)
// Node = 0x30 bytes {next@+0x10, naturalHash@+0x18, key@+0x20, value@+0x28, 16 bytes of payload@+0x30}; header {count, mask}.
#include "types/Struct_140e743f0.h"
#include "types/Struct_140e73fa0.h"
#include "skd_ints.h"

namespace {
// Struct_140e743f0_unk00_el: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140e743f0_unk00_el {
    unsigned char unk00[0x10];          // 00
    unsigned long long unk10;           // 10
    unsigned char _pad_18[0x18];        // 18
};
}
struct GString;

namespace {
// Struct_140e73fa0_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e73fa0_node_2 {
    unsigned char _pad_0[0x20];
    unsigned long long key;           // 20  src: GUESS (medium)
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_140e73fa0_node_2) == 0x30, "Struct_140e73fa0_node_2 layout");
}

namespace {
// Struct_140e73fa0_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e73fa0_base {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e73fa0_base) == 0x10, "Struct_140e73fa0_base layout");
}

namespace {
// Struct_140e73fa0_keyValue: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e73fa0_keyValue {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long valueSource;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e73fa0_keyValue) == 0x10, "Struct_140e73fa0_keyValue layout");
}

namespace {
// Struct_140e73fa0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e73fa0_node {
    unsigned char _pad_0[0x10];
    unsigned long long freeSlot;           // 10  src: GUESS (low)
    unsigned long long homeBucket;           // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_140e73fa0_node) == 0x40, "Struct_140e73fa0_node layout");
}

extern "C" unsigned long long* GString_ctor_fc640(GString* self, void* src);  // 140cfc640
extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" unsigned long long GStringLH_CopyConstructHelper(void* out, void* src);  // 140cfe4b0
extern "C" char* GHashsetCachedNodeEntry_ctor_74190(void* dst, void* src);  // 140e74190
extern "C" void* HashMap_SetCapacity(void* a1, void* a2, unsigned long long a3, void* a4);  // 140e74a50

extern "C" unsigned long long sub_140e73fa0(Struct_140e743f0* table /* src: GUESS (medium) */, Struct_140e743f0* heap /* src: GUESS (low) */, Struct_140e73fa0_keyValue* keyValue /* src: GUESS (medium) */, unsigned long long hash /* src: GUESS (medium) */) {
    unsigned long long newCap;  // src: GUESS (medium)
    Struct_140e73fa0* header = table->table;  // src: GUESS (medium)
    if (table->table) {
        unsigned long long mask = header->sizeMask;  // src: GUESS (medium)
        if (5ULL * header->entryCount <= (unsigned long long)(4 * mask + 4))
            goto LABEL_6;
        newCap = 2 * mask + 2;
    } else {
        newCap = 8;
    }
    HashMap_SetCapacity(table, heap, newCap, heap);
LABEL_6: {
    // bucket index = hash & mask
    unsigned long long bucket = table->table->sizeMask & hash;  // src: GUESS (high)
    ++*(unsigned long long*)table->table;
    char* base = (char*)table->table;
    Struct_140e73fa0_node* node = (Struct_140e73fa0_node*)&((Struct_140e743f0_unk00_el*)base)[bucket];  // src: GUESS (medium)
    unsigned int result;
    if (node->freeSlot == 0xFFFFFFFFFFFFFFFEULL) {
        // empty slot: place node directly
        node->freeSlot = 0xFFFFFFFFFFFFFFFFULL;
        GStringLH_CopyConstructHelper(&node->_pad_20, (unsigned long long*)keyValue->key);  // src: GUESS (confidence: low) (read off the code: member Struct_140e73fa0_node)
        unsigned int* srcVal = (unsigned int*)keyValue->valueSource;  // src: GUESS (medium)
        GString_ctor_fc640((GString*)&((Struct_140e73fa0_node_2*)node)->unk28, srcVal);
        node->unk30 = srcVal[2];
        node->unk34 = srcVal[3];
        node->unk38 = srcVal[4];
        result = srcVal[5];
        node->unk3C = result;
    } else {
        // occupied: probe for a free slot
        unsigned long long freeSlot = bucket;  // src: GUESS (medium)
        do {
            freeSlot = ((Struct_140e73fa0_base*)base)->sizeMask & (freeSlot + 1);
        } while (((Struct_140e743f0_unk00_el*)base)[freeSlot].unk10 != 0xFFFFFFFFFFFFFFFEULL);
        unsigned long long naturalHash = node->homeBucket;  // src: GUESS (medium)
        if (naturalHash == bucket) {
            // occupant belongs to this chain: move it to the free slot
            GHashsetCachedNodeEntry_ctor_74190((char*)&((Struct_140e743f0_unk00_el*)base)[freeSlot].unk10, &node->freeSlot);
            GString_assign_fd1f0(&((Struct_140e73fa0_node_2*)node)->key, (unsigned long long*)keyValue->key);
            unsigned int* srcVal = (unsigned int*)keyValue->valueSource;  // src: GUESS (medium)
            GString_assign_fd1f0(&((Struct_140e73fa0_node_2*)node)->unk28, srcVal);
            node->unk30 = srcVal[2];
            node->unk3C = srcVal[5];
            node->unk34 = srcVal[3];
            result = srcVal[4];
            node->unk38 = result;
            node->freeSlot = freeSlot;
        } else {
            // occupant is foreign: walk its chain to find the predecessor link
            u64* prevLink = (u64*)&((Struct_140e743f0_unk00_el*)base)[naturalHash].unk10;  // src: GUESS (medium)
            for (unsigned long long i = *prevLink; *prevLink != bucket; i = *prevLink)
                prevLink = (u64*)&((Struct_140e743f0_unk00_el*)base)[i].unk10;
            GHashsetCachedNodeEntry_ctor_74190((char*)&((Struct_140e743f0_unk00_el*)base)[freeSlot].unk10, &node->freeSlot);
            *prevLink = freeSlot;
            GString_assign_fd1f0(&((Struct_140e73fa0_node_2*)node)->key, (unsigned long long*)keyValue->key);
            unsigned int* srcVal = (unsigned int*)keyValue->valueSource;  // src: GUESS (medium)
            GString_assign_fd1f0(&((Struct_140e73fa0_node_2*)node)->unk28, srcVal);
            node->unk30 = srcVal[2];
            node->unk3C = srcVal[5];
            node->unk34 = srcVal[3];
            result = srcVal[4];
            node->unk38 = result;
            node->freeSlot = 0xFFFFFFFFFFFFFFFFULL;
        }
    }
    node->homeBucket = bucket;
    return result;
}
}
