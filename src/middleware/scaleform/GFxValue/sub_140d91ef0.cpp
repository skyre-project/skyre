// name: GFxEditTextCharacter::TextDocumentListener::GetCharacterPath  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967; declared GString GFxEditTextCharacter::TextDocumentListener::GetCharacterPath(void))
// sub_140d91ef0: calls sub_140cfc9d0(p), then sub_140d33400(this-0x180, p); returns p.
extern "C" void GString_ctor_fc9d0(void* p);  // 140cfc9d0
extern "C" void GFxASCharacter_GetAbsolutePath(void* self, void* p);  // 140d33400

extern "C" void* sub_140d91ef0(char* self, void* p) {
    GString_ctor_fc9d0(p);
    GFxASCharacter_GetAbsolutePath(self - 0x180, p);
    return p;
}
