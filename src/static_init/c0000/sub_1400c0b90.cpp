// name: Setting_fUIRaceSexLightDiffuseColorG_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc0e0 is the setting "fUIRaceSexLightDiffuseColorG:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc0e0[];
extern "C" void dtor_1417ab8d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0b90() throw(...) {
    AddSetting<IniSettings>(desc_1420bc0e0);
    atexit(dtor_1417ab8d0);
}
