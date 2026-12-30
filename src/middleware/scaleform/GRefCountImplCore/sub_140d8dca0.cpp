// name: GFxClipboard::GFxClipboard  // src: FO4_PDB (order: Scaleform::GFx::Clipboard::Clipboard; same size, bytes alike, no other candidate close; FO4 size 60, here 60)
// sub_140d8dca0: ctor of the Scaleform state with id 0x18 (refcounted base, five null slots at +0x18..+0x38).
#include "types/GFxTextClipboard.h"
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a2f1f8[];

extern "C" GFxTextClipboard* sub_140d8dca0(GFxTextClipboard* clipboardText /* src: GUESS (medium) */) {
    clipboardText->SType = 0x18;
    *(void**)clipboardText = vtbl_1418ef390;
    *(void**)clipboardText = vtbl_141a2f1f8;
    clipboardText->RefCount = 1;
    *(uint64_t*)clipboardText->PlainText = 0;
    clipboardText->PlainText_Length = 0;
    clipboardText->PlainText_Reserved_pBuffer = 0;
    clipboardText->PlainText_Reserved_Size = 0;
    clipboardText->pStyledText = 0;
    return clipboardText;
}
