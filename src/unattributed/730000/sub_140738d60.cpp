// name: ActorValueStorage::GetPermanentValue  // src: GUESS (confidence: low) (sole caller is Actor::GetPermanentActorValue; reads a value and flag from a per-index table at self+)
// Lookup 8-byte table entry via index map DAT_143244620, output value, return whether flag byte is zero.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140738d60_table_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140738d60_table_el {
    unsigned int unk00;                 // 00
    unsigned char unk04;                // 04
    unsigned char _pad_5[0x3];          // 05
};
}

namespace {
// Struct_140738d60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140738d60_self {
    unsigned char _pad_0[0x48];
    void* table;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_140738d60_self) == 0x50, "Struct_140738d60_self layout");
}

extern "C" uint32_t DAT_143244620[];

extern "C" bool sub_140738d60(Struct_140738d60_self* self /* src: GUESS (low) */, int index /* src: GUESS (medium) */, uint32_t* outValue /* src: GUESS (medium) */) {
    char* table = (char*)self->table;  // src: GUESS (medium)
    uint64_t idx = g_ActorValueStorage_GetPermanentValue_data[index];  // src: GUESS (medium)
    // Entry layout: u32 value at +0, u8 flag at +4, 8 bytes per entry.
    *outValue = *(uint32_t*)&((Struct_140738d60_table_el*)table)[idx].unk00;
    return *(uint8_t*)&((Struct_140738d60_table_el*)table)[idx].unk04 == 0;
}
