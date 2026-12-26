// name: Setting_bVATSRangedSelective_VATS_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7880 is the setting "bVATSRangedSelective:VATS")
#include "types/SettingInit.h"
extern "C" char desc_1420b7880[];
extern "C" void dtor_14179d040();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a71f0() throw(...) {
    AddSetting<IniSettings>(desc_1420b7880);
    atexit(dtor_14179d040);
}
