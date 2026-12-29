// name: Setting_fUIPlayerSceneLight2X_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbf00 is the setting "fUIPlayerSceneLight2X:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbf00[];
extern "C" void dtor_1417ab010();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bfd90() throw(...) {
    AddSetting<IniSettings>(fUIPlayerSceneLight2X_Interface_Setting);
    atexit(dtor_1417ab010);
}
