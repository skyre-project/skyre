// name: INIPrefSettingCollection::RegisterSettingStaticInit  // src: GUESS (confidence: medium) (gets the INIPrefSettingCollection singleton, calls its vfunc +0x10 with the setting global, then run)
#include "types/SettingInit.h"
extern "C" char DAT_1420b30b0[];

extern "C" void sub_14178d830() {
    DestroySetting<IniPrefSettings>(DAT_1420b30b0);
}
