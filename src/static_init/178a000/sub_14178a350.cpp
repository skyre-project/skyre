// name: Setting_bForceFullDetail_Trees_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0a00 is the setting "bForceFullDetail:Trees")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0a00[];

extern "C" void sub_14178a350() {
    DestroySetting<IniSettings>(DAT_1420b0a00);
}
