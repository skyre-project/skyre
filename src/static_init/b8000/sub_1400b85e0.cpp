// name: Setting_fInventory3DItemPosX_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bad28 is the setting "fInventory3DItemPosX:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420bad28[];
extern "C" void dtor_1417a6b10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b85e0() throw(...) {
    AddSetting<IniSettings>(desc_1420bad28);
    atexit(dtor_1417a6b10);
}
