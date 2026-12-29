// name: Setting_fPoissonRadiusScale_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d9148 is the setting "fPoissonRadiusScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d9148[];
extern "C" void dtor_1417c6970();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401091d0() throw(...) {
    AddSetting<IniSettings>(fPoissonRadiusScale_Display_Setting);
    crt_atexit(dtor_1417c6970);
}
