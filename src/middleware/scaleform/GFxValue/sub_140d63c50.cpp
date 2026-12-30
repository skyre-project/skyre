// name: GFxSprite::OnEventUnload  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.886, 2 matched callees agree; declared void GFxSprite::OnEventUnload(void))
// sub_140d63c50: flag-setting init on object at a1; conditional helper call, then tail-dispatch via vtable slot +0x68 of a1+0x98.
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d63c50_unk98: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d63c50_unk98 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d63c50_unk98) == 0x70, "Struct_140d63c50_unk98 layout");
}
extern "C" void GFxSprite_SetHitArea(void* self, char*);  // 140d659a0
extern "C" void GFxDisplayList_Clear(void* displayList);  // 140d3a740
extern "C" void GFxASCharacter_OnEventUnload(void* a1);  // 140d36330

extern "C" long long sub_140d63c50(GFxSprite* self /* src: GUESS (medium) */) {
    GFxSprite* p = self;
    p->Flags |= 0x100;
    if (p->pHitAreaHandle)
        GFxSprite_SetHitArea(self, 0);
    p->pRoot->Flags |= 0x400;
    GFxDisplayList_Clear(&p->DisplayList_DisplayObjectArray);
    GFxASCharacter_OnEventUnload(self);
    return (*(long long (**)(void*, void*, unsigned int))((Struct_140d63c50_unk98*)p->unk98)->unk68)(&p->unk98, &p->ASEnvironment_StringContext_pContext, 0);
}
