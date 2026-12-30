// name: BSPlatform::BSBNETFile::IsMarketplaceDownload  // src: GUESS (confidence: low) (queries BSPlatform::GetDownloadInfo_FillFromMod for a marketplace-download flag, runs cleanup, returns that flag)
// sub_141292cb0: queries sub_141294f80 for a marketplace-download flag, runs cleanup, returns that flag.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141ad3dd0[];
extern "C" char DAT_141ad3d28[];

extern "C" void* BSPlatform_BSBNETFile_marketplaceDownload_ctor(void* self);  // 141293b10
extern "C" void sub_141294f80(void*** p, __int64 a);
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSPlatform_BSBNETFile_download_Clear(void*** p);  // 141292e50
extern "C" void FreeBlockAndNull_Member08(char* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10

extern "C" unsigned char sub_141292cb0(__int64 rec /* src: GUESS (low) */) {
    struct Frame {
        void** vt;
        __int64 v4;
        char v5[0x28];
        char v6[0x18];
        void* v7[3];
        __int64 v8;
        __int64 v9;
        unsigned short v10;
        __int64 v11;
        void* v12[3];
    };
    try {
        Frame f;
        BSPlatform_BSBNETFile_marketplaceDownload_ctor(&f);
        sub_141294f80((void***)&f, rec);
        bool bl = f.v10 != 0;
        f.vt = (void**)BSPlatform_BSBNETFile_marketplaceDownload_vftable;
        FreeBlockAndNull(f.v12);
        FreeBlockAndNull((void**)&f.v11);
        FreeBlockAndNull((void**)&f.v9);
        f.vt = (void**)BSPlatform_BSBNETFile_download_vftable;
        BSPlatform_BSBNETFile_download_Clear((void***)&f);
        FreeBlockAndNull((void**)&f.v8);
        FreeBlockAndNull(f.v7);
        FreeBlockAndNull_Member08(f.v6);
        BSPlatform_ContentId_dtor(f.v5);
        FreeBlockAndNull((void**)&f.v4);
        return bl;
    } catch (...) {
        throw;
    }
}
