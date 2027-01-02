// name: BSPlatform::BSBNETFile::marketplaceDownload::~marketplaceDownload  // src: GUESS (confidence: medium) (dtor of BSPlatform::BSBNETFile::marketplaceDownload (vtable store, member releases, base download dtor))
// dtor of BSPlatform::BSBNETFile::marketplaceDownload (vtable store, member releases, base download dtor)
#include "global_names.h"  // global names
#include "types/BSPlatform__BSBNETFile__marketplaceDownload.h"

extern "C" char DAT_141ad3dd0[];
extern "C" char DAT_141ad3d28[];
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void FreeBlockAndNull_Member08(char* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void BSPlatform_BSBNETFile_download_Clear(char* self);  // 141292e50

extern "C" void sub_141293e60(BSPlatform__BSBNETFile__marketplaceDownload* self) {
    (*(void **)self) = BSPlatform_BSBNETFile_marketplaceDownload_vftable;
    FreeBlockAndNull((void**)&self->downloadUrl);
    FreeBlockAndNull((void**)&self->unk90);
    FreeBlockAndNull((void**)&self->unk80);
    (*(void **)self) = BSPlatform_BSBNETFile_download_vftable;
    BSPlatform_BSBNETFile_download_Clear((char*)self);
    FreeBlockAndNull((void**)&self->unk70);
    FreeBlockAndNull((void**)&self->unk58);
    FreeBlockAndNull_Member08((char*)&self->unk40);
    BSPlatform_ContentId_dtor((char*)&self->contentId);
    FreeBlockAndNull((void**)&self->fileName);
}
