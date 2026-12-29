// name: Setting_fUIPlayerSceneLight3DiffuseColorG_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc020 is the setting "fUIPlayerSceneLight3DiffuseColorG:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc020[];
extern "C" void dtor_1417ab150();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bff90() throw(...) {
    AddSetting<IniSettings>(fUIPlayerSceneLight3DiffuseColorG_Interface_Setting);
    atexit(dtor_1417ab150);
}
