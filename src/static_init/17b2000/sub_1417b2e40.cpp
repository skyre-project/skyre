// name: Setting_bBreakOnValidationError_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d03d0 is the setting "bBreakOnValidationError:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d03d0[];

extern "C" void sub_1417b2e40() {
    DestroySetting<IniSettings>(DAT_1420d03d0);
}
