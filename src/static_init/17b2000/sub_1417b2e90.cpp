// name: Setting_bBreakOnValidationWarning_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d03e8 is the setting "bBreakOnValidationWarning:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d03e8[];

extern "C" void sub_1417b2e90() {
    DestroySetting<IniSettings>(bBreakOnValidationWarning_Display_Setting);
}
