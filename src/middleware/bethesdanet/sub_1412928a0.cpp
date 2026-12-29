// name: BSPlatform::BSBNETFile::DownloadFromMarketplace  // src: GUESS (confidence: medium) (makes a marketplaceDownload from the text and waits for it)
// Downloads the file that a text describes ("V2|...|...") and waits until it is there. Returns the result; a text of another form is an error.
#include "bs_bnet_wait.h"
#include "global_names.h"

constexpr BNetResult kBadDescription = (BNetResult)29;
struct MarketplaceDownload {
    char bytes[0xB8];
};
struct Target;
extern "C" char DAT_141ad3f08[];  // vtable of the function that stores the result
extern "C" bool BSPlatform_IsSourceVersion2(const char* text);  // 141295990: it begins with "V2"
extern "C" bool BSPlatform_BSBNETFile_IsComplete(const char* text);  // 141295800: it has all its parts
extern "C" void BSPlatform_BSBNETFile_marketplaceDownload_ctor(MarketplaceDownload* self);  // 141293b10: constructor
extern "C" void BSPlatform_BSBNETFile_marketplaceDownload_dtor(MarketplaceDownload* self);  // 141293e60: destructor
extern "C" void ParseDelimitedRecord_95180(MarketplaceDownload* self, const char* text);  // 141295180: reads the description
extern "C" unsigned long long BSBNETFile_DownloadFile(MarketplaceDownload* self, Target* target, msvc::Function* onResult);  // 141295360: starts it

extern "C" BNetResult sub_1412928a0(const char* text, Target* target) {
    BNetResult result = kBadDescription;
    if (BSPlatform_IsSourceVersion2(text) && BSPlatform_BSBNETFile_IsComplete(text)) {
        MarketplaceDownload download;
        BSPlatform_BSBNETFile_marketplaceDownload_ctor(&download);
        ParseDelimitedRecord_95180(&download, text);
        StoreResultFunction storeResult(std_Func_impl_no_alloc_lambda_983460786c90069a37842147b2ff4c60_void_BSPlatform_BNetResult_unsigned_int64_char, &result);
        BSPlatform_BSAsyncRequestMap_Wait(BSBNETFile_DownloadFile(&download, target, &storeResult));
        BSPlatform_BSBNETFile_marketplaceDownload_dtor(&download);
    }
    return result;
}
