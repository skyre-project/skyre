// name: Setting_bBreakOnValidationError_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d03d0 is the setting "bBreakOnValidationError:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d03d0[];

extern "C" void sub_1417b2e40() {
    DestroySetting<IniSettings>(bBreakOnValidationError_Display_Setting);
}
