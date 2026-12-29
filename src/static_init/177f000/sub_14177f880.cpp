// name: Setting_sGenericCraftKeywordName01_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afc60 is the setting "sGenericCraftKeywordName01")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afc60[];

extern "C" void sub_14177f880() {
    DestroySetting<GameSettings>(sGenericCraftKeywordName01_Setting);
}
