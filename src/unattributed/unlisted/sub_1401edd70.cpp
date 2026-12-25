// name: TESModelTextureSwap_DestroyEntry  // src: GUESS (confidence: low) (releases the BSFixedString at +0x10 of a 24-byte element; called from CopyComponent's vector handlin)
// sub_1401edd70 -- (no function head in the corpus: eh-vector element destructor for the 24-byte
// registry entry) release the name handle at +0x10 and tail-jump to the BSFixedString release.

namespace {
// Struct_1401edd70_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401edd70_entry {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401edd70_entry) == 0x18, "Struct_1401edd70_entry layout");
}
extern "C" void BSFixedString_Release(void*);  // 140eb1100

extern "C" void sub_1401edd70(Struct_1401edd70_entry* entry /* src: GUESS (medium) */) {
    // name handle sits at +0x10 inside the 24-byte entry
    // sub_140eb1100 is BSFixedString::Release
    BSFixedString_Release(&entry->unk10);
}
