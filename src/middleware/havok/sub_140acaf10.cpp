// name: hkbContext_IsNodeActive  // src: GUESS (confidence: medium) (whether a node is in the given set or in the root behaviour's active nodes; transition effects ask it)
// sub_140acaf10: range/identity check on a1[2] (or a1->+0x58 fallback); returns bool.

namespace {
struct Struct_140acaf10_v4;
}
namespace {
// Struct_140acaf10_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140acaf10_unk00 {
    unsigned char _pad_0[0x58];
    Struct_140acaf10_v4* unk58;  // 58
};
static_assert(sizeof(Struct_140acaf10_unk00) == 0x60, "Struct_140acaf10_unk00 layout");
}

namespace {
// Struct_140acaf10_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acaf10_v2 {
    unsigned char _pad_0[0xC];
    int hashMod;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140acaf10_v2) == 0x10, "Struct_140acaf10_v2 layout");
}

namespace {
// Struct_140acaf10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acaf10_a1 {
    Struct_140acaf10_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    Struct_140acaf10_v2* nodeMap;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140acaf10_a1) == 0x18, "Struct_140acaf10_a1 layout");
}

namespace {
// Struct_140acaf10_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acaf10_v4 {
    unsigned char _pad_0[0xA0];
    void* nodeIndexMap;  // A0  src: GUESS (medium)
    unsigned char _pad_A8[0x84];
    unsigned char isActive;  // 12C  src: GUESS (medium)
    unsigned char _pad_12D[0x3];
};
static_assert(sizeof(Struct_140acaf10_v4) == 0x130, "Struct_140acaf10_v4 layout");
}
extern "C" int hkMapBase_findKey(void* p, unsigned long long key);  // 140aa6700
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* p, unsigned long long key, unsigned long long defaultVal);  // 140aa6960

extern "C" bool sub_140acaf10(Struct_140acaf10_a1* object /* src: GUESS (low) */, unsigned long long key /* src: GUESS (medium) */, unsigned long long) {
    Struct_140acaf10_v2* unk10 = object->nodeMap;
    if (unk10)
        return hkMapBase_findKey(unk10, key) <= unk10->hashMod;
    Struct_140acaf10_v4* unk58 = (object->unk00)->unk58;
    return unk58->isActive != 0 &&
           (key == (unsigned long long)unk58 || hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(unk58->nodeIndexMap, key, ~0ULL) != -1);
}
