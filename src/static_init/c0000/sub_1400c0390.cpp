// name: Setting_fUIPlayerSceneLightDiffuseColorG_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbea0 is the setting "fUIPlayerSceneLightDiffuseColorG:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbea0[];
extern "C" void dtor_1417ab3d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0390() throw(...) {
    AddSetting<IniSettings>(fUIPlayerSceneLightDiffuseColorG_Interface_Setting);
    atexit(dtor_1417ab3d0);
}
