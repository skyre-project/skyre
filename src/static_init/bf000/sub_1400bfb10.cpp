// name: Setting_fUIPlayerSceneLight2DiffuseColorB_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbf78 is the setting "fUIPlayerSceneLight2DiffuseColorB:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbf78[];
extern "C" void dtor_1417aae80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bfb10() throw(...) {
    AddSetting<IniSettings>(DAT_1420bbf78);
    atexit(dtor_1417aae80);
}
