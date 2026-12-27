// PathingNumericIDVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingNumericIDVisitor.h
#include "types/PathingNumericIDVisitor.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404e2fd0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e2fd0_table {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1404e2fd0_table) == 0x30, "Struct_1404e2fd0_table layout");
}

namespace {
// Struct_1404e2fd0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e2fd0_node {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1404e2fd0_node) == 0x10, "Struct_1404e2fd0_node layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" char DAT_1418dd868[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1404e2fd0  name: PathingNumericIDVisitor::FixupNumericID  // src: FO4_PDB (PathingNumericIDVisitor::FixupNumericID, vtable sim 0.89)
// Hash-table lookup: resolves *key through bucket chain, writes value back to *key, returns node.
long long PathingNumericIDVisitor::LookupMappedID(unsigned int* arInOutID /* name src: FO4_PDB */) {
    SKD_FN(1404e2fd0);
    unsigned int outValue = *arInOutID;  // src: GUESS (medium) starts as key, replaced by found value
    Struct_1404e2fd0_table* table = (Struct_1404e2fd0_table*)this->checkinIDRemap;  // src: GUESS (medium) hash table header
    unsigned int hash;  // src: GUESS (high) filled by sub_140ce2570
    Struct_1404e2fd0_node* node;  // src: GUESS (medium) current chain node
    BSCRC32_CRC_4Bytes(&hash, *arInOutID);
    char* buckets = (char*)table->unk28;  // src: GUESS (low)
    if (buckets) {
        node = (Struct_1404e2fd0_node*)(buckets + 0x10 * (hash & (unsigned)(table->unk0C - 1)));
        if (node->unk08) {
            while (node->unk00 != *arInOutID) {
                node = (Struct_1404e2fd0_node*)node->unk08;
                // end-of-chain sentinel reached: no match, return it with the original value
                if ((char*)node == (char*)table->unk18) {
                    *arInOutID = outValue;
                    return (long long)node;
                }
            }
            outValue = node->unk04;
        }
    }
    *arInOutID = outValue;
    return (long long)node;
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
