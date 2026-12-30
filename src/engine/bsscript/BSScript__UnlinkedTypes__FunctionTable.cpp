// BSScript__UnlinkedTypes__FunctionTable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__UnlinkedTypes__FunctionTable.h
#include "types/BSScript__UnlinkedTypes__FunctionTable.h"
#include "pex8_common.h"
#include "global_names.h"  // global names
namespace {
}
namespace {
// Struct_1414e2b80_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414e2b80_table {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x8];           // 04  src: GUESS (medium)
    unsigned int lastFreeIndex;                 // 0C  src: GUESS (medium)
    void* sentinel;                        // 10  src: GUESS (medium)
    void* heap;                        // 18  src: GUESS (medium)
    long long entries;                    // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e2b80_table) == 0x28, "Struct_1414e2b80_table layout");
}
extern "C" char DAT_1420d6594[];

// sub_1414e2b80  name: BSScript::UnlinkedTypes::FunctionTable::FunctionTable  // src: GUESS (confidence: medium) (zeroes table fields, seeds sentinel block, takes MMHeap allocator, returns holder; called from Unlin)
// sub_1414e2b80 -- scatter-table constructor (function table, embedded at +8 of its holder): zero capacity/free
// count and free index, install the sentinel/seed block DAT_1420d6594, take the default heap from the
// MemoryManager as the table allocator and null the entry array. Returns the holder.
char* BSScript__UnlinkedTypes__FunctionTable::FunctionTable() {
    SKD_FN(1414e2b80);
    BSScript__UnlinkedTypes__FunctionTable* self = this;
    Struct_1414e2b80_table* table = (Struct_1414e2b80_table*)&self->unk08;  // src: GUESS (medium) embedded function table at +8 of holder
    void* volatile keep = table;  // src: GUESS (high) retail keeps the in-construction table address in its unwind slot
    (*(long long*)&table->capacity) = 0;
    table->lastFreeIndex = 0;
    table->sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_22;
    table->heap = MMHeap();
    table->entries = 0;
    return (char*)self;
}
