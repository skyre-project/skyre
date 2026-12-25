// name: ObjectFade::SetOpacity  // src: GUESS (confidence: low) (packs opacity*255 into a 4-byte color buffer, pushes it to a sub-object's virtual slot, then calls a)
#include "types/UI_Text2.h"

namespace {
// Struct_141608050_colorBuf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141608050_colorBuf {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x7];  // 01  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141608050_colorBuf) == 0x8, "Struct_141608050_colorBuf layout");
}
extern "C" long long GFxDrawTextManager_SetDisplayState(long long);  // 1415d3370
extern "C" long long sub_141608200(UI_Text2*);

extern "C" long long sub_141608050(UI_Text2* self /* src: GUESS (medium) */, float opacity /* src: GUESS (medium) */) {
    long long initResult = GFxDrawTextManager_SetDisplayState((long long)self);  // src: GUESS (low)
    if (self->unk68 && !self->debugText)
        initResult = sub_141608200(self);  // src: GUESS (low)
    long long subObj = (long long)self->debugText;  // src: GUESS (medium)
    if (subObj) {
        if (*((char*)self + 8)) {
            // 4-byte payload: alpha 0xff, 16-bit 0xffff, then scaled opacity byte
            char colorBuf[4];  // src: GUESS (medium)
            colorBuf[0] = 0xff;
            *(short*)((Struct_141608050_colorBuf*)colorBuf)->unk01 = 0xffff;
            colorBuf[3] = (char)(int)(opacity * 255.0f);
            (*(void (**)(void*, char*, int, long long))(*(char**)subObj + 0x48))((void*)subObj, colorBuf, 0, -1LL);
            return (*(long long (**)(void*))(*(char**)(*(char**)&self->debugText) + 0x110))(self->debugText);
        }
    }
    return initResult;  // src: GUESS (low)
}
