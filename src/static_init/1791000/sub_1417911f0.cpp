// name: Setting_bTESTGameDataWait_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4230 is the setting "bTESTGameDataWait:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b4230[];

extern "C" void sub_1417911f0() {
    DestroySetting<IniSettings>(bTESTGameDataWait_Bethesda_net_Setting);
}
