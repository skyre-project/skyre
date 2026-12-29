// name: Setting_fInventoryMenuLight2X_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbb88 is the setting "fInventoryMenuLight2X:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbb88[];
extern "C" void dtor_1417aa8d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bf1e0() throw(...) {
    AddSetting<IniSettings>(fInventoryMenuLight2X_Interface_Setting);
    atexit(dtor_1417aa8d0);
}
