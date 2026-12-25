// name: GFxClipboard::GFxClipboard  // src: FO4_PDB (order: Scaleform::GFx::Clipboard::Clipboard; same size, bytes alike, no other candidate close; FO4 size 60, here 60)
// sub_140d8dca0: ctor of the Scaleform state with id 0x18 (refcounted base, five null slots at +0x18..+0x38).
#include "types/GFxTextClipboard.h"
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a2f1f8[];

extern "C" GFxTextClipboard* sub_140d8dca0(GFxTextClipboard* a1) {
    a1->SType = 0x18;
    *(void**)a1 = vtbl_1418ef390;
    *(void**)a1 = vtbl_141a2f1f8;
    a1->RefCount = 1;
    *(uint64_t*)a1->PlainText = 0;
    a1->PlainText_Length = 0;
    a1->PlainText_Reserved_pBuffer = 0;
    a1->PlainText_Reserved_Size = 0;
    a1->pStyledText = 0;
    return a1;
}
