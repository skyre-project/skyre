// name: Setting_fUIPlayerSceneLightDiffuseColorG_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbea0 is the setting "fUIPlayerSceneLightDiffuseColorG:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbea0[];
extern "C" void dtor_1417ab3d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0390() throw(...) {
    AddSetting<IniSettings>(DAT_1420bbea0);
    atexit(dtor_1417ab3d0);
}
