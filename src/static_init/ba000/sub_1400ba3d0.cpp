// name: Setting_fLockRotationSpeed_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bafc0 is the setting "fLockRotationSpeed:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bafc0[];
extern "C" void dtor_1417a7a80();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ba3d0() throw(...) {
    AddSetting<IniSettings>(fLockRotationSpeed_Interface_Setting);
    crt_atexit(dtor_1417a7a80);
}
