// name: Setting_fUIPlayerSceneLight2DiffuseColorR_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbf48 is the setting "fUIPlayerSceneLight2DiffuseColorR:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbf48[];
extern "C" void dtor_1417aaf20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bfc10() throw(...) {
    AddSetting<IniSettings>(fUIPlayerSceneLight2DiffuseColorR_Interface_Setting);
    atexit(dtor_1417aaf20);
}
