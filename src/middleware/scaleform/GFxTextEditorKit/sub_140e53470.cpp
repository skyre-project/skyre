// name: GFxTextEditorKit::ReleaseCompositionString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.800, 1 matched callees agree; declared void GFxTextEditorKit::ReleaseCompositionString(void))
// sub_140e53470: if this->+0x28 non-null: bump its refcount (+8), release it, clear slot, call sub_140e53400, release again.
#include "types/GFxTextEditorKit.h"

namespace {
// Struct_140e53470_movieDef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e53470_movieDef {
    unsigned char _pad_0[0x8];
    unsigned int RefCount;  // 08  src: GUESS (low) (field of GFxTextCompositionString)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e53470_movieDef) == 0x10, "Struct_140e53470_movieDef layout");
}

extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void GFxTextCompositionString_Reformat(char*);  // 140e53400

extern "C" void sub_140e53470(GFxTextEditorKit* self /* src: GUESS (high) */) {
    Struct_140e53470_movieDef* movieDef = ((Struct_140e53470_movieDef*)self->pComposStr);  // src: GUESS (medium)
    if (movieDef) {
        // extra ref keeps the object alive while the slot is cleared
        ++movieDef->RefCount;
        char* ref = (char*)((self->pComposStr));  // src: GUESS (medium)
        if (ref)
            GRefCountNTSImpl_Release(ref);
        (self->pComposStr) = 0;
        GFxTextCompositionString_Reformat(ref);
        if (ref)
            GRefCountNTSImpl_Release(ref);
    }
}
