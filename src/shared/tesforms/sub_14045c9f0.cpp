// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (Robin-Hood insert-or-assign on table at +0x1818, grows on failure, hashes key, overwrites existing v)
// Registers the creator of a kind of procedure under its name.
#include "types/ProcedureFactory.h"

extern "C" void BSTScatterTable_Grow_5d310(void* table);  // 14045d310

namespace {
struct Traits;
typedef hash_map::Table<FactoryKey, ProcedureFactory::Creator*, Traits> Table;

struct Traits {
    static __forceinline Table::EntryType* Entries(const Table* table) { return (Table::EntryType*)((const ProcedureFactory::CreatorMap*)table)->entries; }
    static __forceinline void Hash(unsigned* hash, const FactoryKey& name) { FactoryKey::Hash(hash, name); }
    static __forceinline void Grow(Table* table) { BSTScatterTable_Grow_5d310(table); }
};
}  // namespace

extern "C" bool sub_14045c9f0(ProcedureFactory::CreatorMap* self /* src: GUESS (high) */, const FactoryKey* name /* src: GUESS (high) */, ProcedureFactory::Creator* const* creator /* src: GUESS (high) */) {
    return ((Table*)self)->SetAt(*name, *creator);
}
