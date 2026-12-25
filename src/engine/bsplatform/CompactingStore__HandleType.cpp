// CompactingStore__HandleType: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CompactingStore__HandleType.h
#include "types/CompactingStore__HandleType.h"
#include <intrin.h>
#include "skd_ints.h"
namespace {
// Struct_140ce4790_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ce4790_slot {
    long long storeBlock;               // 00  // src: FO4_PDB (confidence: high) (CompactingStore::Accessor::pStoreBlock)
    long long address;                  // 08  // src: FO4_PDB (confidence: high) (CompactingStore::Accessor::pAddress)
};
static_assert(sizeof(Struct_140ce4790_slot) == 0x10, "Struct_140ce4790_slot layout");
}
extern "C" long long CompactingStore_Accessor_BeginStoreBlockAccess(long long, long long*);

// sub_140ce4790  name: CompactingStore::HandleType::Access  // src: FO4_PDB (order: between 140ce43d0 and 140ce4820; bytes alike, no other candidate close, callees or strings agree; FO4 size 64, here 70)
long long CompactingStore__HandleType::Access(void* slot__p) {
    SKD_FN(140ce4790);
    s64* src /* src: GUESS (medium) */ = (s64*)this;
    Struct_140ce4790_slot* slot /* src: GUESS (medium) */ = (Struct_140ce4790_slot*)slot__p;
    long long newRef = *src;  // src: GUESS (medium)
    long long cur = slot->storeBlock;  // src: GUESS (medium)
    if (cur != newRef) {
        if (cur) {
            // drop our reference on the old referent before replacing it
            _InterlockedDecrement((volatile long*)(cur + 8));
            newRef = *src;
        }
        slot->storeBlock = newRef;
        if (newRef) {
            cur = CompactingStore_Accessor_BeginStoreBlockAccess(newRef, src);  // src: GUESS (low)
            slot->address = cur;
        } else {
            slot->address = 0;
            return 0;
        }
    }
    return cur;  // src: GUESS (low)
}
