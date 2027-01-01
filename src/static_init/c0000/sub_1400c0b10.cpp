// name: Setting_fUIRaceSexLightDiffuseColorB_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc0f8 is the setting "fUIRaceSexLightDiffuseColorB:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc0f8[];
extern "C" void dtor_1417ab880();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0b10() throw(...) {
    AddSetting<IniSettings>(desc_1420bc0f8);
    atexit(dtor_1417ab880);
}
