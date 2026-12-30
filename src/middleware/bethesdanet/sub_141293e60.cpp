// name: BSPlatform::BSBNETFile::marketplaceDownload::~marketplaceDownload  // src: GUESS (confidence: medium) (dtor of BSPlatform::BSBNETFile::marketplaceDownload (vtable store, member releases, base download dtor))
// dtor of BSPlatform::BSBNETFile::marketplaceDownload (vtable store, member releases, base download dtor)
#include "global_names.h"  // global names

namespace {
// Struct_141293e60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141293e60_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char contentId[0x28];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char contentVersion[0x18];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk58[0x18];          // 58  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x10];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x8];           // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141293e60_self) == 0xA8, "Struct_141293e60_self layout");
}
extern "C" char DAT_141ad3dd0[];
extern "C" char DAT_141ad3d28[];
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void FreeBlockAndNull_Member08(char* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void BSPlatform_BSBNETFile_download_Clear(char* self);  // 141292e50

extern "C" void sub_141293e60(Struct_141293e60_self* self) {
    self->vtbl = BSPlatform_BSBNETFile_marketplaceDownload_vftable;
    FreeBlockAndNull((void**)&self->unkA0);
    FreeBlockAndNull((void**)&self->unk90);
    FreeBlockAndNull((void**)&self->unk80);
    self->vtbl = BSPlatform_BSBNETFile_download_vftable;
    BSPlatform_BSBNETFile_download_Clear((char*)self);
    FreeBlockAndNull((void**)&self->unk70);
    FreeBlockAndNull((void**)&self->unk58);
    FreeBlockAndNull_Member08((char*)&self->contentVersion);
    BSPlatform_ContentId_dtor((char*)&self->contentId);
    FreeBlockAndNull((void**)&self->unk08);
}
