// name: GFxEditTextCharacter::TextDocumentListener::View_OnChanged  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.944; declared void GFxEditTextCharacter::TextDocumentListener::View_OnChanged(GFxTextDocView &))
// sub_140d9e7c0: adjust this by -0x180, call vslot 0xA8, set flag 0x400 at +0x25E0 on non-null result.
#include "types/GFxMovieRoot.h"

extern "C" void* sub_140d9e7c0(char* base /* src: GUESS (low) */) {
    char* obj = base - 0x180;  // src: GUESS (medium) adjusted sub-object pointer
    GFxMovieRoot* result = (GFxMovieRoot*)(*(void* (**)(void*))(*(char**)obj + 0xA8))(obj);  // src: GUESS (medium) vslot 0xA8 return
    if (result)
        result->Flags |= 0x400u;  // flag bit set on non-null result
    return result;
}
