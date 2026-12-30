// name: TESForm_DispatchWithByte1A  // src: GUESS (confidence: low) (thin wrapper; reads byte at obj+0x1a and forwards to sub_140296f50)
// Forwards to sub_140296f50, passing byte at a2+0x1a as the second argument.

namespace {
// Struct_1402968a0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402968a0_obj {
    unsigned char _pad_0[0x1A];
    unsigned char formType[0x6];  // 1A  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402968a0_obj) == 0x20, "Struct_1402968a0_obj layout");
}

// Opaque_1402968a0_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402968a0_out;
extern "C" long long sub_140296f50(long long, unsigned int, void*, long long, void*, int);

extern "C" long long sub_1402968a0(long long flags /* src: GUESS (low) */, Struct_1402968a0_obj* obj /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */, Opaque_1402968a0_out* out /* src: GUESS (low) */, int mode /* src: GUESS (low) */) {
    return sub_140296f50(flags, *((unsigned char*)obj->formType), obj, ctx, out, mode);
}
