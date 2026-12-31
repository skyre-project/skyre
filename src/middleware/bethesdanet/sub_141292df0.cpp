// name: BSPlatform::BSBNETFile::download::~download  // src: GUESS (confidence: medium) (BSPlatform::BSBNETFile::download dtor (vptr store, base dtor, member releases, tail release at +8))
// sub_141292df0: BSPlatform::BSBNETFile::download dtor (vptr store, base dtor, member releases, tail release at +8)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141292df0_self: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of BSPlatform::BSBNETFile::download, field names from there)
struct Struct_141292df0_self {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char fileName[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char contentId[0x28];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk40[0x18];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x18];          // 58  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141292df0_self) == 0x78, "Struct_141292df0_self layout");
}

extern "C" char DAT_141ad3d28[];
extern "C" void BSPlatform_BSBNETFile_download_Clear(char* self);  // 141292e50
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void FreeBlockAndNull_Member08(char* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10

extern "C" void sub_141292df0(Struct_141292df0_self* self) noexcept {
    try {
        self->vtbl = BSPlatform_BSBNETFile_download_vftable;
        BSPlatform_BSBNETFile_download_Clear((char*)self);
        FreeBlockAndNull((void**)&self->unk70);
        FreeBlockAndNull((void**)&self->unk58);
        FreeBlockAndNull_Member08((char*)&self->unk40);
        BSPlatform_ContentId_dtor((char*)&self->contentId);
    } catch (...) {
        throw;
    }
    FreeBlockAndNull((void**)&self->fileName);
}
