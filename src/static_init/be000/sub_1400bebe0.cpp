// name: Setting_fBookLightY_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbc60 is the setting "fBookLightY:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbc60[];
extern "C" void dtor_1417aa510();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bebe0() throw(...) {
    AddSetting<IniSettings>(fBookLightY_Interface_Setting);
    atexit(dtor_1417aa510);
}
