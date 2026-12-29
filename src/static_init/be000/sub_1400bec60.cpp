// name: Setting_fBookLightZ_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbc78 is the setting "fBookLightZ:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbc78[];
extern "C" void dtor_1417aa560();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bec60() throw(...) {
    AddSetting<IniSettings>(fBookLightZ_Interface_Setting);
    atexit(dtor_1417aa560);
}
