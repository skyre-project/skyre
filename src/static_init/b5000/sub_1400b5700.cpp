// name: Setting_fPackratRatio_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba9a8 is the setting "fPackratRatio:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420ba9a8[];
extern "C" void dtor_1417a5660();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b5700() throw(...) {
    AddSetting<IniSettings>(desc_1420ba9a8);
    atexit(dtor_1417a5660);
}
