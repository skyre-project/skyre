// name: Setting_fInventory3DItemPosScaleWide_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420badd0 is the setting "fInventory3DItemPosScaleWide:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420badd0[];
extern "C" void dtor_1417a6de0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b8a60() throw(...) {
    AddSetting<IniSettings>(desc_1420badd0);
    atexit(dtor_1417a6de0);
}
