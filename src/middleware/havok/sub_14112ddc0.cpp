// name: hkpMoppDefaultAssembler::addRescale  // src: HAVOK_SDK (similar code, object vote 0.991; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpMoppDefaultAssembler::addRescale(hkpMoppAssemblerRescaleCommand const &))
// sub_14112ddc0: append 4 bytes (a2[0x10], a2[0xC], a2[8], a2[4]) into the buffer at a1+0x20, flushing via sub_14112b220 when full.
#include "types/hkpMoppDefaultAssembler.h"
#include "types/hkpMoppCodeGenerator.h"
extern "C" void hkpMoppCodeGenerator_resize(void* p);  // 14112b220

extern "C" void sub_14112ddc0(hkpMoppDefaultAssembler* self /* src: GUESS (medium) */, unsigned char* rescale /* src: GUESS (low) */) {
    hkpMoppCodeGenerator* v = (hkpMoppCodeGenerator*)self->unk20;
    int idx = v->unk14;
    *(unsigned char*)((char*)v->unk18 - idx + v->unk10 - 1) = rescale[0x10];
    ++v->unk14;
    if (v->unk14 >= v->unk10)
        hkpMoppCodeGenerator_resize(v);

    v = (hkpMoppCodeGenerator*)self->unk20;
    idx = v->unk14;
    *(unsigned char*)((char*)v->unk18 - idx + v->unk10 - 1) = rescale[0xC];
    ++v->unk14;
    if (v->unk14 >= v->unk10)
        hkpMoppCodeGenerator_resize(v);

    v = (hkpMoppCodeGenerator*)self->unk20;
    idx = v->unk14;
    *(unsigned char*)((char*)v->unk18 - idx + v->unk10 - 1) = rescale[8];
    ++v->unk14;
    if (v->unk14 >= v->unk10)
        hkpMoppCodeGenerator_resize(v);

    v = (hkpMoppCodeGenerator*)self->unk20;
    idx = v->unk14;
    *(unsigned char*)((char*)v->unk18 - idx + v->unk10 - 1) = rescale[4];
    ++v->unk14;
    if (v->unk14 >= v->unk10)
        hkpMoppCodeGenerator_resize(v);
}
