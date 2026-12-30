// name: GFxTextDocView::SetSelection  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.664, 2 matched callees agree; declared void GFxTextDocView::SetSelection(unsigned __int64,unsigned __int64))
#include "types/BSScaleformMovieLoadSubTask.h"
#include "types/GFxTextDocView.h"
#include "types/BSScaleformMovieLoadRecord.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e4fe30_rangeOut: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e4fe30_rangeOut {
    unsigned long long rangeMin;           // 00  src: GUESS (low)
    unsigned long long rangeSpan;           // 08  src: GUESS (low)
    unsigned char _pad_10[0x20];
    short unk30;  // 30
    unsigned char _pad_32[0x6];
};
static_assert(sizeof(Struct_140e4fe30_rangeOut) == 0x38, "Struct_140e4fe30_rangeOut layout");
}

// Lazy-init a 0x108 object at a1+0x28, then store clamped (min, max-min) range into sub_140e4dcf0's result.
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" BSScaleformMovieLoadRecord* GFxTextDocView_GetSelectionHighlighterDesc_4dcf0(GFxTextDocView* a);  // 140e4dcf0
extern "C" char* sub_140e75ec0(char* a);
extern "C" void GFxDrawingContext_ctor(void* a);  // 140e06900

extern "C" char* sub_140e4fe30(GFxTextDocView* self /* src: GUESS (high) */, unsigned long long valueA /* src: GUESS (low) */, unsigned long long valueB /* src: GUESS (low) */) {
    bool needsInit = self->pHighlight == nullptr;  // src: GUESS (medium)
    unsigned long long rangeMax = valueA;  // src: GUESS (medium)
    *(unsigned long long*)&(self->BeginSelection) = valueA;
    self->EndSelection = valueB;
    if (needsInit) {
        // Allocation tag passed to the memory manager.
        int statId = 0x144;  // src: GUESS (low)
        GMemoryHeap* memoryManager = GMemory_pGlobalHeap;  // src: GUESS (medium)
        BSScaleformMovieLoadSubTask* newObj = (BSScaleformMovieLoadSubTask*)(char*)memoryManager->vtbl->AllocAutoHeap_E(memoryManager, self, 0x108, &statId);  // src: GUESS (medium)
        BSScaleformMovieLoadSubTask* obj;  // src: GUESS (medium)
        if (newObj) {
            sub_140e75ec0((char*)newObj);
            GFxDrawingContext_ctor(&newObj->drawingContext);
            newObj->rangeStart = 0xBF800000u;
            newObj->flags = 0;
            newObj->rangeEnd = 0xBF800000u;
            obj = newObj;
        } else {
            obj = 0;
        }
        (*(BSScaleformMovieLoadSubTask**)&self->pHighlight) = obj;
    }
    unsigned long long rangeMin = valueB;  // src: GUESS (medium)
    if (valueB >= rangeMax)
        rangeMin = rangeMax;
    Struct_140e4fe30_rangeOut* rangeOut = (Struct_140e4fe30_rangeOut*)GFxTextDocView_GetSelectionHighlighterDesc_4dcf0(self);  // src: GUESS (medium)
    if (valueB >= rangeMax)
        rangeMax = valueB;
    unsigned long long rangeSpan = rangeMax - rangeMin;  // src: GUESS (medium)
    if (rangeOut->rangeMin != rangeMin || rangeOut->rangeSpan != rangeSpan) {
        rangeOut->rangeMin = rangeMin;
        rangeOut->rangeSpan = rangeSpan;
        rangeOut = (Struct_140e4fe30_rangeOut*)(*(BSScaleformMovieLoadSubTask**)&self->pHighlight);
        // Reset the flag field of the lazily created object when the range changes.
        rangeOut->unk30 = 0;
    }
    return (char*)rangeOut;  // src: GUESS (low)
}
