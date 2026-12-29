// name: Setting_fLockpickLightDiffuseColorR_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc248 is the setting "fLockpickLightDiffuseColorR:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc248[];
extern "C" void dtor_1417aac00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bf710() throw(...) {
    AddSetting<IniSettings>(fLockpickLightDiffuseColorR_Interface_Setting);
    atexit(dtor_1417aac00);
}
