// name: `anonymous namespace'::Reader::_popBlock  // src: LE_MAP (?_popBlock@Reader@?A0xab437399@@IAE?AW4hkResult@@XZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c6f700: pop-if-top-matches helper over a 0x100 pointer stack with count at 0x108.

namespace {
// Struct_140c6f700_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c6f700_a1 {
    unsigned char _pad_0[0x100];
    void* blockNames;                       // 100  src: GUESS (medium)
    int blockDepth;                         // 108  src: GUESS (medium)
    unsigned char _pad_10C[0x4];
};
static_assert(sizeof(Struct_140c6f700_a1) == 0x110, "Struct_140c6f700_a1 layout");
}
extern "C" void Reader_skipWhiteSpace(void* p);  // 140c6f8b0
extern "C" void* hkXmlStreamParser_getBlockName(void* p, void* out);  // 140cc0d30
extern "C" void* Reader_getString(void* p, void* v);  // 140c6e3f0
extern "C" void hkXmlStreamParser_advance_c0c70(void* p);  // 140cc0c70

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140c6f700(Struct_140c6f700_a1* self /* src: GUESS (medium) */) {
    char nameStorage[24];
    Reader_skipWhiteSpace(self);
    void* text = hkXmlStreamParser_getBlockName(self, nameStorage);
    void* blockName = Reader_getString(self, text);
    if (self->blockDepth <= 0 ||
        blockName != ((void**)self->blockNames)[self->blockDepth - 1]) {
        return 1;
    }
    hkXmlStreamParser_advance_c0c70(self);
    --self->blockDepth;
    return 0;
}
