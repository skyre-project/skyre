// name: Setting_bUseDeviceDebug_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d03b8 is the setting "bUseDeviceDebug:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d03b8[];
extern "C" void dtor_1417b2fd0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e9c10() throw(...) {
    AddSetting<IniSettings>(bUseDeviceDebug_Display_Setting);
    crt_atexit(dtor_1417b2fd0);
}
