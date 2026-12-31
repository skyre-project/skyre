// name: GFxTextEditorKit::ReleaseCompositionString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.800, 1 matched callees agree; declared void GFxTextEditorKit::ReleaseCompositionString(void))
// sub_140e53470: if this->+0x28 non-null: bump its refcount (+8), release it, clear slot, call sub_140e53400, release again.
#include "types/GFxTextCompositionString.h"
#include "types/GFxTextEditorKit.h"

extern "C" void GRefCountNTSImpl_Release(void* object);  // 140cf3270
extern "C" void GFxTextCompositionString_Reformat(GFxTextCompositionString* self);  // 140e53400

extern "C" void sub_140e53470(GFxTextEditorKit* self) {
    if (GFxTextCompositionString* const kept = self->pComposStr) {
        ++kept->RefCount;  // kept until the text is laid out again without it
        GFxTextCompositionString* const composition = self->pComposStr;
        if (composition)
            GRefCountNTSImpl_Release(composition);
        self->pComposStr = nullptr;
        GFxTextCompositionString_Reformat(composition);
        if (composition)
            GRefCountNTSImpl_Release(composition);
    }
}
