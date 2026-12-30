// name: TESForm::GetFormByEditorID  // src: GUESS (confidence: low) (null-checks a string key, looks it up in a map at self+8, returns the found value)
#include "skd_ints.h"

namespace {
// Struct_1403b9e30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b9e30_self {
    unsigned char _pad_0[0x8];
    unsigned char nameMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403b9e30_self) == 0x10, "Struct_1403b9e30_self layout");
}
// sub_1403b9e30: null-checks *a2 and its first byte, then looks up a2 via sub_1403bb040 at a1+8 and returns the out value.

namespace {
// Struct_1403b9e30_keyRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b9e30_keyRef {
    void* name;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1403b9e30_keyRef) == 0x8, "Struct_1403b9e30_keyRef layout");
}
extern "C" unsigned char BSTHashMap_Find_bb040(void* map, void* key, void* out);  // 1403bb040

extern "C" long long sub_1403b9e30(Struct_1403b9e30_self* self /* src: GUESS (low) */, Struct_1403b9e30_keyRef* keyRef /* src: GUESS (medium) */) {
    char* key = (char*)keyRef->name;  // src: GUESS (medium)
    s64 result = 0;  // src: GUESS (medium)
    if (!key || !*key)
        return 0;
    BSTHashMap_Find_bb040(&self->nameMap, keyRef, &result);
    return result;
}
