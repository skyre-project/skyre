// name: Setting_fDefaultAutoVanityZoom_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba000 is the setting "fDefaultAutoVanityZoom:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba000[];

extern "C" void sub_1417a2e50() {
    DestroySetting<IniSettings>(DAT_1420ba000);
}
