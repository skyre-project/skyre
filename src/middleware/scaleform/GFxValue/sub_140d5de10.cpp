// name: GFxSprite::ExecuteBuffer  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.975, 1 matched callees agree; declared bool GFxSprite::ExecuteBuffer(GASActionBuffer *))
// sub_140d5de10: if this->flags96 bit4 is set return 0; else call vslot 0xe0 and pass its result to sub_140d1f430(a2, result), return 1.
#include "types/GFxSprite.h"
// Opaque_140d5de10_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d5de10_a2;
// Opaque_140d5de10_v: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d5de10_v;
extern "C" void GASActionBuffer_Execute_1f430(void* a, void* b);  // 140d1f430

extern "C" char sub_140d5de10(GFxSprite* self, Opaque_140d5de10_a2* pactionbuffer) {
    if ((((unsigned char)*(char*)&self->Flags) >> 4) & 1)
        return 0;
    Opaque_140d5de10_v* v = (Opaque_140d5de10_v*)(((void* (*)(void*))self->vtbl->vf1C)(self));
    GASActionBuffer_Execute_1f430(pactionbuffer, v);
    return 1;
}
