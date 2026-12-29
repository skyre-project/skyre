// GFxTextParagraphFormat: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxTextParagraphFormat.h
#include "types/GFxTextParagraphFormat.h"
#include <intrin.h>
#include <stdint.h>

// sub_140dff010  name: GFxTextParagraphFormat::GetTabStops  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GFxTextParagraphFormat::GetTabStops: gives the tab stops behind their number and the number itself; GetHtml writes them and the layout uses them)
// sub_140dff010: reads a 32-bit value from *(uint32_t**)(a1 + 8) into *a2 (if non-null) and returns the pointer advanced by 4 bytes.
uint32_t* GFxTextParagraphFormat::GetTabStops(uint32_t* outValue /* src: GUESS (medium) */) {
    SKD_FN(140dff010);
    GFxTextParagraphFormat* reader /* src: GUESS (low) */ = this;
    // Stream cursor lives at +8 of the reader; read it once up front.
    uint32_t* cursor = (uint32_t*)reader->pTabStops;  // src: GUESS (medium)
    if (cursor) {
        if (outValue) {
            *outValue = *cursor;
            _ReadWriteBarrier();
            // Re-read the cursor after the barrier, as the original does.
            cursor = (uint32_t*)reader->pTabStops;
        }
        return cursor + 1;
    }
    return cursor;  // src: GUESS (low)
}
