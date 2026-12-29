// name: Setting_fRThumbDeadzoneMax_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ccde0 is the setting "fRThumbDeadzoneMax:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ccde0[];

extern "C" void sub_1417b13f0() {
    DestroySetting<IniSettings>(fRThumbDeadzoneMax_Controls_Setting);
}
