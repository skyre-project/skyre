// name: GTextureD3D1x::ReleaseTexture  // src: GUESS (confidence: medium) (releases the shader view and the texture and clears both pointers)
#include "types/GVClass_141ab7618.h"
extern "C" void sub_14118f270(GVClass_141ab7618* self) {
    void* v = self->unk70;
    if (v) {
        (*(void (**)(void*))(*(char**)v + 0x10))(v);
        self->unk70 = 0;
    }
    void* w = self->unk78;
    if (w) {
        (*(void (**)(void*))(*(char**)w + 0x10))(w);
        self->unk78 = 0;
    }
}
