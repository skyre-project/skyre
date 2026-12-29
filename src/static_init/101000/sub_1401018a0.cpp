// name: Setting_bLensFlare_ImageSpace_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6eb0 is the setting "bLensFlare:ImageSpace")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6eb0[];
extern "C" void dtor_1417c21d0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1401018a0() throw(...) {
    AddSetting<IniPrefSettings>(bLensFlare_ImageSpace_Setting);
    crt_atexit(dtor_1417c21d0);
}
