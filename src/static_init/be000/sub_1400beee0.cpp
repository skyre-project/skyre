// name: Setting_fInventoryLight2Radius_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbc18 is the setting "fInventoryLight2Radius:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbc18[];
extern "C" void dtor_1417aa6f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400beee0() throw(...) {
    AddSetting<IniSettings>(fInventoryLight2Radius_Interface_Setting);
    atexit(dtor_1417aa6f0);
}
