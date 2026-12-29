// name: Setting_sGenericCraftKeywordName09_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afd20 is the setting "sGenericCraftKeywordName09")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afd20[];

extern "C" void sub_14177fb00() {
    DestroySetting<GameSettings>(sGenericCraftKeywordName09_Setting);
}
