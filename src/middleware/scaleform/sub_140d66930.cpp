// name: GFxSprite::SetPlayState  // src: SCALEFORM_SDK (slot 82 of GFxSprite's vtable 141a2bb80 in the GFx 3.3.94 library)
// sub_140d66930 -- stores a2 at +0x148, then (unless flag 0x100 of +0x96 is set, the depth at +0x24 is below -1 or
// bit 4 of +0x96 is set) calls sub_140d599d0(self, +0x118).
// retail runs it before the main menu. From the bytes.
#include "types/GFxSprite.h"
extern "C" char GFxASCharacter_ModifyOptimizedPlayList_599d0(char* self, void* movieRoot);  // 140d599d0

extern "C" void sub_140d66930(GFxSprite* self, int playPriority /* src: GUESS (high) */) {
    unsigned short w = self->Flags;
    self->PlayStatePriv = playPriority;
    if (w & 0x100) return;
    if (self->Depth < -1) return;
    if (((unsigned char)w >> 4) & 1) return;
    GFxASCharacter_ModifyOptimizedPlayList_599d0((char*)self, self->pRoot);
}
