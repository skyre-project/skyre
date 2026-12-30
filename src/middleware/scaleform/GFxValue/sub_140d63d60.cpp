// name: GFxSprite::OnInsertionAsLevel  // src: SCALEFORM_SDK (slot of a matched vtable 0.595; declared void GFxSprite::OnInsertionAsLevel(int))
// sub_140d63d60: update flags at +0xE8 (vtable probe when a2>0), call two helpers, set +0xEE=0xFFFF, return 0xFFFF
#include "types/GFxSprite.h"

namespace {
// Struct_140d63d60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d63d60_unk00 {
    unsigned char _pad_0[0xC8];
    unsigned char unkC8[0x8];  // C8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d63d60_unk00) == 0xD0, "Struct_140d63d60_unk00 layout");
}

extern "C" void GFxASCharacter_AddToPlayList(void* self, void* p);  // 140d31170
extern "C" void GFxASCharacter_ModifyOptimizedPlayList_599d0(void* self, void* p);  // 140d599d0

extern "C" int sub_140d63d60(GFxSprite* sprite /* src: GUESS (low) */, int modeFlag /* src: GUESS (low) */) {
    GFxSprite* self = sprite;
    if (modeFlag) {
        if (modeFlag > 0) {
            void* obj = (*(void* (**)(void*, int))((*(Struct_140d63d60_unk00**)self))->unkC8)(self, 0);
            if (obj) {
                unsigned char r = (*(unsigned char (**)(void*))(*(char**)obj + 0x1B0))(obj);
                unsigned v = self->stateFlags;
                if (r)
                    v |= 0x180u;
                else
                    v = (v & 0xFFFFFE7Fu) | 0x100u;
                self->stateFlags = v;
            }
        }
    } else {
        self->stateFlags |= 0x180u;
    }
    GFxASCharacter_AddToPlayList(self, (void*)self->pRoot);
    GFxASCharacter_ModifyOptimizedPlayList_599d0(self, (void*)self->pRoot);
    self->FocusGroupMask = 0xFFFF;
    return 0xFFFF;
}
