// name: Setting_bShouldProcessRequests_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5cf0 is the setting "bShouldProcessRequests:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5cf0[];

extern "C" void sub_1417b0bf0() {
    DestroySetting<IniSettings>(bShouldProcessRequests_Animation_Setting);
}
