// name: Setting_fInventory3DItemPosScale_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bad70 is the setting "fInventory3DItemPosScale:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420bad70[];
extern "C" void dtor_1417a6d90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b89e0() throw(...) {
    AddSetting<IniSettings>(desc_1420bad70);
    atexit(dtor_1417a6d90);
}
