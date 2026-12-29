// name: Setting_fLightingOutputColourClampPostSpec_General_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8d28 is the setting "fLightingOutputColourClampPostSpec:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8d28[];
extern "C" void dtor_1417c5930();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140107190() throw(...) {
    AddSetting<IniPrefSettings>(fLightingOutputColourClampPostSpec_General_Setting);
    atexit(dtor_1417c5930);
}
