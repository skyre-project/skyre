// name: Setting_fUIRaceSexLightDiffuseColorR_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc0c8 is the setting "fUIRaceSexLightDiffuseColorR:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc0c8[];
extern "C" void dtor_1417ab920();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0c10() throw(...) {
    AddSetting<IniSettings>(desc_1420bc0c8);
    atexit(dtor_1417ab920);
}
