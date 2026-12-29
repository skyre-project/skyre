// name: Setting_fInventoryLight2DiffuseColorG_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbbe8 is the setting "fInventoryLight2DiffuseColorG:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbbe8[];
extern "C" void dtor_1417aa600();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bed60() throw(...) {
    AddSetting<IniSettings>(fInventoryLight2DiffuseColorG_Interface_Setting);
    atexit(dtor_1417aa600);
}
