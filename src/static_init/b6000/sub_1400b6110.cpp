// name: Setting_fCrafting3DItemPosZWide_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420baa80 is the setting "fCrafting3DItemPosZWide:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420baa80[];
extern "C" void dtor_1417a5b30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b6110() throw(...) {
    AddSetting<IniSettings>(desc_1420baa80);
    atexit(dtor_1417a5b30);
}
