// name: Setting_fInventoryMenuLightY_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbae0 is the setting "fInventoryMenuLightY:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbae0[];
extern "C" void dtor_1417aaa10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bf3e0() throw(...) {
    AddSetting<IniSettings>(DAT_1420bbae0);
    atexit(dtor_1417aaa10);
}
