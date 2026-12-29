// name: GFxTextClipboard::~GFxTextClipboard  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.944; declared GFxTextClipboard::~GFxTextClipboard(void))
#include "types/GFxTextClipboard.h"
#include "types/GFxStyledText.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a2f1f8[];
extern "C" char DAT_141a9a998[];
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GWStringBuffer_dtor(char* a);  // 140e2e500
extern "C" void GRefCountNTSImpl_Release(void* a);  // 140cf3270

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d8e3b0(GFxTextClipboard* a1 /* src: SCALEFORM_SDK (vtable 141a2f1f8 objects: the Include GFxTextClipboard layout) */) {
    ((void**)a1)[0] = DAT_141a2f1f8;
    GFxStyledText* styledText = a1->pStyledText;  // src: SCALEFORM_SDK (GFxTextClipboard::pStyledText, Include)
    if (styledText) {
        GRefCountNTSImpl_Release(styledText);
        a1->pStyledText = 0;
    }
    GWStringBuffer_dtor((char*)&a1->PlainText);
    ((void**)a1)[0] = GFxState_vftable;
    GRefCountImplCore_dtor_f3100((void**)a1);
}
