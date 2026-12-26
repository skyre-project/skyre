// name: Setting_fCrafting3DItemPosZ_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420baa20 is the setting "fCrafting3DItemPosZ:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420baa20[];
extern "C" void dtor_1417a5ae0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b6090() throw(...) {
    AddSetting<IniSettings>(desc_1420baa20);
    atexit(dtor_1417a5ae0);
}
