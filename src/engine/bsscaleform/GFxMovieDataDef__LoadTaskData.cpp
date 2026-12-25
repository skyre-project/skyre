// GFxMovieDataDef__LoadTaskData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxMovieDataDef__LoadTaskData.h
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "types/Struct_140d7fde0.h"
#include <stdint.h>
namespace {
struct Node {
    uint32_t key;
    uint32_t pad;
    void* val;
    void* unk10;
    Node* next;
};
}

// sub_140d7fde0  name: GFxMovieDataDef::LoadTaskData::GetFontData  // src: FO4_PDB (order: Scaleform::GFx::MovieDataDef::LoadTaskData::GetFontData; same size, bytes alike, no other candidate close; FO4 size 39, here 39)
// sub_140d7fde0: linked-list lookup at this+0x110 by 32-bit key, returns qword at node+0x8
void* GFxMovieDataDef__LoadTaskData::GetFontData(const volatile uint32_t* key) {
    SKD_FN(140d7fde0);
    Struct_140d7fde0* self = (Struct_140d7fde0*)this;
    for (Node* n = (Node*)self->unk110; n; n = n->next) {
        if (n->key == *key)
            return n->val;
    }
    return nullptr;
}
