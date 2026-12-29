// name: Setting_fReflectionRayThickness_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8720 is the setting "fReflectionRayThickness:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8720[];

extern "C" void sub_1417c43e0() {
    DestroySetting<IniSettings>(fReflectionRayThickness_Display_Setting);
}
