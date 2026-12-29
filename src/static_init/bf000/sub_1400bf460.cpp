// name: Setting_fInventoryMenuLightZ_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbaf8 is the setting "fInventoryMenuLightZ:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbaf8[];
extern "C" void dtor_1417aaa60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bf460() throw(...) {
    AddSetting<IniSettings>(fInventoryMenuLightZ_Interface_Setting);
    atexit(dtor_1417aaa60);
}
