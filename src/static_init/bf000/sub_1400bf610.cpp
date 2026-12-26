// name: Setting_fLockpickLightDiffuseColorB_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc278 is the setting "fLockpickLightDiffuseColorB:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc278[];
extern "C" void dtor_1417aab60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bf610() throw(...) {
    AddSetting<IniSettings>(DAT_1420bc278);
    atexit(dtor_1417aab60);
}
