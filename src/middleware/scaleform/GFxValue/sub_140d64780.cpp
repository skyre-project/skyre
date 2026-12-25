// name: GFxSprite::PropagateNoAdvanceGlobalFlag  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.683; declared void GFxSprite::PropagateNoAdvanceGlobalFlag(void))
#include "types/GFxSprite.h"
#include <windows.h>

namespace {
// Struct_140d64780_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d64780_self {
    unsigned char _pad_0[0xE8];
    unsigned int unkE8;  // E8
    unsigned char _pad_EC[0x2C];
    void* unk118;  // 118
    unsigned char _pad_120[0x8];
    void* unk128;                       // 128
    unsigned long long unk130;          // 130
};
static_assert(sizeof(Struct_140d64780_self) == 0x138, "Struct_140d64780_self layout");
}

namespace {
// Struct_140d64780_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d64780_v5 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8E];
    char unk96;  // 96
    unsigned char _pad_97[0x51];
    unsigned int unkE8;  // E8
    unsigned char _pad_EC[0x4];
};
static_assert(sizeof(Struct_140d64780_v5) == 0xF0, "Struct_140d64780_v5 layout");
}

extern "C" void GFxASCharacter_RemoveFromOptimizedPlayList(void* self, void* p);  // 140d36b00
extern "C" void GFxASCharacter_AddToOptimizedPlayList(GFxSprite* self, void* p);  // 140d310b0

extern "C" void sub_140d64780(GFxSprite* a1) {
    GFxSprite* self = a1;
    unsigned long long i = 0;
    unsigned long long n = self->DisplayList_DisplayObjectArray_Size;
    bool v4 = ((self->unkE8) >> 3) & 1;
    if (n) {
        do {
            GFxSprite* v5 = 0;
            char* obj = ((char**)(self->DisplayList_DisplayObjectArray))[i];
            if ((((unsigned char)obj[0x96]) >> 7) & 1)
                v5 = (GFxSprite*)obj;
            if (v5) {
                bool v6 = (((self->unkE8) >> 3) & 1) || v4;
                unsigned v7 = v5->unkE8;
                if (v6)
                    v7 = v7 | 8;
                else
                    v7 = v7 & 0xfffffff7;
                v5->unkE8 = v7;
                ((void (*)(GFxSprite*))v5->vtbl->vf4A)(v5);
                char* p = (char*)self->pRoot;
                bool b = ((v5->unkE8) >> 0x13) & 1;
                int r = ((int (*)(GFxSprite*, bool))v5->vtbl->vf49)(v5, b);
                if (r == -1)
                    GFxASCharacter_RemoveFromOptimizedPlayList(v5, p);
                else if (r == 1)
                    GFxASCharacter_AddToOptimizedPlayList(v5, p);
            }
            ++i;
        } while (i < n);
    }
}
