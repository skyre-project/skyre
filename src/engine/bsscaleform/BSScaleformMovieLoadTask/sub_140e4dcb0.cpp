// name: GDocView::GetSelectionBackgroundColor  // src: FO4_PDB (order: Scaleform::Render::Text::DocView::GetSelectionBackgroundColor; bytes alike, no other candidate close, callees or strings agree; FO4 size 78, here 64)
// sub_140e4dcb0: returns dword at obj+0x2c if (obj+0x38)&8, else 0; 0xFF000000 if obj is null
#include "types/GFxTextDocView.h"
#include "types/BSScaleformMovieLoadRecord.h"
struct BSScaleformMovieLoadRecord;
struct GFxTextDocView;

extern "C" BSScaleformMovieLoadRecord* GFxTextDocView_GetSelectionHighlighterDesc_4dd80(GFxTextDocView*);  // 140e4dd80

extern "C" __int64 sub_140e4dcb0(GFxTextDocView* obj /* src: GUESS (high) */) {
    BSScaleformMovieLoadRecord* target = GFxTextDocView_GetSelectionHighlighterDesc_4dd80(obj);  // src: GUESS (low) resolved object; offsets 0x2c/0x38 not in a header
    if (!target)
        return 0xFF000000LL;
    if ((target->isCached & 8) != 0)
        return target->requestIndex;
    return 0;
}
