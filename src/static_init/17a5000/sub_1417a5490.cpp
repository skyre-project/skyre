// name: Setting_sGameCode_OAuth_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba9c0 is the setting "sGameCode:OAuth")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba9c0[];

extern "C" void sub_1417a5490() {
    DestroySetting<IniSettings>(sGameCode_OAuth_Setting);
}
