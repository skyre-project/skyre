// name: Setting_bBreakOnValidationWarning_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d03e8 is the setting "bBreakOnValidationWarning:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d03e8[];

extern "C" void sub_1417b2e90() {
    DestroySetting<IniSettings>(DAT_1420d03e8);
}
