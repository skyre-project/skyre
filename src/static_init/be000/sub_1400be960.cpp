// name: Setting_fBookLightDiffuseColorG_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbca8 is the setting "fBookLightDiffuseColorG:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbca8[];
extern "C" void dtor_1417aa380();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400be960() throw(...) {
    AddSetting<IniSettings>(DAT_1420bbca8);
    atexit(dtor_1417aa380);
}
