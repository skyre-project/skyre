// name: Setting_fLandFriction_Landscape_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b950 is the setting "fLandFriction:Landscape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b950[];
extern "C" void Setting_fLandFriction_Landscape_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140019f40() throw(...) {
    AddSetting<IniSettings>(fLandFriction_Landscape_Setting);
    crt_atexit(Setting_fLandFriction_Landscape_AtExit);
}
