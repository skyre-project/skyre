// name: Setting_bVATSDisable_VATS_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7808 is the setting "bVATSDisable:VATS")
#include "types/SettingInit.h"
extern "C" char desc_1420b7808[];
extern "C" void dtor_14179cf00();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a7030() throw(...) {
    AddSetting<IniSettings>(desc_1420b7808);
    atexit(dtor_14179cf00);
}
