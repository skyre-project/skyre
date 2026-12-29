// name: Setting_sGenericCraftKeywordName08_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afd08 is the setting "sGenericCraftKeywordName08")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afd08[];

extern "C" void sub_14177fab0() {
    DestroySetting<GameSettings>(sGenericCraftKeywordName08_Setting);
}
