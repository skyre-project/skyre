// name: GTextureD3D1x::ReleaseTexture  // src: GUESS (confidence: medium) (releases the shader view and the texture and clears both pointers)
#include "types/GTextureD3D1x.h"
extern "C" void sub_14118f270(GTextureD3D1x* self) {
    void* v = self->texture;
    if (v) {
        (*(void (**)(void*))(*(char**)v + 0x10))(v);
        self->texture = 0;
    }
    void* w = self->shaderResourceView;
    if (w) {
        (*(void (**)(void*))(*(char**)w + 0x10))(w);
        self->shaderResourceView = 0;
    }
}
