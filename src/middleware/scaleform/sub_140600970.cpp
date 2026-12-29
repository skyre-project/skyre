// name: OnMessageOfTheDay  // src: GUESS (confidence: low) (a callback with result and text; then compares the checksum of a file of the platform with the last one)
// Passes the message on if it came. The first time it also computes the checksum of the platform's text; when that is not the one the
// player has seen last, sub_14095b110 tells it.
#include "bethesda_requests.h"
#include "global_names.h"  // global names

namespace {
constexpr unsigned kUnknownChecksum = (unsigned)-1;
}

extern "C" unsigned DAT_1420b4c48;  // the checksum now
extern "C" unsigned DAT_1420b4c58;  // the one the player has seen
extern "C" const char* DAT_143211b48;  // a BSFixedString
extern "C" void SetMessageOfTheDay(const char* message);  // 1406005e0
extern "C" bool sub_1412566f0(BethesdaPlatform* platform, const char** name);
extern "C" bool sub_1412565f0(BethesdaPlatform* platform, const char* name, const char** text);
extern "C" void BSCRC32_GenerateCRC_e2240(unsigned* checksum, const char* text, int start);  // 140ce2240: BSCRC32::GenerateCRC
extern "C" void MainMenu_SendMenuProperties_On_5b110();  // 14095b110
extern "C" void BSFixedString_Release(const char** string);  // 140eb1100: ~BSFixedString

namespace {
struct FixedString {
    const char* text = nullptr;
    __forceinline ~FixedString() { BSFixedString_Release(&text); }
};
}  // namespace

extern "C" void sub_140600970(int result, void*, const char* message) {
    if (result == 0)
        SetMessageOfTheDay(message);
    if (g_uiMarketplaceCurrentHash != kUnknownChecksum)
        return;
    const bool isAvailable = ((char*)g_pBSPlatform_BSBethesdaPlatform)[0x0A] != 0;
    if (!isAvailable || !sub_1412566f0(g_pBSPlatform_BSBethesdaPlatform, &g_strMarketplaceHashKey))
        return;
    FixedString text;
    if (sub_1412565f0(g_pBSPlatform_BSBethesdaPlatform, g_strMarketplaceHashKey, &text.text)) {
        BSCRC32_GenerateCRC_e2240(&g_uiMarketplaceCurrentHash, text.text, 0);
        if (g_uiMarketplaceCurrentHash != uiMarketplaceUpdatedHash_General)
            MainMenu_SendMenuProperties_On_5b110();
    }
}
