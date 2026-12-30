// name: bnet::Mods::NewContentResponse  // src: GUESS (confidence: medium) (Allocates and initialises the 0xAB58-byte object at bnet::Mods::NewContentResponse (returns the new block))
// Allocates and initialises the 0xAB58-byte object at sub_14134f370 (returns the new block).
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14134f370_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14134f370_p {
    unsigned char _pad_0[0x5750];
    unsigned char mediaInfo[0x5A8];       // 5750  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk5CF8;                      // 5CF8
    void* unk5D00;                      // 5D00
    void* unk5D08;                      // 5D08
    void* unk5D10;                      // 5D10
    unsigned char _pad_5D18[0x43E0];
    void* unkA0F8;                      // A0F8
    void* unkA100;                      // A100
    void* unkA108;                      // A108
    void* unkA110;                      // A110
    unsigned char _pad_A118[0x900];
    unsigned char lists[0x120];       // AA18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* unkAB38;                      // AB38
    void* unkAB40;                      // AB40
    void* unkAB48;                      // AB48
    void* unkAB50;                      // AB50
};
static_assert(sizeof(Struct_14134f370_p) == 0xAB58, "Struct_14134f370_p layout");
}

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" void bnet_Mods_ContentBase_ctor(void* p);  // 14134f4e0
extern "C" void bnet_Mods_MediaInfo_ctor(void* p);  // 14134ddb0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl std_vector_ctor_4f4c0(void* p);  // 14134f4c0
extern "C" void __cdecl std_vector_dtor_6e7a0(void* p);  // 14126e7a0

extern "C" void* sub_14134f370() {
    try {
        Struct_14134f370_p* p = (Struct_14134f370_p*)g_bnet_ModDetails_dtor_pItem(0xAB58);
        crt_memset(p, 0, 0xAB58);
        bnet_Mods_ContentBase_ctor(p);
        crt_memset(&p->mediaInfo, 0, 0x5A8);
        bnet_Mods_MediaInfo_ctor(&p->mediaInfo);
        p->unk5CF8 = 0;
        p->unk5D00 = 0;
        p->unk5D08 = 0;
        p->unk5D10 = 0;
        p->unkA0F8 = 0;
        p->unkA100 = 0;
        p->unkA108 = 0;
        p->unkA110 = 0;
        EHVectorConstructorIterator(&p->lists, 0x18, 0xC, std_vector_ctor_4f4c0, std_vector_dtor_6e7a0);
        p->unkAB38 = 0;
        p->unkAB40 = 0;
        p->unkAB48 = 0;
        p->unkAB50 = 0;
        return p;
    } catch (...) {
        throw;
    }
}
