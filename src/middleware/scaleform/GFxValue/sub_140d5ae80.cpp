// name: GFxSpriteDef::~GFxSpriteDef  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.930, 2 matched callees agree; declared GFxSpriteDef::~GFxSpriteDef(void))
// sub_140d5ae80: ctor/dtor-style teardown; resets vtable, releases element array and members, installs final vtable.
#include "types/GMemoryHeap.h"
#include "types/GFxSpriteDef.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d5ae80_unk38_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d5ae80_unk38_el {
    unsigned char frame[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140d5ae80_unk38_el) == 0x10, "Struct_140d5ae80_unk38_el layout");
}
extern "C" char DAT_141a2bab8[];
extern "C" char DAT_141a2b938[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GFxTimelineDef_Frame_DestroyTags(void*);  // 140e03140
extern "C" void GHashSetBase_dtor_5aa30(void*);  // 140d5aa30

extern "C" void* sub_140d5ae80(GFxSpriteDef* p) {
    unsigned int i = 0;
    *(void**)p = DAT_141a2bab8;
    if (p->Playlist_Size) {
        unsigned long long k = 0;
        do {
            GFxTimelineDef_Frame_DestroyTags(((Struct_140d5ae80_unk38_el*)p->Playlist)[k].frame);
            k = ++i;
        } while ((unsigned long long)i < (unsigned long long)p->Playlist_Size);
    }
    GMemoryHeap* g = GMemory_pGlobalHeap;
    g->vtbl->Free(g, p->pScale9Grid);
    g = GMemory_pGlobalHeap;
    g->vtbl->Free(g, p->Playlist);
    GHashSetBase_dtor_5aa30(&p->NamedFrames);
    void* vt = GFxResource_vftable;
    *(void**)p = vt;
    return vt;
}
