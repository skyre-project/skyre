// name: Setting_bEnableBNetDebugOutput_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d5108 is the setting "bEnableBNetDebugOutput:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d5108[];

extern "C" void sub_1417b8320() {
    DestroySetting<IniSettings>(bEnableBNetDebugOutput_Bethesda_net_Setting);
}
