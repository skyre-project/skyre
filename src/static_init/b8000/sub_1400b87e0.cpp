// name: Setting_fInventory3DItemPosZ_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bad58 is the setting "fInventory3DItemPosZ:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420bad58[];
extern "C" void dtor_1417a6c50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b87e0() throw(...) {
    AddSetting<IniSettings>(desc_1420bad58);
    atexit(dtor_1417a6c50);
}
