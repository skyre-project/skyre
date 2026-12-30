// name: FindFirstGreaterEqualSorted<ObjectListItem,ArrayQuickSortFunctor<ObjectListItem>,BSTArrayHeapAllocator,ObjectListItem>  // src: LE_MAP (??$FindFirstGreaterEqualSorted@VObjectListItem@@U?$ArrayQuickSortFunctor@VObjectListItem@@@@VBSTArrayHeapAllocator@@V1@@@YAIABV?$BSTArray@VObjectListItem@@VBSTArrayHeapAllocator@@@@ABVObjectListItem@@ABU?$ArrayQuickSortFunctor@VObjectListIt..., Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
#include "types/_nested.h"

namespace {
// Struct_140452d60_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140452d60_entry {
    unsigned char _pad_0[0x24];
    unsigned int primaryKey;                 // 24  src: GUESS (medium)
    float secondaryKey;                        // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140452d60_entry) == 0x30, "Struct_140452d60_entry layout");
}

namespace {
// Struct_140452d60_outFound: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140452d60_outFound {
    unsigned char foundExact;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140452d60_outFound) == 0x8, "Struct_140452d60_outFound layout");
}
extern "C" int sub_140452d60(clib::BSTArray<void>* arArray /* name src: FO4_PDB */, Struct_140452d60_entry* arValue /* name src: FO4_PDB */,
                             long long arFunctor /* name src: FO4_PDB */, Struct_140452d60_outFound* arbFoundExact /* name src: FO4_PDB */) {
    arbFoundExact->foundExact = 0;
    int hi = arArray->size;  // src: GUESS (medium) element count
    unsigned found = 0xFFFFFFFFu;  // src: GUESS (high) sentinel for "not found"
    if (!hi) return 0;
    int lo = 0;  // src: GUESS (medium) binary search lower bound
    hi = hi - 1;
    if (hi < 0) return lo;
    while (found == 0xFFFFFFFFu) {
        unsigned keyId = arValue->primaryKey;  // src: GUESS (medium) primary sort key
        int mid = lo + ((hi - lo) >> 1);  // src: GUESS (high) binary search midpoint
        Struct_140452d60_entry* entry = &((Struct_140452d60_entry*)arArray->data)[(long long)mid];  // src: GUESS (medium) 0x30-byte record at mid
        unsigned entryId = entry->primaryKey;  // src: GUESS (medium) primary sort key of entry
        bool gt;  // src: GUESS (medium) entry sorts after key
        // Ties on the primary key fall back to the float at +0x28.
        if (keyId == entryId)
            gt = entry->secondaryKey < arValue->secondaryKey;
        else
            gt = keyId > entryId;
        if (gt) {
            lo = mid + 1;
        } else {
            bool lt;  // src: GUESS (medium) entry sorts before key
            if (entryId == keyId)
                lt = arValue->secondaryKey < entry->secondaryKey;
            else
                lt = entryId > keyId;
            if (lt) {
                hi = mid - 1;
            } else {
                found = mid;
                arbFoundExact->foundExact = 1;
            }
        }
        if (lo > hi) {
            // No exact match: lo is the insertion point.
            if (found == 0xFFFFFFFFu) return lo;
            return found;
        }
    }
    return found;
}
