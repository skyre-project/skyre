// name: Setting_bUsePrecomputedNoise_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8968 is the setting "bUsePrecomputedNoise:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8968[];
extern "C" void dtor_1417c47a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140105540() throw(...) {
    AddSetting<IniSettings>(bUsePrecomputedNoise_Display_Setting);
    crt_atexit(dtor_1417c47a0);
}
