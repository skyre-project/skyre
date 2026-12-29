// name: BSPlatform::BSBNETFile::IsDownloadComplete  // src: GUESS (confidence: low) (validates a non-empty string via two checks, builds and tears down a BSBNET download record, returns flag at +0xd8)
// sub_141292b90: validates a non-empty string via two checks, builds and tears down a BSBNET download record, returns flag at +0xd8.
#include "global_names.h"  // global names

namespace {
// Struct_141292b90_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141292b90_buf {
    unsigned char _pad_0[0xA8];
    short unkA8;  // A8
};
static_assert(sizeof(Struct_141292b90_buf) == 0xAA, "Struct_141292b90_buf layout");
}
extern "C" char DAT_141ad3dd0[];
extern "C" char DAT_141ad3d28[];
extern "C" unsigned char BSPlatform_IsSourceVersion2(char* s);  // 141295990
extern "C" char BSPlatform_BSBNETFile_IsComplete(char* s);  // 141295800
extern "C" void BSPlatform_BSBNETFile_marketplaceDownload_ctor(void* p);  // 141293b10
extern "C" void ParseDelimitedRecord_95180(void* p, char* s);  // 141295180
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSPlatform_BSBNETFile_download_Clear(void* p);  // 141292e50
extern "C" void FreeBlockAndNull_Member08(char* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10

extern "C" bool sub_141292b90(char* Source) {
    if (!Source)
        return 0;
    unsigned long long n = 0xFFFFFFFFFFFFFFFFull;
    do
        ++n;
    while (Source[n]);
    if (!n || !BSPlatform_IsSourceVersion2(Source) || !BSPlatform_BSBNETFile_IsComplete(Source))
        return 0;
    char buf[0xb0];
    BSPlatform_BSBNETFile_marketplaceDownload_ctor(buf);
    ParseDelimitedRecord_95180(buf, Source);
    bool r = ((Struct_141292b90_buf*)buf)->unkA8 != 0;
    *(void**)buf = BSPlatform_BSBNETFile_marketplaceDownload_vftable;
    FreeBlockAndNull((void**)(buf + 0xa0));
    FreeBlockAndNull((void**)(buf + 0x90));
    FreeBlockAndNull((void**)(buf + 0x80));
    *(void**)buf = BSPlatform_BSBNETFile_download_vftable;
    BSPlatform_BSBNETFile_download_Clear(buf);
    FreeBlockAndNull((void**)(buf + 0x70));
    FreeBlockAndNull((void**)(buf + 0x58));
    FreeBlockAndNull_Member08(buf + 0x40);
    BSPlatform_ContentId_dtor(buf + 0x18);
    FreeBlockAndNull((void**)(buf + 0x8));
    return r;
}
