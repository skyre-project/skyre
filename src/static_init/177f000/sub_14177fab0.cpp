// name: Setting_sGenericCraftKeywordName08_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afd08 is the setting "sGenericCraftKeywordName08")
#include "types/SettingInit.h"
extern "C" char DAT_1420afd08[];

extern "C" void sub_14177fab0() {
    DestroySetting<GameSettings>(DAT_1420afd08);
}
