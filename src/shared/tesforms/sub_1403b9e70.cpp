// name: LookupFormByEditorID  // src: GUESS (confidence: medium) (string key checked then map lookup in a1+8, returns value+0x20 as a form pointer)
#include "skd_ints.h"

namespace {
// Struct_1403b9e70_map: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b9e70_map {
    unsigned char _pad_0[0x8];
    unsigned char nameMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403b9e70_map) == 0x10, "Struct_1403b9e70_map layout");
}
// sub_1403b9e70: map lookup of key (a2) in a1+8; returns out+0x20 on success, else 0.

extern "C" unsigned char BSTHashMap_Find_bb040(void* map, void* key, void* out);  // 1403bb040

extern "C" long long sub_1403b9e70(Struct_1403b9e70_map* map /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */) {
    long long lookupOut;  // src: GUESS (medium)
    if (*key && *(char*)(*key) && (lookupOut = 0, BSTHashMap_Find_bb040(&map->nameMap, key, &lookupOut)) && lookupOut)
        return lookupOut + 0x20;
    return 0;
}
