// name: bnet::Mods::NewBundleResponse  // src: GUESS (confidence: medium) (allocate 0xAC78-byte object, zero it, init sub-objects, zero trailing qword fields, return object)
// sub_141353a50: allocate 0xAC78-byte object, zero it, init sub-objects, zero trailing qword fields, return object.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141353a50_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141353a50_p {
    unsigned char _pad_0[0x59A8];
    unsigned char mediaInfo[0x5A8];       // 59A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk5F50;         // 5F50
    unsigned long long unk5F58;         // 5F58
    unsigned long long unk5F60;         // 5F60
    unsigned long long unk5F68;         // 5F68
    unsigned char _pad_5F70[0x43E0];
    unsigned long long unkA350;         // A350
    unsigned long long unkA358;         // A358
    unsigned long long unkA360;         // A360
    unsigned long long unkA368;         // A368
    unsigned char _pad_A370[0x900];
    unsigned long long unkAC70;  // AC70
};
static_assert(sizeof(Struct_141353a50_p) == 0xAC78, "Struct_141353a50_p layout");
}

extern "C" void* bnet_Mods_BundleInfo_ctor(void*);  // 141353c00
extern "C" void bnet_Mods_MediaInfo_ctor(void*);  // 14134ddb0
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" char DAT_143356368[];

extern "C" void* sub_141353a50() {
    Struct_141353a50_p* p = (Struct_141353a50_p*)(*(void* (**)(unsigned))g_bnet_ModDetails_dtor_pItem)(0xAC78);
    crt_memset(p, 0, 0xAC78u);
    bnet_Mods_BundleInfo_ctor(p);
    crt_memset(&p->mediaInfo, 0, 0x5a8u);
    bnet_Mods_MediaInfo_ctor(&p->mediaInfo);
    p->unk5F50 = 0;
    p->unk5F58 = 0;
    p->unk5F60 = 0;
    p->unk5F68 = 0;
    p->unkA350 = 0;
    p->unkA358 = 0;
    p->unkA360 = 0;
    p->unkA368 = 0;
    p->unkAC70 = 0;
    return p;
}
