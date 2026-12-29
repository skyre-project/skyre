// name: Setting_sGenericCraftKeywordName10_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afd38 is the setting "sGenericCraftKeywordName10")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afd38[];

extern "C" void sub_14177fb50() {
    DestroySetting<GameSettings>(sGenericCraftKeywordName10_Setting);
}
