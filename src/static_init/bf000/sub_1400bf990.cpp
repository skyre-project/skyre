// name: Setting_fLockpickLightZ_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc230 is the setting "fLockpickLightZ:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc230[];
extern "C" void dtor_1417aad90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bf990() throw(...) {
    AddSetting<IniSettings>(fLockpickLightZ_Interface_Setting);
    atexit(dtor_1417aad90);
}
