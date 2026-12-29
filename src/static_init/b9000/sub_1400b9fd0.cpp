// name: Setting_fLockMaxAngle_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bafd8 is the setting "fLockMaxAngle:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bafd8[];
extern "C" void dtor_1417a7800();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b9fd0() throw(...) {
    AddSetting<IniSettings>(fLockMaxAngle_Interface_Setting);
    crt_atexit(dtor_1417a7800);
}
