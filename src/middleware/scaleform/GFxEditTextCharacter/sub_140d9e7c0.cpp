// name: GFxEditTextCharacter::TextDocumentListener::View_OnChanged  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.944; declared void GFxEditTextCharacter::TextDocumentListener::View_OnChanged(GFxTextDocView &))
// sub_140d9e7c0: adjust this by -0x180, call vslot 0xA8, set flag 0x400 at +0x25E0 on non-null result.

namespace {
// Struct_140d9e7c0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9e7c0_result {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d9e7c0_result) == 0x25E8, "Struct_140d9e7c0_result layout");
}
extern "C" void* sub_140d9e7c0(char* base /* src: GUESS (low) */) {
    char* obj = base - 0x180;  // src: GUESS (medium) adjusted sub-object pointer
    Struct_140d9e7c0_result* result = (Struct_140d9e7c0_result*)(*(void* (**)(void*))(*(char**)obj + 0xA8))(obj);  // src: GUESS (medium) vslot 0xA8 return
    if (result)
        result->flags |= 0x400u;  // flag bit set on non-null result
    return result;
}
