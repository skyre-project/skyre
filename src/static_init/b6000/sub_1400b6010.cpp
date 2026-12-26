// name: Setting_fCrafting3DItemPosYWide_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420baa68 is the setting "fCrafting3DItemPosYWide:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420baa68[];
extern "C" void dtor_1417a5a90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b6010() throw(...) {
    AddSetting<IniSettings>(desc_1420baa68);
    atexit(dtor_1417a5a90);
}
