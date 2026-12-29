// name: Setting_fLThumbDeadzoneMax_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ccdc8 is the setting "fLThumbDeadzoneMax:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ccdc8[];

extern "C" void sub_1417b1350() {
    DestroySetting<IniSettings>(fLThumbDeadzoneMax_Controls_Setting);
}
