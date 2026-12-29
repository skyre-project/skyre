// name: Setting_fInventoryMenuLight2Y_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbba0 is the setting "fInventoryMenuLight2Y:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbba0[];
extern "C" void dtor_1417aa920();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bf260() throw(...) {
    AddSetting<IniSettings>(fInventoryMenuLight2Y_Interface_Setting);
    atexit(dtor_1417aa920);
}
