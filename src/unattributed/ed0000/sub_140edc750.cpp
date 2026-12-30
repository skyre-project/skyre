// name: NiCloningProcess::AddCloneMapping  // src: GUESS (confidence: medium) (forwards key and value by address to ScatterMap::Set on owner+8; callers are all clone routines)
// sub_140edc750 -- adapter: forwards (key, value) by address, plus a scratch out-byte, to sub_140edcc30
// (ScatterMap::Set) on the sub-object at owner+8 and returns its result.
#include "types/NiAVObject.h"

namespace {
// Struct_140edc750_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140edc750_owner {
    unsigned char _pad_0[0x8];
    unsigned char map[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140edc750_owner) == 0x10, "Struct_140edc750_owner layout");
}
extern "C" long long ScatterMap_Set(void*, void*, void*, void*);  // 140edcc30

extern "C" long long sub_140edc750(NiAVObject* self /* src: GUESS (medium) */, NiAVObject* value /* src: GUESS (medium) */, Struct_140edc750_owner* owner /* src: GUESS (medium) */) {
    char scratch;  // src: GUESS (high) unused out-byte passed by address
    return ScatterMap_Set((char*)&owner->map, &((long long)self), &((long long)value), &scratch);
}
