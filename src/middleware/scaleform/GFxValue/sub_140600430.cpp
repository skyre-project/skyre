// name: MessageOfTheDay_MarkSeen  // src: GUESS (confidence: low) (keeps the shown message's number in the preferences and saves them; OpenCreationClubMenu calls it)
// Guarded string copy into a fresh object at +8, vtable hooks at +0x28/+0x30/+0x40, then tail call sub_14095b110.
#include "types/INIPrefSettingCollection.h"
#include <string.h>
#include "global_names.h"

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void MainMenu_SendMenuProperties_On_5b110();  // 14095b110
extern "C" int DAT_1420b4c48;
extern "C" int DAT_1420b4c58;

extern "C" void sub_140600430() {
    int v = g_uiMarketplaceCurrentHash;
    if (v != uiMarketplaceUpdatedHash_General) {
        uiMarketplaceUpdatedHash_General = v;
        INIPrefSettingCollection* a = (INIPrefSettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        INIPrefSettingCollection* b = (INIPrefSettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        char* dst = &b->subKey[0];
        const char* src = &a->subKey[0];
        if (src) {
            if (src != dst)
                strcpy_s(dst, 0x104, src);
        } else {
            *dst = 0;
        }
        bool ok = (unsigned char)b->OpenHandle(true) != 0;
        if (ok) {
            b->WriteAllSettings();
            b->CloseHandle();
        }
        MainMenu_SendMenuProperties_On_5b110();
        return;
    }
}
