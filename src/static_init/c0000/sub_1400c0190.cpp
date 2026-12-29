// name: Setting_fUIPlayerSceneLight3X_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbfc0 is the setting "fUIPlayerSceneLight3X:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbfc0[];
extern "C" void dtor_1417ab290();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0190() throw(...) {
    AddSetting<IniSettings>(fUIPlayerSceneLight3X_Interface_Setting);
    atexit(dtor_1417ab290);
}
