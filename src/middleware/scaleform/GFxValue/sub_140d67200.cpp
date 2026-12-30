// name: GFxSprite::SetVisible  // src: SCALEFORM_SDK (slot 51 of GFxSprite's vtable 141a2bb80 in the GFx 3.3.94 library)
// sub_140d67200: update flag bits at +0xe8 (bit0 from arg, bit3 synced to +0x118->+0x25e0 bit 11), notify, set 0x400 flag on +0x118 object.
#include "types/GFxMovieRoot.h"
#include "types/GFxSprite.h"

namespace {
// Struct_140d67200_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d67200_unk00 {
    unsigned char _pad_0[0x250];
    unsigned char unk250[0x8];  // 250  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d67200_unk00) == 0x258, "Struct_140d67200_unk00 layout");
}

extern "C" void GFxASCharacter_ModifyOptimizedPlayList_599d0(void* self, void* obj);  // 140d599d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d67200(GFxSprite* sprite /* src: GUESS (medium) */, char enabled /* src: GUESS (medium) */) {
    GFxSprite* p = sprite;
    unsigned int v = p->stateFlags;
    unsigned int r8 = v | 1;
    unsigned int eax = v & 0xfffffffeu;
    if (!enabled)
        r8 = eax;
    p->stateFlags = r8;
    bool rootFlagSet = !enabled && ((((GFxMovieRoot*)((void*)p->pRoot))->Flags & 0x800u) != 0);
    if (rootFlagSet != ((r8 & 8u) != 0)) {
        void* rdx = (void*)p->pRoot;
        unsigned int clearedBits = r8 & 0xfffffff7u;
        unsigned int updatedBits = r8 | 8u;
        if (!rootFlagSet)
            updatedBits = clearedBits;
        p->stateFlags = updatedBits;
        GFxASCharacter_ModifyOptimizedPlayList_599d0(sprite, rdx);
        GFxSprite* o = p->pParent;
        if (o && !((o->stateFlags >> 3) & 1))
            (*(void (**)(void*))((*(Struct_140d67200_unk00**)p))->unk250)(sprite);
    }
    GFxMovieRoot* res = (GFxMovieRoot*)(void*)p->pRoot;
    res->Flags |= 0x400u;
    return (long long)res;
}
