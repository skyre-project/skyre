// name: GFxTextDocView::DocumentListener::GetCharacterPath  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000; declared GString GFxTextDocView::DocumentListener::GetCharacterPath(void))
// Opaque_140d91ed0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d91ed0_a2;
// Opaque_140d91ed0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d91ed0_a1;
// sub_140d91ed0: calls sub_140cfc9d0(a2) and returns a2.
extern "C" void GString_ctor_fc9d0(void* p);  // 140cfc9d0

extern "C" void* sub_140d91ed0(Opaque_140d91ed0_a1* a1, Opaque_140d91ed0_a2* outString /* src: GUESS (medium) */) {
    GString_ctor_fc9d0(outString);
    return outString;
}
