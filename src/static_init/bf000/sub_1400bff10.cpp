// name: Setting_fUIPlayerSceneLight3DiffuseColorB_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc038 is the setting "fUIPlayerSceneLight3DiffuseColorB:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc038[];
extern "C" void dtor_1417ab100();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bff10() throw(...) {
    AddSetting<IniSettings>(DAT_1420bc038);
    atexit(dtor_1417ab100);
}
