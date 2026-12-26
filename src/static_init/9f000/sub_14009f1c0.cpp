// name: Setting_uMaxSizeForCachedSound_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5c48 is the setting "uMaxSizeForCachedSound:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b5c48[];
extern "C" void dtor_141797380();
extern "C" int atexit(void (*)());

extern "C" void sub_14009f1c0() throw(...) {
    AddSetting<IniSettings>(desc_1420b5c48);
    atexit(dtor_141797380);
}
