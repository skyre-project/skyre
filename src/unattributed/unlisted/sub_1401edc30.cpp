// name: TESModelTextureSwap::TextureSwapEntry::TextureSwapEntry  // src: GUESS (confidence: low) (zero-inits 24-byte element u64 value, key=-1, handle=0; called from CopyComponent, so likely an entr)
// sub_1401edc30 -- (no function head in the corpus: eh-vector element constructor for the 24-byte
// {value u64, key u32, name handle} registry entry) key = -1, value = 0, name = null; return p.

namespace {
// Struct_1401edc30_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401edc30_entry {
    long long unk00;                    // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_1401edc30_entry) == 0x18, "Struct_1401edc30_entry layout");
}
extern "C" void* sub_1401edc30(Struct_1401edc30_entry* entry /* src: GUESS (medium) */) {
    entry->unk08 = 0xFFFFFFFFu;
    entry->unk00 = 0;
    entry->unk10 = 0;
    return entry;  // src: GUESS (low)
}
