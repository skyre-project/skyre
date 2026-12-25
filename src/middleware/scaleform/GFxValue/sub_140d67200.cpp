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

extern "C" long long sub_140d67200(GFxSprite* a1, char a2) {
    GFxSprite* p = a1;
    unsigned int v = p->unkE8;
    unsigned int r8 = v | 1;
    unsigned int eax = v & 0xfffffffeu;
    if (!a2)
        r8 = eax;
    p->unkE8 = r8;
    bool v6 = !a2 && ((((GFxMovieRoot*)((void*)p->pRoot))->Flags & 0x800u) != 0);
    if (v6 != ((r8 & 8u) != 0)) {
        void* rdx = (void*)p->pRoot;
        unsigned int v8 = r8 & 0xfffffff7u;
        unsigned int v9 = r8 | 8u;
        if (!v6)
            v9 = v8;
        p->unkE8 = v9;
        GFxASCharacter_ModifyOptimizedPlayList_599d0(a1, rdx);
        GFxSprite* o = p->pParent;
        if (o && !((o->unkE8 >> 3) & 1))
            (*(void (**)(void*))((*(Struct_140d67200_unk00**)p))->unk250)(a1);
    }
    GFxMovieRoot* res = (GFxMovieRoot*)(void*)p->pRoot;
    res->Flags |= 0x400u;
    return (long long)res;
}
