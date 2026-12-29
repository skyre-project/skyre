// name: Setting_fLockpickLightRadius_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc290 is the setting "fLockpickLightRadius:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc290[];
extern "C" void dtor_1417aaca0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bf810() throw(...) {
    AddSetting<IniSettings>(fLockpickLightRadius_Interface_Setting);
    atexit(dtor_1417aaca0);
}
