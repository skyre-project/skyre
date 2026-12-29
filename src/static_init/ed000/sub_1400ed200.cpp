// name: Setting_bUseCharRBExtrapolation_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d24e0 is the setting "bUseCharRBExtrapolation:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d24e0[];
extern "C" void Setting_bUseCharRBExtrapolation_HAVOK_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ed200() throw(...) {
    AddSetting<IniSettings>(bUseCharRBExtrapolation_HAVOK_Setting);
    crt_atexit(Setting_bUseCharRBExtrapolation_HAVOK_AtExit);
}
