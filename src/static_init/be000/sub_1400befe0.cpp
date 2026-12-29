// name: Setting_fInventoryLightDiffuseColorG_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbb28 is the setting "fInventoryLightDiffuseColorG:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbb28[];
extern "C" void dtor_1417aa790();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400befe0() throw(...) {
    AddSetting<IniSettings>(fInventoryLightDiffuseColorG_Interface_Setting);
    atexit(dtor_1417aa790);
}
