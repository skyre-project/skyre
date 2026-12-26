// name: Setting_fUIPlayerSceneLightDiffuseColorB_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbeb8 is the setting "fUIPlayerSceneLightDiffuseColorB:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbeb8[];
extern "C" void dtor_1417ab380();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0310() throw(...) {
    AddSetting<IniSettings>(DAT_1420bbeb8);
    atexit(dtor_1417ab380);
}
