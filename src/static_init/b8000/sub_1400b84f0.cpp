// name: Setting_bShowInventory3D_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bad10 is the setting "bShowInventory3D:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420bad10[];
extern "C" void dtor_1417a6a70();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b84f0() throw(...) {
    AddSetting<IniSettings>(desc_1420bad10);
    atexit(dtor_1417a6a70);
}
