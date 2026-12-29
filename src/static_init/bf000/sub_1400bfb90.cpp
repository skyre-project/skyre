// name: Setting_fUIPlayerSceneLight2DiffuseColorG_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbf60 is the setting "fUIPlayerSceneLight2DiffuseColorG:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbf60[];
extern "C" void dtor_1417aaed0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bfb90() throw(...) {
    AddSetting<IniSettings>(fUIPlayerSceneLight2DiffuseColorG_Interface_Setting);
    atexit(dtor_1417aaed0);
}
