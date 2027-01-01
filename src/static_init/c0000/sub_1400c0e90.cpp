// name: Setting_fUIRaceSexLightZ_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc0b0 is the setting "fUIRaceSexLightZ:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc0b0[];
extern "C" void dtor_1417abab0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0e90() throw(...) {
    AddSetting<IniSettings>(desc_1420bc0b0);
    atexit(dtor_1417abab0);
}
