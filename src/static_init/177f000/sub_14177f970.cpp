// name: Setting_sGenericCraftKeywordName04_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afca8 is the setting "sGenericCraftKeywordName04")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afca8[];

extern "C" void sub_14177f970() {
    DestroySetting<GameSettings>(sGenericCraftKeywordName04_Setting);
}
