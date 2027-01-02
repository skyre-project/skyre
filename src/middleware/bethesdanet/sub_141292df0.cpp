// name: BSPlatform::BSBNETFile::download::~download  // src: GUESS (confidence: medium) (BSPlatform::BSBNETFile::download dtor (vptr store, base dtor, member releases, tail release at +8))
// sub_141292df0: BSPlatform::BSBNETFile::download dtor (vptr store, base dtor, member releases, tail release at +8)
#include <windows.h>
#include "global_names.h"  // global names
#include "types/BSPlatform__BSBNETFile__download.h"

extern "C" char DAT_141ad3d28[];
extern "C" void BSPlatform_BSBNETFile_download_Clear(char* self) throw(...);  // 141292e50
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void FreeBlockAndNull_Member08(char* a) throw(...);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(char* self) throw(...);  // 14125ad10

extern "C" void sub_141292df0(BSPlatform__BSBNETFile__download* self) noexcept {
    (*(char **)self) = BSPlatform_BSBNETFile_download_vftable;
    BSPlatform_BSBNETFile_download_Clear((char*)self);
    FreeBlockAndNull((void**)&self->unk70);
    FreeBlockAndNull((void**)&self->unk58);
    FreeBlockAndNull_Member08((char*)&self->unk40);
    BSPlatform_ContentId_dtor((char*)&self->contentId);
    FreeBlockAndNull((void**)&self->fileName);
}
