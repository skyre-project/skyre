// name: Setting_fRatioDecreasePerSeconds_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d0478 is the setting "fRatioDecreasePerSeconds:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d0478[];

extern "C" void sub_1417b3340() {
    DestroySetting<IniSettings>(DAT_1420d0478);
}
