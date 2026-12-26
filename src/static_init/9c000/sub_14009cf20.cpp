// name: Setting_iFPSClamp_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5b88 is the setting "iFPSClamp:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b5b88[];
extern "C" void dtor_141795db0();
extern "C" int atexit(void (*)());

extern "C" void sub_14009cf20() throw(...) {
    AddSetting<IniSettings>(desc_1420b5b88);
    atexit(dtor_141795db0);
}
