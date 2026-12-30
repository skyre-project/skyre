// name: BSPlatform::BSBNETFile::marketplaceDownload::marketplaceDownload  // src: GUESS (confidence: medium) (constructor for BSPlatform::BSBNETFile::marketplaceDownload (base download); returns this)
// sub_141293b10: constructor for BSPlatform::BSBNETFile::marketplaceDownload (base download); returns this.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141293b10_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141293b10_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned char contentId[0x28];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char contentVersion[0x18];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk58;           // 58
    unsigned int unk60;                 // 60
    unsigned char _pad_64[0xC];
    unsigned long long unk70;           // 70
    unsigned int unk78;                 // 78
    unsigned char _pad_7C[0x4];
    unsigned long long unk80;           // 80
    unsigned int unk88;                 // 88
    unsigned char _pad_8C[0x4];
    unsigned long long unk90;           // 90
    unsigned int unk98;                 // 98
    unsigned char _pad_9C[0x4];
    unsigned long long unkA0;           // A0
    unsigned int unkA8;                 // A8
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_141293b10_p) == 0xB0, "Struct_141293b10_p layout");
}

struct Rec;

extern "C" char DAT_141ad3d28[];
extern "C" char DAT_141ad3dd0[];
extern "C" Rec* BSPlatform_ContentVersion_ctor(Rec* self, int id, void* a3, void* a4);  // 140ce7930
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_BSBNETFile_download_Clear(void* self);  // 141292e50
extern "C" void sub_1412948f0(void* self);

extern "C" void* sub_141293b10(void* self /* src: GUESS (medium) */) {
    Struct_141293b10_p* p = (Struct_141293b10_p*)self;
    p->vtbl = BSPlatform_BSBNETFile_download_vftable;
    p->unk08 = 0;
    p->unk10 = 0;
    BSPlatform_ContentId_ctor_5ac80(&p->contentId);
    BSPlatform_ContentVersion_ctor((Rec*)&p->contentVersion, 0, 0, 0);
    p->unk58 = 0;
    p->unk60 = 0;
    p->unk70 = 0;
    p->unk78 = 0;
    BSPlatform_BSBNETFile_download_Clear(p);
    p->vtbl = BSPlatform_BSBNETFile_marketplaceDownload_vftable;
    p->unk80 = 0;
    p->unk88 = 0;
    p->unk90 = 0;
    p->unk98 = 0;
    p->unkA0 = 0;
    p->unkA8 = 0;
    sub_1412948f0(p);
    return self;
}
