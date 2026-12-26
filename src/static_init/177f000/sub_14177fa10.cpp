// name: Setting_sGenericCraftKeywordName06_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afcd8 is the setting "sGenericCraftKeywordName06")
#include "types/SettingInit.h"
extern "C" char DAT_1420afcd8[];

extern "C" void sub_14177fa10() {
    DestroySetting<GameSettings>(DAT_1420afcd8);
}
