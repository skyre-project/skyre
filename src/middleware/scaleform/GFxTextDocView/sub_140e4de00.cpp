// name: GFxTextDocView::GetSelectionTextColor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.775, 1 matched callees agree; declared unsigned long GFxTextDocView::GetSelectionTextColor(void)const)
// sub_140e4de00: returns -1 if sub_140e4dd80 is null, else dword[+0x2c] when byte[+0x38]&8, else 0.
#include "types/BSScaleformMovieLoadRecord.h"
#include "types/GFxTextDocView.h"

extern "C" BSScaleformMovieLoadRecord* GFxTextDocView_GetSelectionHighlighterDesc_4dd80(GFxTextDocView* task /* src: GUESS (low) */);  // 140e4dd80

extern "C" unsigned sub_140e4de00(GFxTextDocView* task /* src: GUESS (medium); src: SCALEFORM_SDK (GFxTextDocView this: the objects of vtable 141a3f370, as sub_140e4dcf0) */) {
    BSScaleformMovieLoadRecord* entry = GFxTextDocView_GetSelectionHighlighterDesc_4dd80(task);  // src: GUESS (low) -- object looked up from task; no header layout known
    if (!entry)
        return 0xFFFFFFFFu;
    if ((entry->isCached & 8) != 0)
        return entry->requestIndex;
    return 0;
}
