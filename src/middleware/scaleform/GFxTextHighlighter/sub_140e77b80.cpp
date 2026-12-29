// name: GFxTextHighlighter::SetHighlighter  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.981; declared bool GFxTextHighlighter::SetHighlighter(unsigned int,GFxTextHighlightInfo const &))
#include "types/GFxTextHighlightInfo.h"
#include "types/GFxTextHighlighter.h"
#include "types/BSScaleformMovieLoadRecord.h"
extern "C" BSScaleformMovieLoadRecord* Scaleform_Render_Text_Highlighter_GetHighlighterPtr(void*, int);  // 140e76f30

// Store 4-field record into entry returned by sub_140e76f30; clear word at +0x30; return success flag.
extern "C" char sub_140e77b80(GFxTextHighlighter* self /* src: GUESS (medium) */, int key /* src: GUESS (medium) */, GFxTextHighlightInfo* record /* src: GUESS (medium) */) {
    BSScaleformMovieLoadRecord* entry = Scaleform_Render_Text_Highlighter_GetHighlighterPtr(self, key);  // src: GUESS (medium)
    if (entry) {
        entry->requestIndex = *(int*)record;
        entry->flags = *((int*)record + 1);
        entry->readCount = *((int*)record + 2);
        entry->isCached = record->Flags;
        self->Valid = 0;
        return 1;
    }
    return 0;
}
