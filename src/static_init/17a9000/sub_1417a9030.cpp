// name: Setting_fUIMistMenu_DefaultLogoNIFScale_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb710 is the setting "fUIMistMenu_DefaultLogoNIFScale:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb710[];

extern "C" void sub_1417a9030() {
    DestroySetting<IniSettings>(fUIMistMenu_DefaultLogoNIFScale_Interface_Setting);
}
