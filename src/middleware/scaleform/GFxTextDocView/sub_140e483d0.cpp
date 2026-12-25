// name: GFxTextDocView::AddHighlight  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.691, 2 matched callees agree; declared bool GFxTextDocView::AddHighlight(GFxTextHighlightDesc *))
// sub_140e483d0: lazily allocates and initialises the object at (*(void**)(self + 0x28)), then returns sub_140e76280(obj, recordKey) != 0.
#include "types/GFxTextHighlightDesc.h"
#include "types/GFxTextDocView.h"
#include "types/GFxTextDocView__HighlightDesc.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GFxDrawingContext_ctor(char* a);  // 140e06900
extern "C" GFxTextHighlightDesc* GFxTextHighlighter_CreateNewHighlighter(char* a, char* b);  // 140e76280
extern "C" char* sub_140e75ec0(char* a);

extern "C" bool sub_140e483d0(GFxTextDocView* self /* src: GUESS (medium) */, GFxTextHighlightDesc* recordKey /* src: GUESS (low) */) {
    GFxTextDocView__HighlightDesc* obj = self->pHighlight;  // src: GUESS (medium) lazily created sub-object
    if (!obj) {
        int allocParams = 0x144;  // src: GUESS (low) in/out argument passed by address to the allocator
        obj = (GFxTextDocView__HighlightDesc*)(char*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (char*)self, 0x108, &allocParams);
        if (obj) {
            sub_140e75ec0((char*)obj);
            GFxDrawingContext_ctor((char*)&obj->BackgroundDrawing);
            obj->HScrollOffset = -1.0f;
            obj->FormatCounter = 0;
            obj->VScrollOffset = -1.0f;
        } else {
            obj = 0;
        }
        (self->pHighlight) = obj;
    }
    return GFxTextHighlighter_CreateNewHighlighter((char*)obj, (char*)recordKey) != 0;
}
