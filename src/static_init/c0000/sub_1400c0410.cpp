// name: Setting_fUIPlayerSceneLightDiffuseColorR_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbe88 is the setting "fUIPlayerSceneLightDiffuseColorR:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbe88[];
extern "C" void dtor_1417ab420();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0410() throw(...) {
    AddSetting<IniSettings>(fUIPlayerSceneLightDiffuseColorR_Interface_Setting);
    atexit(dtor_1417ab420);
}
