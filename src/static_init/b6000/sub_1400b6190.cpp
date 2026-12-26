// name: Setting_fCrafting3DItemScale_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420baa38 is the setting "fCrafting3DItemScale:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420baa38[];
extern "C" void dtor_1417a5b80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b6190() throw(...) {
    AddSetting<IniSettings>(desc_1420baa38);
    atexit(dtor_1417a5b80);
}
