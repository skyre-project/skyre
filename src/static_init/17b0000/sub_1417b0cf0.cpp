// name: Setting_bAlwaysSaveAllInfo_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c7970 is the setting "bAlwaysSaveAllInfo:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c7970[];

extern "C" void sub_1417b0cf0() {
    DestroySetting<IniSettings>(bAlwaysSaveAllInfo_Animation_Setting);
}
