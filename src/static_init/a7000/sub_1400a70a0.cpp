// name: Setting_bVATSForceRanged_VATS_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7820 is the setting "bVATSForceRanged:VATS")
#include "types/SettingInit.h"
extern "C" char desc_1420b7820[];
extern "C" void dtor_14179cf50();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a70a0() throw(...) {
    AddSetting<IniSettings>(desc_1420b7820);
    atexit(dtor_14179cf50);
}
