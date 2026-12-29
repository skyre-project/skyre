// name: Setting_fUIPlayerSceneLight3Y_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbfd8 is the setting "fUIPlayerSceneLight3Y:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbfd8[];
extern "C" void dtor_1417ab2e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0210() throw(...) {
    AddSetting<IniSettings>(fUIPlayerSceneLight3Y_Interface_Setting);
    atexit(dtor_1417ab2e0);
}
