// name: hkpMoppDefaultAssembler::addRescale  // src: HAVOK_SDK (similar code, object vote 0.991; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpMoppDefaultAssembler::addRescale(hkpMoppAssemblerRescaleCommand const &))
// sub_14112ddc0: append 4 bytes (a2[0x10], a2[0xC], a2[8], a2[4]) into the buffer at a1+0x20, flushing via sub_14112b220 when full.
#include "types/hkpMoppDefaultAssembler.h"
#include "types/hkpMoppCodeGenerator.h"
extern "C" void hkpMoppCodeGenerator_resize(void* p);  // 14112b220

extern "C" void sub_14112ddc0(hkpMoppDefaultAssembler* self /* src: GUESS (medium) */, unsigned char* rescale /* src: GUESS (low) */) {
    hkpMoppCodeGenerator* v = (hkpMoppCodeGenerator*)self->codeGenerator;
    int idx = v->codeSize;
    *(unsigned char*)((char*)v->codeBuffer - idx + v->bufferSize - 1) = rescale[0x10];
    ++v->codeSize;
    if (v->codeSize >= v->bufferSize)
        hkpMoppCodeGenerator_resize(v);

    v = (hkpMoppCodeGenerator*)self->codeGenerator;
    idx = v->codeSize;
    *(unsigned char*)((char*)v->codeBuffer - idx + v->bufferSize - 1) = rescale[0xC];
    ++v->codeSize;
    if (v->codeSize >= v->bufferSize)
        hkpMoppCodeGenerator_resize(v);

    v = (hkpMoppCodeGenerator*)self->codeGenerator;
    idx = v->codeSize;
    *(unsigned char*)((char*)v->codeBuffer - idx + v->bufferSize - 1) = rescale[8];
    ++v->codeSize;
    if (v->codeSize >= v->bufferSize)
        hkpMoppCodeGenerator_resize(v);

    v = (hkpMoppCodeGenerator*)self->codeGenerator;
    idx = v->codeSize;
    *(unsigned char*)((char*)v->codeBuffer - idx + v->bufferSize - 1) = rescale[4];
    ++v->codeSize;
    if (v->codeSize >= v->bufferSize)
        hkpMoppCodeGenerator_resize(v);
}
