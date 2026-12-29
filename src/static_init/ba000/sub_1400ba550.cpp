// name: Setting_fPickMouseRotationSpeed_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420baf90 is the setting "fPickMouseRotationSpeed:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420baf90[];
extern "C" void dtor_1417a7b70();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ba550() throw(...) {
    AddSetting<IniSettings>(fPickMouseRotationSpeed_Interface_Setting);
    crt_atexit(dtor_1417a7b70);
}
