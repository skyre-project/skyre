// name: BGSSaveLoadFormIDMap::AddFormID  // src: FO4_PDB (BGSSaveLoadFormIDMap::AddFormID, confidence: high; stands at the same place in 4 paired functions; 3 neighbours of the same source file paired; size 0.48; callees same 0, other 1)
// sub_140614cf0 -- if not sub_1401c3680(DAT_14219ded8): h=hash(key) via sub_140ce2570; probe bucket ((cnt-1)&h)*16+base for key and return its value; else take id=this[0x60]++ and insert into both maps (sub_140293160). Returns id, or key when the guard fires.
#include "types/FormIdNumericIndex.h"
#include <intrin.h>
#include "hash_map.h"
#include "global_names.h"  // global names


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
extern "C" bool BSTScatterTable_int_int_InsertOrAssign(void*, void*, void*, void*);  // 140293160

extern "C" int sub_140614cf0(FormIdNumericIndex* self, int key /* src: GUESS (high) lookup key */) {
    if (TESDataHandler_IsFormIDCreated(g_pTESDataHandler, key))
        return key;
    int index;  // src: GUESS (medium)
    if (hash_map::TableOf<int, int>(self->formIDToIndex).Find(key, index))
        return index;
    index = self->nextIndex++;
    unsigned inserted[2];
    BSTScatterTable_int_int_InsertOrAssign(&self->formIDToIndex.pad08, &key, &index, inserted);
    BSTScatterTable_int_int_InsertOrAssign(&self->indexToFormID.pad08, &index, &key, inserted);
    return index;
}
