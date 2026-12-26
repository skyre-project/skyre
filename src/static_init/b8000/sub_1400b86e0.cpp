// name: Setting_fInventory3DItemPosY_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bad40 is the setting "fInventory3DItemPosY:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420bad40[];
extern "C" void dtor_1417a6bb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b86e0() throw(...) {
    AddSetting<IniSettings>(desc_1420bad40);
    atexit(dtor_1417a6bb0);
}
