// name: GFxTextDocView::GetSelectionHighlighterDesc  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.734, 2 matched callees agree; declared GFxTextHighlightDesc * GFxTextDocView::GetSelectionHighlighterDesc(void))
#include "types/BSScaleformMovieLoadSubTask.h"
#include "types/GFxTextDocView.h"
#include "types/BSScaleformMovieLoadRecord.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

// sub_140e4dcf0: lazily allocate and init object at a1+0x28 (0x108 bytes), then tail-call sub_140e4dd80 (Update).
extern "C" char* sub_140e75ec0(char* a);
extern "C" void GFxDrawingContext_ctor(void* p);  // 140e06900
extern "C" BSScaleformMovieLoadRecord* GFxTextDocView_GetSelectionHighlighterDesc_4dd80(GFxTextDocView* a);  // 140e4dd80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" BSScaleformMovieLoadRecord* sub_140e4dcf0(GFxTextDocView* self /* src: GUESS (medium) */) {
    if (self->pHighlight == nullptr) {
        int statId = 0x144;  // src: GUESS (low) passed by pointer to the allocator
        char* allocated = (char*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (char*)self, 0x108, &statId);  // src: GUESS (low)
        BSScaleformMovieLoadSubTask* obj = (BSScaleformMovieLoadSubTask*)allocated;  // src: GUESS (medium) new object, NULL on allocation failure
        if (allocated) {
            sub_140e75ec0(allocated);  // src: GUESS (low)
            GFxDrawingContext_ctor(&obj->drawingContext);
            obj->rangeStart = 0xBF800000;  // -1.0f
            obj->flags = 0;
            obj->rangeEnd = 0xBF800000;  // -1.0f
        } else {
            obj = 0;
        }
        (*(BSScaleformMovieLoadSubTask**)&self->pHighlight) = obj;
    }
    return GFxTextDocView_GetSelectionHighlighterDesc_4dd80(self);
}
