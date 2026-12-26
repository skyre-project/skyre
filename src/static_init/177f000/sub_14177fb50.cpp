// name: Setting_sGenericCraftKeywordName10_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afd38 is the setting "sGenericCraftKeywordName10")
#include "types/SettingInit.h"
extern "C" char DAT_1420afd38[];

extern "C" void sub_14177fb50() {
    DestroySetting<GameSettings>(DAT_1420afd38);
}
