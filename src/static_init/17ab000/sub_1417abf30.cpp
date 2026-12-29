// name: Setting_fMapLocalMinFrustumWidth_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc350 is the setting "fMapLocalMinFrustumWidth:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc350[];

extern "C" void sub_1417abf30() {
    DestroySetting<IniSettings>(fMapLocalMinFrustumWidth_MapMenu_Setting);
}
