// name: Setting_fInventoryMenuLightX_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbac8 is the setting "fInventoryMenuLightX:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbac8[];
extern "C" void dtor_1417aa9c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bf360() throw(...) {
    AddSetting<IniSettings>(DAT_1420bbac8);
    atexit(dtor_1417aa9c0);
}
