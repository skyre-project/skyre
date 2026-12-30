// name: BSScript::UnlinkedTypes::Object::UserFlagTable::UserFlagTable  // src: GUESS (confidence: low) (zeroes table fields, installs seed block, takes MMHeap allocator; embedded at holder+8 of Object cto)
// sub_1414e2a80 -- scatter-table constructor (user-flag table, embedded at +8 of its holder): zero capacity/free
// count and free index, install the sentinel/seed block DAT_1420d6628, take the default heap from the
// MemoryManager as the table allocator and null the entry array. Returns the holder.
#include "pex8_common.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414e2a80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e2a80_self {
    unsigned char _pad_0[0x8];
    unsigned char userFlagTable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e2a80_self) == 0x10, "Struct_1414e2a80_self layout");
}

namespace {
// Struct_1414e2a80_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414e2a80_table {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x8];           // 04  src: GUESS (medium)
    unsigned int lastFreeIndex;                 // 0C  src: GUESS (medium)
    void* sentinel;                        // 10  src: GUESS (medium)
    void* heap;                        // 18  src: GUESS (medium)
    long long entries;                    // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e2a80_table) == 0x28, "Struct_1414e2a80_table layout");
}
extern "C" char DAT_1420d6628[];
extern "C" char* sub_1414e2a80(Struct_1414e2a80_self* self) {
    Struct_1414e2a80_table* table = (Struct_1414e2a80_table*)&self->userFlagTable;  // src: GUESS (medium) embedded scatter table at holder+8
    void* volatile keep = table;  // src: GUESS (low) retail keeps the in-construction table address in its unwind slot
    (*(long long*)&table->capacity) = 0;
    table->lastFreeIndex = 0;
    table->sentinel = g_BSScript_UnlinkedTypes_Object_UserFlagTable_ctor_data;
    table->heap = MMHeap();
    table->entries = 0;
    return (char*)self;
}
