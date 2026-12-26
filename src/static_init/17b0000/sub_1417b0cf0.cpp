// name: Setting_bAlwaysSaveAllInfo_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c7970 is the setting "bAlwaysSaveAllInfo:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420c7970[];

extern "C" void sub_1417b0cf0() {
    DestroySetting<IniSettings>(DAT_1420c7970);
}
