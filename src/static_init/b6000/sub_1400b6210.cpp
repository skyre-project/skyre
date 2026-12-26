// name: Setting_fCrafting3DItemScaleWide_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420baa98 is the setting "fCrafting3DItemScaleWide:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420baa98[];
extern "C" void dtor_1417a5bd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b6210() throw(...) {
    AddSetting<IniSettings>(desc_1420baa98);
    atexit(dtor_1417a5bd0);
}
