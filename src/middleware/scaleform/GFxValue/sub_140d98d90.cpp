// name: GFxTextClipboard::ReleaseStyledText  // src: SCALEFORM_SDK (identical code 1.000; declared void GFxTextClipboard::ReleaseStyledText(void))
// sub_140d98d90: if (obj->+0x38) { sub_140cf3270(obj->+0x38); obj->+0x38 = 0; }
#include "types/GFxTextClipboard.h"
#include "types/GFxStyledText.h"
#include <windows.h>

extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" void sub_140d98d90(GFxTextClipboard* a1) {
    GFxStyledText* v = a1->pStyledText;  // src: SCALEFORM_SDK (GFxTextClipboard::pStyledText, Include)
    if (v) {
        GRefCountNTSImpl_Release(v);
        a1->pStyledText = 0;
    }
}
