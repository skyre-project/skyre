// name: Setting_fLookSnapToAxisStrength_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8578 is the setting "fLookSnapToAxisStrength:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8578[];

extern "C" void sub_14179f1c0() {
    DestroySetting<IniSettings>(fLookSnapToAxisStrength_Controls_Setting);
}
