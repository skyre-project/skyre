// name: GFxMovieRoot::AdvanceFrame  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.726; declared void GFxMovieRoot::AdvanceFrame(bool,float))
// sub_140d44890: traverse +0x2b60 or +0x2b68 list and invoke vfunc +0xf8
#include "types/GFxMovieRoot.h"
#include <stdint.h>

namespace {
// Struct_140d44890_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d44890_cur {
    unsigned char _pad_0[0x96];
    unsigned char flags;  // 96  src: GUESS (medium)
    unsigned char _pad_97[0x19];
    char* next;  // B0  src: GUESS (medium)
    unsigned char _pad_B8[0x8];
    void* nextOptimized;  // C0  src: GUESS (medium)
    unsigned char _pad_C8[0x20];
    unsigned int playFlags;  // E8  src: GUESS (medium)
    unsigned char _pad_EC[0x4];
};
static_assert(sizeof(Struct_140d44890_cur) == 0xF0, "Struct_140d44890_cur layout");
}

extern "C" void GFxASCharacter_AddToOptimizedPlayList(char* node, GFxMovieRoot* owner);  // 140d310b0

extern "C" void sub_140d44890(GFxMovieRoot* movieRoot /* src: GUESS (medium) */, bool forceUpdate /* src: GUESS (medium) */, float frameFraction /* src: GUESS (medium) */) {
    unsigned int flags = movieRoot->Flags;
    if ((flags >> 19) & 1) {
        Struct_140d44890_cur* cur = (Struct_140d44890_cur*)movieRoot->pPlayListHead;
        movieRoot->pPlayListOptHead = 0;
        movieRoot->Flags = flags & ~0x80000u;
        while (cur) {
            unsigned char b96 = cur->flags;
            cur->playFlags &= ~0x80000u;
            char* next = cur->next;
            cur->nextOptimized = 0;
            if ((~(b96 >> 6)) & 1) {
                if ((*(int (**)(char*, int))(*(char**)cur + 0x248))((char*)cur, 0) == 1)
                    GFxASCharacter_AddToOptimizedPlayList((char*)cur, movieRoot);
                if (forceUpdate || ((cur->playFlags >> 18) & 1))
                    (*(void (**)(char*, bool, float))(*(char**)cur + 0xf8))((char*)cur, forceUpdate, frameFraction);
            }
            cur = (Struct_140d44890_cur*)next;
        }
    } else {
        Struct_140d44890_cur* cur = (Struct_140d44890_cur*)movieRoot->pPlayListOptHead;
        while (cur) {
            unsigned char b96 = cur->flags;
            char* next = (char*)cur->nextOptimized;
            if ((~(b96 >> 6)) & 1) {
                if (forceUpdate || ((cur->playFlags >> 18) & 1))
                    (*(void (**)(char*, bool, float))(*(char**)cur + 0xf8))((char*)cur, forceUpdate, frameFraction);
            }
            cur = (Struct_140d44890_cur*)next;
        }
    }
}
