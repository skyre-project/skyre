// name: bnet::Mods::NewCollectionResponse  // src: GUESS (confidence: medium) (allocates 0x2B40 bytes and constructs the empty answer)
#include "global_names.h"  // global names

namespace {
// Struct_14134d7d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14134d7d0_p {
    unsigned char _pad_0[0xED0];
    unsigned char mediaInfo;  // ED0  src: GUESS (medium)
    unsigned char _pad_ED1[0x5A7];
    unsigned long long unk1478;         // 1478
    unsigned long long unk1480;         // 1480
    unsigned long long unk1488;         // 1488
    unsigned long long unk1490;         // 1490
    unsigned char _pad_1498[0x16A0];
    unsigned long long unk2B38;  // 2B38
};
static_assert(sizeof(Struct_14134d7d0_p) == 0x2B40, "Struct_14134d7d0_p layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void bnet_Mods_CollectionInfo_ctor(void*);  // 14134d980
extern "C" void bnet_Mods_MediaInfo_ctor(void*);  // 14134ddb0

extern "C" void* sub_14134d7d0() {
    Struct_14134d7d0_p* p = (Struct_14134d7d0_p*)g_bnet_ModDetails_dtor_pItem(0x2b40);
    crt_memset(p, 0, 0x2b40);
    bnet_Mods_CollectionInfo_ctor(p);
    crt_memset(&p->mediaInfo, 0, 0x5a8);
    bnet_Mods_MediaInfo_ctor(&p->mediaInfo);
    p->unk1478 = 0;
    p->unk1480 = 0;
    p->unk1488 = 0;
    p->unk1490 = 0;
    p->unk2B38 = 0;
    return p;
}
