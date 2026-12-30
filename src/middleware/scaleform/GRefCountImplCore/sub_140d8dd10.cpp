// name: GFxTextKeyMap::GFxTextKeyMap  // src: GUESS (confidence: high) (constructor: sets the vtable 141a2f208, whose slot 0 is GFxTextKeyMap's destructor; state number 0x19)
// sub_140d8dd10: ctor of the Scaleform state with id 0x19 (refcounted base, three null slots at +0x18..+0x28).

namespace {
// Struct_140d8dd10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxTextKeyMap at the same offsets
struct Struct_140d8dd10_a1 {
    void* __vftable;                        // 00
    int RefCount;                          // 08
    unsigned char _pad_C[0x4];
    int SType;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
};
static_assert(sizeof(Struct_140d8dd10_a1) == 0x30, "Struct_140d8dd10_a1 layout");
}
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a2f208[];

extern "C" void* sub_140d8dd10(Struct_140d8dd10_a1* styledClipboard /* src: GUESS (medium) */) {
    styledClipboard->SType = 0x19;
    styledClipboard->__vftable = vtbl_1418ef390;
    styledClipboard->__vftable = vtbl_141a2f208;
    styledClipboard->RefCount = 1;
    styledClipboard->unk18 = 0;
    styledClipboard->unk20 = 0;
    styledClipboard->unk28 = 0;
    return styledClipboard;
}
