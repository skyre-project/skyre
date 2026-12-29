// name: Setting_fShadowClampValue_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6d40 is the setting "fShadowClampValue:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6d40[];

extern "C" void sub_1417c1c50() {
    DestroySetting<IniSettings>(fShadowClampValue_Display_Setting);
}
