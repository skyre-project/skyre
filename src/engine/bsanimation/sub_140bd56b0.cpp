// name: BShkbAnimationGraph::TryGetLazyVariableValue  // src: GUESS (confidence: medium) (hashes key via CRC32, walks bucket chain, indexes value-set array returned by GetLazyVariableValueSe)
// sub_140bd56b0: hash-chain lookup of *a2 in a1->0x200 table, maps entry index through a1->0x208 object into *a3.
#include "types/BShkbGraphVariableValueTable.h"
#include "skd_ints.h"
#include "types/_nested.h"
#include "hash_map.h"

// Opaque_140bd56b0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bd56b0_unused;

namespace {
// Struct_140bd56b0_chainOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd56b0_chainOwner {
    unsigned char _pad_0[0x70];         // 00
    clib::BSTScatterTable map;          // 70
};
static_assert(sizeof(Struct_140bd56b0_chainOwner) == 0xA0, "Struct_140bd56b0_chainOwner layout");
}

namespace {
// Struct_140bd56b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BShkbAnimationGraph at the same offsets
struct Struct_140bd56b0_self {
    unsigned char _pad_0[0x200];
    void* projectDBData;                       // 200
    void* behaviorGraph;                       // 208
};
static_assert(sizeof(Struct_140bd56b0_self) == 0x210, "Struct_140bd56b0_self layout");
}

extern "C" BShkbGraphVariableValueTable* BShkbUtils_GetCurrentVariableSetFromGraph(char* p);  // 140bdf360

extern "C" char sub_140bd56b0(Struct_140bd56b0_self* self /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, unsigned* outValue /* src: GUESS (medium) */, Opaque_140bd56b0_unused* unused /* src: GUESS (low) */) {
    BShkbGraphVariableValueTable* mapObj = BShkbUtils_GetCurrentVariableSetFromGraph((char*)self->behaviorGraph);  // src: GUESS (medium)
    if (!mapObj)
        return 0;
    Struct_140bd56b0_chainOwner* chainOwner = (Struct_140bd56b0_chainOwner*)self->projectDBData;  // src: GUESS (medium)
    const uint64_t mapKey = *key;
    int entryIndex;
    if (!hash_map::TableOf<uint64_t, int>(chainOwner->map).Find(mapKey, entryIndex))
        return 0;
    if (entryIndex < 0 || entryIndex >= mapObj->count)
        return 0;
    *outValue = ((unsigned*)mapObj->data)[(long long)entryIndex];
    return 1;
}
