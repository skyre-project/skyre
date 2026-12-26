// name: Setting_bVATSAllowNoKill_VATS_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7850 is the setting "bVATSAllowNoKill:VATS")
#include "types/SettingInit.h"
extern "C" char desc_1420b7850[];
extern "C" void dtor_14179ceb0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a6fc0() throw(...) {
    AddSetting<IniSettings>(desc_1420b7850);
    atexit(dtor_14179ceb0);
}
