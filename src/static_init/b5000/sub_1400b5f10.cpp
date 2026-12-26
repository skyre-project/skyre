// name: Setting_fCrafting3DItemPosXWide_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420baa50 is the setting "fCrafting3DItemPosXWide:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420baa50[];
extern "C" void dtor_1417a59f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b5f10() throw(...) {
    AddSetting<IniSettings>(desc_1420baa50);
    atexit(dtor_1417a59f0);
}
