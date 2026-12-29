// name: Setting_fDynamicDOFNearDist_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8f18 is the setting "fDynamicDOFNearDist:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8f18[];

extern "C" void sub_1417c5f20() {
    DestroySetting<IniSettings>(fDynamicDOFNearDist_Display_Setting);
}
