// name: Setting_fBookLightX_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbc48 is the setting "fBookLightX:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbc48[];
extern "C" void dtor_1417aa4c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400beb60() throw(...) {
    AddSetting<IniSettings>(fBookLightX_Interface_Setting);
    atexit(dtor_1417aa4c0);
}
