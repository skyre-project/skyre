// name: Setting_fLockRotCenterOffsetX_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb068 is the setting "fLockRotCenterOffsetX:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb068[];
extern "C" void dtor_1417a79e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ba2d0() throw(...) {
    AddSetting<IniSettings>(fLockRotCenterOffsetX_Interface_Setting);
    crt_atexit(dtor_1417a79e0);
}
