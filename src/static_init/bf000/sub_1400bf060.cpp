// name: Setting_fInventoryLightDiffuseColorR_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbb10 is the setting "fInventoryLightDiffuseColorR:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbb10[];
extern "C" void dtor_1417aa7e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bf060() throw(...) {
    AddSetting<IniSettings>(fInventoryLightDiffuseColorR_Interface_Setting);
    atexit(dtor_1417aa7e0);
}
