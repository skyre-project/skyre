// name: Setting_fUIPlayerSceneLight3DiffuseColorR_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc008 is the setting "fUIPlayerSceneLight3DiffuseColorR:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc008[];
extern "C" void dtor_1417ab1a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0010() throw(...) {
    AddSetting<IniSettings>(fUIPlayerSceneLight3DiffuseColorR_Interface_Setting);
    atexit(dtor_1417ab1a0);
}
