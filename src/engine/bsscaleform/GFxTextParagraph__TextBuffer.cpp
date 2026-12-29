// GFxTextParagraph__TextBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxTextParagraph__TextBuffer.h
#include "types/GFxTextParagraph__TextBuffer.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// sub_140e3e8c0: vcall +0x60 on global obj with *a1, then zero a1[0], a1[2], a1[1]; returns 0
extern "C" GMemoryHeap* DAT_143275ae0;

// sub_140e3e8c0  name: GFxTextParagraph::TextBuffer::Free  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GFxTextParagraph::TextBuffer::Free: frees the characters of the paragraph's buffer and sets pointer, size and capacity to 0)
long long GFxTextParagraph__TextBuffer::Free() {
    SKD_FN(140e3e8c0);
    GFxTextParagraph__TextBuffer* slot /* src: GUESS (low) */ = this;
    // Global object's vcall consumes the slot's current value before the slot is cleared.
    GMemoryHeap* manager = GMemory_pGlobalHeap;  // src: GUESS (low) (global receiver of the +0x60 vcall)
    manager->vtbl->Free(manager, (void*)slot->pText);
    slot->pText = 0;
    slot->Allocated = 0;
    slot->Size = 0;
    return 0;
}
