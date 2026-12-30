// name: BGSSaveLoadFormIDMap::AddFormID  // src: FO4_PDB (BGSSaveLoadFormIDMap::AddFormID, confidence: high; stands at the same place in 4 paired functions; 3 neighbours of the same source file paired; size 0.48; callees same 0, other 1)
// sub_140614cf0 -- if not sub_1401c3680(DAT_14219ded8): h=hash(key) via sub_140ce2570; probe bucket ((cnt-1)&h)*16+base for key and return its value; else take id=this[0x60]++ and insert into both maps (sub_140293160). Returns id, or key when the guard fires.
#include "types/FormIdNumericIndex.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140614cf0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140614cf0_node {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140614cf0_node) == 0x10, "Struct_140614cf0_node layout");
}

namespace {
// Struct_140614cf0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140614cf0_self_2 {
    unsigned char _pad_0[0x8];
    unsigned char formIDToIndex[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char indexToFormID[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140614cf0_self_2) == 0x40, "Struct_140614cf0_self_2 layout");
}
struct TESDataHandler;

namespace {
// Struct_140614cf0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140614cf0_self {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
    unsigned char _pad_30[0x30];
    int unk60;  // 60
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140614cf0_self) == 0x68, "Struct_140614cf0_self layout");
}
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" bool TESDataHandler_IsFormIDCreated(void*, int);  // 1401c3680
extern "C" void BSCRC32_CRC_4Bytes(unsigned int* out, int key);  // 140ce2570
extern "C" bool BSTScatterTable_int_int_InsertOrAssign(void*, void*, void*, void*);  // 140293160

extern "C" int sub_140614cf0(FormIdNumericIndex* self, int key /* src: GUESS (high) lookup key */) {
    int key_l = key;  // src: GUESS (low) local copy of key kept for the map insert
    int id_l = key;  // src: GUESS (medium) id slot, becomes the new id on insert
    unsigned int hash[2] = {0, 0};  // src: GUESS (medium) hash output from sub_140ce2570
    if (!TESDataHandler_IsFormIDCreated(g_pTESDataHandler, key)) {
        BSCRC32_CRC_4Bytes(hash, key);
        char* buckets = (char*)self->formIDToIndexEntries;  // src: GUESS (medium) bucket array base
        if (buckets != 0) {
            // probe start: (bucket count - 1) & hash, buckets are 16 bytes each
            Struct_140614cf0_node* node = &((Struct_140614cf0_node*)buckets)[(unsigned long long)(((unsigned int)self->formIDToIndexCapacity - 1u) & hash[0])];  // src: GUESS (medium) probe start in bucket
            if (node->next != 0) {
                do {
                    if (*(int*)node == key) return ((int*)node)[1];
                    node = (Struct_140614cf0_node*)*(int**)&node->next;
                } while ((void*)node != self->formIDToIndexSentinel);
            }
        }
        // not found: allocate the next id and insert both directions
        id_l = self->nextIndex;
        self->nextIndex = id_l + 1;
        BSTScatterTable_int_int_InsertOrAssign(((Struct_140614cf0_self_2*)self)->formIDToIndex, &key_l, &id_l, hash);
        BSTScatterTable_int_int_InsertOrAssign(((Struct_140614cf0_self_2*)self)->indexToFormID, &id_l, &key_l, hash);
        return id_l;
    }
    return key;
}
