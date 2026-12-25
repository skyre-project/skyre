// name: BSPlatformHandle::BSPlatformHandle  // src: GUESS (confidence: low) (stores argument in self[0], derives self[1] from it via helper, returns self)

// Opaque_140ce4820_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce4820_value;

namespace {
// Struct_140ce4820_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ce4820_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140ce4820_self) == 0x10, "Struct_140ce4820_self layout");
}
extern "C" void* CompactingStore_Accessor_BeginStoreBlockAccess(void* p);  // 140ce49c0

extern "C" void** sub_140ce4820(Struct_140ce4820_self* self, Opaque_140ce4820_value* apStoreBlock /* name src: FO4_PDB */) {
    self->unk00 = apStoreBlock;
    self->unk08 = CompactingStore_Accessor_BeginStoreBlockAccess(apStoreBlock);
    return (void**)self;
}
