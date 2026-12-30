// PathingNumericIDVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingNumericIDVisitor.h
#include "types/PathingNumericIDVisitor.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404e2fd0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e2fd0_table {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* buckets;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1404e2fd0_table) == 0x30, "Struct_1404e2fd0_table layout");
}

namespace {
// Struct_1404e2fd0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e2fd0_node {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned int mappedID;                 // 04  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e2fd0_node) == 0x10, "Struct_1404e2fd0_node layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" char DAT_1418dd868[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1404e2fd0  name: PathingNumericIDVisitor::FixupNumericID  // src: FO4_PDB (PathingNumericIDVisitor::FixupNumericID, vtable sim 0.89)
// Hash-table lookup: resolves *key through bucket chain, writes value back to *key, returns node.
// body: MUDCRAB (skyrim_shared/pathfinding/PathingNumericIDVisitor_4e2fd0.cpp)
void PathingNumericIDVisitor::LookupMappedID(unsigned int* arInOutID /* name src: FO4_PDB */) {
    SKD_FN(1404e2fd0);
    unsigned int newID = *arInOutID;  // src: GUESS (medium) starts as key, replaced by found value
    const Struct_1404e2fd0_table* table = (const Struct_1404e2fd0_table*)this->checkinIDRemap;  // src: GUESS (medium) hash table header
    unsigned int hash;
    BSCRC32_CRC_4Bytes(&hash, newID);
    char* buckets = (char*)table->buckets;  // src: GUESS (low)
    if (buckets) {
        const Struct_1404e2fd0_node* node = &((const Struct_1404e2fd0_node*)buckets)[hash & (table->capacity - 1)];  // src: GUESS (medium)
        if (node->next) {
            bool found = false;
            do {
                if (node->key == *arInOutID) {
                    newID = node->mappedID;
                    found = true;
                } else {
                    node = (const Struct_1404e2fd0_node*)node->next;
                }
            } while (!found && (const char*)node != (const char*)table->sentinel);
        }
    }
    *arInOutID = newID;
}

// sub_1404e30a0  name: PathingNumericIDVisitor::`scalar deleting destructor'  // src: FO4_PDB (PathingNumericIDVisitor::`scalar deleting destructor', vtable sim 0.73)
// BSPathingNumericIDVisitor scalar deleting dtor: set vtable; if (flags&1) sub_1415a743c(this,0x10); return this
PathingNumericIDVisitor* PathingNumericIDVisitor::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404e30a0);
    // Store the BSPathingNumericIDVisitor vtable pointer at offset 0.
    *(void**)this = BSPathingNumericIDVisitor_vftable;
    // Bit 0 requests freeing the object; the free call uses size 0x10.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
