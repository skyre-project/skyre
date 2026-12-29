// name: Setting_fLockpickLightDimmerValue_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc2a8 is the setting "fLockpickLightDimmerValue:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc2a8[];
extern "C" void dtor_1417aac50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bf790() throw(...) {
    AddSetting<IniSettings>(fLockpickLightDimmerValue_Interface_Setting);
    atexit(dtor_1417aac50);
}
