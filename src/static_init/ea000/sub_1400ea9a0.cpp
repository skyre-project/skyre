// name: Setting_bUseConstraintProjector_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d18b0 is the setting "bUseConstraintProjector:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d18b0[];
extern "C" void Setting_bUseConstraintProjector_HAVOK_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ea9a0() throw(...) {
    AddSetting<IniSettings>(bUseConstraintProjector_HAVOK_Setting);
    crt_atexit(Setting_bUseConstraintProjector_HAVOK_AtExit);
}
