// name: Setting_bStaticMenuBackground_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d0358 is the setting "bStaticMenuBackground:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d0358[];

extern "C" void sub_1417b2f30() {
    DestroySetting<IniSettings>(DAT_1420d0358);
}
