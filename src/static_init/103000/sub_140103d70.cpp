// name: Setting_bUseMultipleLuminanceReferences_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7da8 is the setting "bUseMultipleLuminanceReferences:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7da8[];
extern "C" void dtor_1417c3800();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140103d70() throw(...) {
    AddSetting<IniSettings>(bUseMultipleLuminanceReferences_Display_Setting);
    crt_atexit(dtor_1417c3800);
}
