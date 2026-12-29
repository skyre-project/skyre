// name: Setting_fUIPlayerSceneLightRadius_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbed0 is the setting "fUIPlayerSceneLightRadius:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbed0[];
extern "C" void dtor_1417ab4c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0510() throw(...) {
    AddSetting<IniSettings>(fUIPlayerSceneLightRadius_Interface_Setting);
    atexit(dtor_1417ab4c0);
}
