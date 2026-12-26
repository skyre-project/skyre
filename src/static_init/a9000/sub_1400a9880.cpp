// name: Setting_bApplyPitchToExtractedMotion_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8270 is the setting "bApplyPitchToExtractedMotion:Animation")
#include "types/SettingInit.h"
extern "C" char desc_1420b8270[];
extern "C" void dtor_14179e1a0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a9880() throw(...) {
    AddSetting<IniSettings>(desc_1420b8270);
    atexit(dtor_14179e1a0);
}
