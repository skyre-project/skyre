// name: Setting_fMapLocalMinFrustumWidth_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc350 is the setting "fMapLocalMinFrustumWidth:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc350[];

extern "C" void sub_1417abf30() {
    DestroySetting<IniSettings>(DAT_1420bc350);
}
