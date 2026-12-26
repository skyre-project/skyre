// name: Setting_fInventoryLight2DiffuseColorB_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbc00 is the setting "fInventoryLight2DiffuseColorB:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbc00[];
extern "C" void dtor_1417aa5b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bece0() throw(...) {
    AddSetting<IniSettings>(DAT_1420bbc00);
    atexit(dtor_1417aa5b0);
}
