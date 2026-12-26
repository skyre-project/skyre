// name: Setting_sTrackProgressPath_GamePlay_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7288 is the setting "sTrackProgressPath:GamePlay")
#include "types/SettingInit.h"
extern "C" char desc_1420b7288[];
extern "C" void dtor_14179c950();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a62f0() throw(...) {
    AddSetting<IniSettings>(desc_1420b7288);
    atexit(dtor_14179c950);
}
