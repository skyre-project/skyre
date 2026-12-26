// name: Setting_fInventory3DItemPosZWide_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420badb8 is the setting "fInventory3DItemPosZWide:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420badb8[];
extern "C" void dtor_1417a6ca0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b8860() throw(...) {
    AddSetting<IniSettings>(desc_1420badb8);
    atexit(dtor_1417a6ca0);
}
