// name: hkPackfileData::getContentsTypeName  // src: LE_MAP (?getContentsTypeName@hkPackfileData@@UBEPBDXZ, matched by vtable slot 0x7 of hkPackfileData)
// sub_140cbfcb0: look up key at +0x10 in embedded hash table at +0x20
#include <stdint.h>

namespace {
// Struct_140cbfcb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cbfcb0_self {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140cbfcb0_self) == 0x18, "Struct_140cbfcb0_self layout");
}

namespace {
struct HashTable;
}

extern "C" unsigned long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(const void* table, unsigned long long key, unsigned long long defaultVal);  // 140aa6960

extern "C" uint64_t sub_140cbfcb0(const Struct_140cbfcb0_self* self) {
    uint64_t key = self->unk10;
    if (key)
        return hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((const char*)self + 0x20, key, 0);
    return 0;
}
