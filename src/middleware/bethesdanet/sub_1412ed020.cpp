// name: GetLanguageCode  // src: GUESS (confidence: low) (looks up the text of a setting in a table of 19 names)
// Finds the entry that the setting names, whatever its case, and returns the name from the table. Without a match the first entry counts.
#include <string.h>
#include "bs_game_types.h"
#include "global_names.h"  // global names

struct Entry {
    const char* name;                   // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
};
constexpr int kEntryCount = 19;
extern "C" const char* DAT_1420779f0;  // the setting
extern "C" Entry DAT_1433563a0[kEntryCount];

extern "C" const char* sub_1412ed020() {
    const char* wanted = sLanguage_General;
    for (int i = 0; i < kEntryCount; ++i) {
        if (_stricmp(wanted, TextOf(g_BSPlatform_LanguageTable[i].name)) == 0)
            return TextOf(g_BSPlatform_LanguageTable[i].name);
    }
    return TextOf(g_BSPlatform_LanguageTable[0].name);
}
