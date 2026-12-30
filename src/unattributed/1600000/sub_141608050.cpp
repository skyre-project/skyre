// name: ObjectFade::SetOpacity  // src: GUESS (confidence: low) (packs opacity*255 into a 4-byte color buffer, pushes it to a sub-object's virtual slot, then calls a)
#include "types/UI_Text2.h"

namespace {
// Struct_141608050_colorBuf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141608050_colorBuf {
    unsigned char _pad_0[0x1];
    unsigned char greenBlue[0x7];  // 01  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141608050_colorBuf) == 0x8, "Struct_141608050_colorBuf layout");
}
extern "C" void GFxDrawTextManager_SetDisplayState(long long);  // 1415d3370
extern "C" long long sub_141608200(UI_Text2*);

extern "C" void sub_141608050(UI_Text2* self /* src: GUESS (medium) */, float opacity /* src: GUESS (medium) */) {
    GFxDrawTextManager_SetDisplayState((long long)self);
    if (self->textLength && !self->debugText)
        sub_141608200(self);
    long long subObj = (long long)self->debugText;  // src: GUESS (medium)
    if (subObj) {
        if (*((char*)self + 8)) {
            // 4-byte payload: alpha 0xff, 16-bit 0xffff, then scaled opacity byte
            char colorBuf[4];  // src: GUESS (medium)
            colorBuf[0] = 0xff;
            *(short*)((Struct_141608050_colorBuf*)colorBuf)->greenBlue = 0xffff;
            colorBuf[3] = (char)(int)(opacity * 255.0f);
            (*(void (**)(void*, char*, int, long long))(*(char**)subObj + 0x48))((void*)subObj, colorBuf, 0, -1LL);
            (*(long long (**)(void*))(*(char**)(*(char**)&self->debugText) + 0x110))(self->debugText);
        }
    }
}
