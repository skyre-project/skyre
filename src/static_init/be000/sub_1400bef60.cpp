// name: Setting_fInventoryLightDiffuseColorB_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbb40 is the setting "fInventoryLightDiffuseColorB:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbb40[];
extern "C" void dtor_1417aa740();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bef60() throw(...) {
    AddSetting<IniSettings>(fInventoryLightDiffuseColorB_Interface_Setting);
    atexit(dtor_1417aa740);
}
