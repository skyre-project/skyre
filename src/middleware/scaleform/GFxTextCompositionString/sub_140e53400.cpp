// name: GFxTextCompositionString::Reformat  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.867, 1 matched callees agree; declared void GFxTextCompositionString::Reformat(void))
// sub_140e53400: look up entry via sub_140e41280, bump its word at +0x44, set flag bit 0x1 at +0x1c8 of a1->0x18->0x10.
#include "types/GFxTextDocView.h"
#include "types/GFxTextCompositionString.h"
#include "types/GFxTextEditorKit.h"

extern "C" void* GFxStyledText_GetParagraphByIndex(void*, void*, void*, void*);  // 140e41280

namespace {
struct EntryArr {
    void** data;
    int count;
};
}

extern "C" void sub_140e53400(GFxTextCompositionString* self) {
    // sub_140e41280 is FindRangeForKey; it fills (table, index).
    long long lookup[2];  // src: GUESS (medium) out-param pair: table pointer and index
    GFxStyledText_GetParagraphByIndex(self->pEditorKit->pDocView->pDocument,
                                      lookup, (void*)self->String.StartIndex, nullptr);
    EntryArr* table = (EntryArr*)lookup[0];  // src: GUESS (medium)
    if (table) {
        long long index = lookup[1];  // src: GUESS (high) bounds-checked against table->count
        if (index >= 0) {
            if (index < table->count) {
                GFxTextParagraph* entry = (GFxTextParagraph*)table->data[index];  // src: GUESS (medium)
                if (entry) {
                    ++entry->ModCounter;
                    self->pEditorKit->pDocView->RTFlags |= 1u;
                }
            }
        }
    }
}
