// name: GFxSprite::ActsAsButton  // src: SCALEFORM_SDK (called from a matched function 0.733, 1 matched callees agree; declared bool GFxSprite::ActsAsButton(void)const)
// sub_140d5b700: checks a1's flags and the v1 chain; scans v1->[0x30] for vfunc result 0xB, then tail-calls sub_140d5b6a0
#include "types/GFxSprite.h"

namespace {
// Struct_140d5b700_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5b700_v2 {
    unsigned char _pad_0[0x30];
    void* prototype;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5b700_v2) == 0x38, "Struct_140d5b700_v2 layout");
}

namespace {
// Struct_140d5b700_v1_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d5b700_v1::unk30; class not known)
struct Struct_140d5b700_v1_unk30 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d5b700_v1_unk30) == 0x28, "Struct_140d5b700_v1_unk30 layout");
}

namespace {
// Struct_140d5b700_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d5b700_v1 {
    unsigned char _pad_0[0x30];
    Struct_140d5b700_v1_unk30* prototype;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x38];
    short buttonEventMask;                        // 70  src: GUESS (medium)
    unsigned char hasButtonHandlers;                // 72  src: GUESS (medium)
    unsigned char _pad_73[0x5];
};
static_assert(sizeof(Struct_140d5b700_v1) == 0x78, "Struct_140d5b700_v1 layout");
}
extern "C" char GASMovieClipObject_ActsAsButton(void* p);  // 140d5b6a0

extern "C" char sub_140d5b700(GFxSprite* self) {
    if (self->Level >= 0)
        return 0;
    if ((self->stateFlags & 0x10) == 0)
        return 0;
    Struct_140d5b700_v1* asMovieClipObj = (Struct_140d5b700_v1*)self->ASMovieClipObj;
    if (!asMovieClipObj) {
        asMovieClipObj = (Struct_140d5b700_v1*)self->pProto;
        if (!asMovieClipObj)
            return 0;
    }
    if (asMovieClipObj->buttonEventMask != 0 || asMovieClipObj->hasButtonHandlers != 0)
        return 1;
    Struct_140d5b700_v2* unk30 = (Struct_140d5b700_v2*)asMovieClipObj->prototype;
    if (!unk30)
        return 0;
    for (;;) {
        char* obj = (char*)&asMovieClipObj->prototype->unk20;
        unsigned int r = (*(unsigned int (**)(void*))(*(char**)obj + 0x10))(obj);
        if (r == 0xB)
            break;
        unk30 = (Struct_140d5b700_v2*)unk30->prototype;
        if (!unk30)
            return 0;
    }
    return GASMovieClipObject_ActsAsButton(unk30);
}
