// name: Setting_fLensFlareGlobalIntensity_ImageSpace_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6ee0 is the setting "fLensFlareGlobalIntensity:ImageSpace")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6ee0[];
extern "C" void dtor_1417c2270();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140101990() throw(...) {
    AddSetting<IniSettings>(fLensFlareGlobalIntensity_ImageSpace_Setting);
    atexit(dtor_1417c2270);
}
