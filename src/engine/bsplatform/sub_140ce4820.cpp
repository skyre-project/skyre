// name: CompactingStore::Accessor::Accessor  // src: COMMUNITY (CrashLogger; the code agrees: stores block and calls Accessor BeginStoreBlockAccess)
#include "types/CompactingStore__Accessor.h"

namespace {
// Struct_140ce4820_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CompactingStore::Accessor at the same offsets
}
extern "C" void* CompactingStore_Accessor_BeginStoreBlockAccess(void* p);  // 140ce49c0

extern "C" void** sub_140ce4820(CompactingStore__Accessor* self, CompactingStore__Accessor* apStoreBlock /* name src: FO4_PDB */) {
    self->storeBlock = apStoreBlock;
    self->address = (int64_t)CompactingStore_Accessor_BeginStoreBlockAccess(apStoreBlock);
    return (void**)self;
}
