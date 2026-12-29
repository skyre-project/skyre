// name: Setting_bBreakOnValidationError_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d03d0 is the setting "bBreakOnValidationError:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d03d0[];
extern "C" void dtor_1417b2e40();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e99e0() throw(...) {
    AddSetting<IniSettings>(bBreakOnValidationError_Display_Setting);
    crt_atexit(dtor_1417b2e40);
}
