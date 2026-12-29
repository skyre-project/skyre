// name: Setting_sGenericCraftKeywordName07_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afcf0 is the setting "sGenericCraftKeywordName07")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afcf0[];

extern "C" void sub_14177fa60() {
    DestroySetting<GameSettings>(sGenericCraftKeywordName07_Setting);
}
