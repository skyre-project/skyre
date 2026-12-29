// name: Setting_fBookLight2Radius_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbd98 is the setting "fBookLight2Radius:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbd98[];
extern "C" void dtor_1417aa1f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400be6e0() throw(...) {
    AddSetting<IniSettings>(fBookLight2Radius_Interface_Setting);
    atexit(dtor_1417aa1f0);
}
