// name: Setting_fDirectionalDeadzone_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb3e0 is the setting "fDirectionalDeadzone:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb3e0[];
extern "C" void dtor_1417a8790();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bbaf0() throw(...) {
    AddSetting<IniSettings>(fDirectionalDeadzone_Controls_Setting);
    crt_atexit(dtor_1417a8790);
}
