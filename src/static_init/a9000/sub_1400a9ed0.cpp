// name: Setting_bGamepadLookTimeNormalizeInputs_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b85d8 is the setting "bGamepadLookTimeNormalizeInputs:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b85d8[];
extern "C" void dtor_14179e570();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a9ed0() throw(...) {
    AddSetting<IniSettings>(desc_1420b85d8);
    atexit(dtor_14179e570);
}
