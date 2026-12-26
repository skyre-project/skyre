// name: Setting_sGenericCraftKeywordName05_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afcc0 is the setting "sGenericCraftKeywordName05")
#include "types/SettingInit.h"
extern "C" char DAT_1420afcc0[];

extern "C" void sub_14177f9c0() {
    DestroySetting<GameSettings>(DAT_1420afcc0);
}
