// name: Setting_bFacegenDisableMorphs_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b07e0 is the setting "bFacegenDisableMorphs:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b07e0[];
extern "C" void dtor_14178a200();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140080720() throw(...) {
    AddSetting<IniSettings>(bFacegenDisableMorphs_General_Setting);
    crt_atexit(dtor_14178a200);
}
