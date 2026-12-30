// name: hkbAttachmentSetup::hkbAttachmentSetup  // src: FO4_PDB (hkbAttachmentSetup::hkbAttachmentSetup, vtref sim 0.93)
// Constructs hkbAttachmentSetup at a1 from a2: sets vtable, flags, and copies 0x1d bytes at +0x10.
#include "types/hkbAttachmentSetup.h"
#include "global_names.h"
extern "C" char DAT_1419dd2f8[];
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70

extern "C" hkbAttachmentSetup* sub_140b26f40(hkbAttachmentSetup* self /* src: GUESS (high) */, hkbAttachmentSetup* setup /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkbAttachmentSetup_vftable;
    hkString_memCpy((char*)&self->blendInTime, (char*)&setup->blendInTime, (char*)0x1d);
    return self;
}
