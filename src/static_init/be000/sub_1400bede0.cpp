// name: Setting_fInventoryLight2DiffuseColorR_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbbd0 is the setting "fInventoryLight2DiffuseColorR:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbbd0[];
extern "C" void dtor_1417aa650();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bede0() throw(...) {
    AddSetting<IniSettings>(fInventoryLight2DiffuseColorR_Interface_Setting);
    atexit(dtor_1417aa650);
}
