// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (Robin-Hood insert-or-assign on table at +0x1818, grows on failure, hashes key, overwrites existing v)
// Registers the creator of a kind of procedure under its name.
#include "types/ProcedureFactory.h"

extern "C" void BSTScatterTable_Grow_5d310(void* table);  // 14045d310

extern "C" bool sub_14045c9f0(ProcedureFactory::CreatorMap* self /* src: GUESS (high) */, const FactoryKey* name /* src: GUESS (high) */, ProcedureFactory::Creator* const* creator /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_5d310>(*name, *creator);
}
