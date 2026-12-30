// name: ActorValueStorage::TryGetValue  // src: GUESS (confidence: low) (Called from Actor::GetActorValue; indexes a table at self+0x30, writes out a dword, returns a succes)
// sub_140738cd0: lookup 8-byte entry via index table DAT_143244390, output dword and return byte+4 == 0
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140738cd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140738cd0_self {
    unsigned char _pad_0[0x30];
    void* entries;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140738cd0_self) == 0x38, "Struct_140738cd0_self layout");
}

extern "C" uint32_t DAT_143244390[];

namespace {
struct Entry {
    uint32_t val;
    uint8_t flag;
    uint8_t pad[3];
};
}

extern "C" bool sub_140738cd0(Struct_140738cd0_self* self /* src: GUESS (medium) */, int tableIndex /* src: GUESS (medium) */, uint32_t* outVal /* src: GUESS (high) */) {
    Entry* entries = (Entry*)self->entries;  // src: GUESS (medium)
    uint32_t entryIndex = g_ActorValueStorage_TryGetValue_data[tableIndex];  // src: GUESS (medium)
    *outVal = entries[entryIndex].val;
    return entries[entryIndex].flag == 0;
}
