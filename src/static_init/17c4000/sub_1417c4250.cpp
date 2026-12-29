// name: Setting_bProjectileOnReflection_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8738 is the setting "bProjectileOnReflection:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8738[];

extern "C" void sub_1417c4250() {
    DestroySetting<IniSettings>(bProjectileOnReflection_Display_Setting);
}
