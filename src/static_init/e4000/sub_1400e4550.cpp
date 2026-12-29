// name: Setting_fTriggerDeadzone_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ccdb0 is the setting "fTriggerDeadzone:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ccdb0[];
extern "C" void dtor_1417b1490();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400e4550() throw(...) {
    AddSetting<IniSettings>(fTriggerDeadzone_Controls_Setting);
    crt_atexit(dtor_1417b1490);
}
