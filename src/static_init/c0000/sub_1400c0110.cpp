// name: Setting_fUIPlayerSceneLight3Radius_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc050 is the setting "fUIPlayerSceneLight3Radius:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc050[];
extern "C" void dtor_1417ab240();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0110() throw(...) {
    AddSetting<IniSettings>(fUIPlayerSceneLight3Radius_Interface_Setting);
    atexit(dtor_1417ab240);
}
