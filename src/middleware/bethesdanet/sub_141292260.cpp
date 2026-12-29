// name: GetDownloadInfo  // src: GUESS (confidence: medium) (builds the file object of a marketplace download only to read its version, title and size)
// Asks the file object of a marketplace download (BSPlatform::BSBNETFile::marketplaceDownload) about a content entry.
#include "bs_bethesda_platform.h"
#include "global_names.h"  // global names

struct ContentEntry;
struct DownloadOptions;
struct NumberedText {
    unsigned number;                    // 00
    unsigned pad04;                     // 04
    BSString text;                      // 08
};
static_assert(sizeof(NumberedText) == 0x18, "NumberedText layout");
struct MarketplaceDownload {
    const void* vtbl;                   // 00
    BSString unk08;                     // 08
    ContentData content;                // 18
    NumberedText version;               // 40
    BSString title;                     // 58
    unsigned long long size;            // 68
    BSString unk70;                     // 70
    BSString unk80;                     // 80
    BSString unk90;                     // 90
    BSString unka0;                     // a0
};
static_assert(sizeof(MarketplaceDownload) == 0xB0, "marketplaceDownload layout");

extern "C" char DAT_141ad3dd0[];  // vtables of marketplaceDownload and of its base class
extern "C" char DAT_141ad3d28[];
extern "C" void BSPlatform_BSBNETFile_marketplaceDownload_ctor(MarketplaceDownload* self);  // 141293b10: constructor
extern "C" void sub_141294f80(MarketplaceDownload* self, const ContentEntry* entry);  // fills in what the entry says
extern "C" void sub_141296550(MarketplaceDownload* self, const DownloadOptions* options);
extern "C" void BSPlatform_BSBNETFile_download_Clear(MarketplaceDownload* self);  // 141292e50: closes the file
extern "C" void Rec_ctor_e7ac0(NumberedText* self, const NumberedText* other);  // 140ce7ac0: copy constructor
extern "C" void FreeBlockAndNull_Member08(NumberedText* self);  // 140ce7b10: destructor

extern "C" void sub_141292260(const ContentEntry* entry, const DownloadOptions* options, NumberedText* version, BSString* title, unsigned long long* size) {
    MarketplaceDownload file;
    BSPlatform_BSBNETFile_marketplaceDownload_ctor(&file);
    sub_141294f80(&file, entry);
    sub_141296550(&file, options);

    NumberedText versionCopy;
    Rec_ctor_e7ac0(&versionCopy, &file.version);
    version->number = versionCopy.number;
    BSString_Set_0d710(&version->text, TextOf(versionCopy.text.text), 0);
    FreeBlockAndNull_Member08(&versionCopy);
    BSString_Set_0d710(title, TextOf(file.title.text), 0);
    *size = file.size;

    // ~marketplaceDownload, then the destructor of its base class
    file.vtbl = BSPlatform_BSBNETFile_marketplaceDownload_vftable;
    FreeBlockAndNull(&file.unka0);
    FreeBlockAndNull(&file.unk90);
    FreeBlockAndNull(&file.unk80);
    file.vtbl = BSPlatform_BSBNETFile_download_vftable;
    BSPlatform_BSBNETFile_download_Clear(&file);
    FreeBlockAndNull(&file.unk70);
    FreeBlockAndNull(&file.title);
    FreeBlockAndNull_Member08(&file.version);
    BSPlatform_ContentId_dtor(&file.content);
    FreeBlockAndNull(&file.unk08);
}
