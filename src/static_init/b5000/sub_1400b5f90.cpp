// name: Setting_fCrafting3DItemPosY_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420baa08 is the setting "fCrafting3DItemPosY:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420baa08[];
extern "C" void dtor_1417a5a40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b5f90() throw(...) {
    AddSetting<IniSettings>(desc_1420baa08);
    atexit(dtor_1417a5a40);
}
