// name: Setting_bForceFullDetail_Trees_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0a00 is the setting "bForceFullDetail:Trees")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0a00[];

extern "C" void sub_14178a350() {
    DestroySetting<IniSettings>(bForceFullDetail_Trees_Setting);
}
