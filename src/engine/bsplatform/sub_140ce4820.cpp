// name: CompactingStore::Accessor::Accessor  // src: COMMUNITY (CrashLogger; the code agrees: stores block and calls Accessor BeginStoreBlockAccess)

// Opaque_140ce4820_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce4820_value;

namespace {
// Struct_140ce4820_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CompactingStore::Accessor at the same offsets
struct Struct_140ce4820_self {
    void* storeBlock;                        // 00
    void* address;                        // 08
};
static_assert(sizeof(Struct_140ce4820_self) == 0x10, "Struct_140ce4820_self layout");
}
extern "C" void* CompactingStore_Accessor_BeginStoreBlockAccess(void* p);  // 140ce49c0

extern "C" void** sub_140ce4820(Struct_140ce4820_self* self, Opaque_140ce4820_value* apStoreBlock /* name src: FO4_PDB */) {
    self->storeBlock = apStoreBlock;
    self->address = CompactingStore_Accessor_BeginStoreBlockAccess(apStoreBlock);
    return (void**)self;
}
