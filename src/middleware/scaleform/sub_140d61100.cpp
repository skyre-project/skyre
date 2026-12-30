// name: GFxSprite::GetFontManager  // src: SCALEFORM_SDK (slot 24 of GFxSprite's vtable 141a2bb80 in the GFx 3.3.94 library)
// sub_140d61100 -- the +0x30 field of the object at +0x310 when present, else virtual slot 24 of the object at +0x30.
// retail runs it before the main menu. From the bytes.
#include "types/GFxMovieDefRootNode.h"
#include "types/GFxSprite.h"
// Opaque_140d61100_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d61100_a4;
// Opaque_140d61100_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d61100_a3;
// Opaque_140d61100_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d61100_a2;
extern "C" void* sub_140d61100(GFxSprite* self, Opaque_140d61100_a2* fontQuery /* src: GUESS (low) */, Opaque_140d61100_a3* fontStyle /* src: GUESS (low) */, Opaque_140d61100_a4* fontOwner /* src: GUESS (low) */) {
    GFxMovieDefRootNode* p = self->pRootNode;
    if (p) return (void*)p->pFontManager;
    GFxSprite* o = self->pParent;
    return ((void* (*)(void*, void*, void*, void*))o->vtbl->vf18)(o, fontQuery, fontStyle, fontOwner);
}
