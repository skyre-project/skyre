// name: Setting_bBreakOnValidationWarning_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d03e8 is the setting "bBreakOnValidationWarning:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d03e8[];
extern "C" void Setting_bBreakOnValidationWarning_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e9a50() throw(...) {
    AddSetting<IniSettings>(DAT_1420d03e8);
    crt_atexit(Setting_bBreakOnValidationWarning_Display_AtExit);
}
