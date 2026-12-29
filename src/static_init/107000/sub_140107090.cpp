// name: Setting_fLightingOutputColourClampPostEnv_General_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8d10 is the setting "fLightingOutputColourClampPostEnv:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8d10[];
extern "C" void dtor_1417c5890();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140107090() throw(...) {
    AddSetting<IniPrefSettings>(fLightingOutputColourClampPostEnv_General_Setting);
    atexit(dtor_1417c5890);
}
