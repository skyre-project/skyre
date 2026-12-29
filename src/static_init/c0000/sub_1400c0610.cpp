// name: Setting_fUIPlayerSceneLightY_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbe58 is the setting "fUIPlayerSceneLightY:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbe58[];
extern "C" void dtor_1417ab560();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0610() throw(...) {
    AddSetting<IniSettings>(fUIPlayerSceneLightY_Interface_Setting);
    atexit(dtor_1417ab560);
}
