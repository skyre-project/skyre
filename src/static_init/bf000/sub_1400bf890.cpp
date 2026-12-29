// name: Setting_fLockpickLightX_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc200 is the setting "fLockpickLightX:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc200[];
extern "C" void dtor_1417aacf0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bf890() throw(...) {
    AddSetting<IniSettings>(fLockpickLightX_Interface_Setting);
    atexit(dtor_1417aacf0);
}
