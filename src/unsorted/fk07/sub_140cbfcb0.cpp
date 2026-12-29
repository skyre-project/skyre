// name: hkPackfileData::getContentsTypeName  // src: LE_MAP (?getContentsTypeName@hkPackfileData@@UBEPBDXZ, matched by vtable slot 0x7 of hkPackfileData)
// sub_140cbfcb0: look up key at +0x10 in embedded hash table at +0x20
#include <stdint.h>
#include "types/hkPackfileData.h"


namespace {
struct HashTable;
}

extern "C" unsigned long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(const void* table, unsigned long long key, unsigned long long defaultVal);  // 140aa6960

extern "C" uint64_t sub_140cbfcb0(const hkPackfileData* self) {
    uint64_t key = self->unk10;
    if (key)
        return hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((const char*)self + 0x20, key, 0);
    return 0;
}
