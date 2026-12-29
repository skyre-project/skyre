// name: Setting_fLockpickLightY_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc218 is the setting "fLockpickLightY:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc218[];
extern "C" void dtor_1417aad40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bf910() throw(...) {
    AddSetting<IniSettings>(fLockpickLightY_Interface_Setting);
    atexit(dtor_1417aad40);
}
