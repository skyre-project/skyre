// name: Setting_fInventory3DBoundRadiusScale_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bae90 is the setting "fInventory3DBoundRadiusScale:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420bae90[];
extern "C" void dtor_1417a6ac0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b8560() throw(...) {
    AddSetting<IniSettings>(desc_1420bae90);
    atexit(dtor_1417a6ac0);
}
