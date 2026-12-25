// name: GFxSprite::PropagateKeyEvent  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.883, 1 matched callees agree; declared void GFxSprite::PropagateKeyEvent(GFxEventId const &,int *))
// sub_140d64690: if (obj) ++obj->refcnt; if (obj->vt[0x20]()) { sub_140d3b160(obj+0x128,a,b); obj->vt[0x128](obj,a,b); } return sub_140cf3270(obj);
#include "types/GFxSprite.h"
// Opaque_140d64690_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d64690_a3;
// Opaque_140d64690_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d64690_a2;
extern "C" void GFxDisplayList_PropagateKeyEvent(void* p, void* a, void* b);  // 140d3b160
extern "C" long long GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" long long sub_140d64690(GFxSprite* self, Opaque_140d64690_a2* id, Opaque_140d64690_a3* pkeyMask) {
    if (self)
        ++self->RefCount;
    if (((unsigned char (*)(void*))self->vtbl->vf4)(self)) {
        GFxDisplayList_PropagateKeyEvent(&self->DisplayList_DisplayObjectArray, id, pkeyMask);
        ((void (*)(void*, void*, void*))self->vtbl->vf25)(self, id, pkeyMask);
    }
    return GRefCountNTSImpl_Release(self);
}
