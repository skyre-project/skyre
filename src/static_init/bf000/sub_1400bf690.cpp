// name: Setting_fLockpickLightDiffuseColorG_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc260 is the setting "fLockpickLightDiffuseColorG:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc260[];
extern "C" void dtor_1417aabb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bf690() throw(...) {
    AddSetting<IniSettings>(DAT_1420bc260);
    atexit(dtor_1417aabb0);
}
