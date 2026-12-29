// name: Setting_fRatioDecreasePerSeconds_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d0478 is the setting "fRatioDecreasePerSeconds:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d0478[];

extern "C" void sub_1417b3340() {
    DestroySetting<IniSettings>(fRatioDecreasePerSeconds_Display_Setting);
}
