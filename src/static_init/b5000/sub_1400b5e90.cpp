// name: Setting_fCrafting3DItemPosX_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba9f0 is the setting "fCrafting3DItemPosX:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420ba9f0[];
extern "C" void dtor_1417a59a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b5e90() throw(...) {
    AddSetting<IniSettings>(desc_1420ba9f0);
    atexit(dtor_1417a59a0);
}
