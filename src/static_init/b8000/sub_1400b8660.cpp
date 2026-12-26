// name: Setting_fInventory3DItemPosXWide_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bad88 is the setting "fInventory3DItemPosXWide:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420bad88[];
extern "C" void dtor_1417a6b60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b8660() throw(...) {
    AddSetting<IniSettings>(desc_1420bad88);
    atexit(dtor_1417a6b60);
}
