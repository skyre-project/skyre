// name: Setting_fPickRotationSpeed_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420baf78 is the setting "fPickRotationSpeed:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420baf78[];
extern "C" void dtor_1417a7bc0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ba5d0() throw(...) {
    AddSetting<IniSettings>(fPickRotationSpeed_Interface_Setting);
    crt_atexit(dtor_1417a7bc0);
}
