// name: Setting_fInventoryLightDimmerValue_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbb70 is the setting "fInventoryLightDimmerValue:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbb70[];
extern "C" void dtor_1417aa830();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bf0e0() throw(...) {
    AddSetting<IniSettings>(fInventoryLightDimmerValue_Interface_Setting);
    atexit(dtor_1417aa830);
}
