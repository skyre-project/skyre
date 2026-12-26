// name: Setting_iActorsDismemberedPerFrame_GamePlay_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7240 is the setting "iActorsDismemberedPerFrame:GamePlay")
#include "types/SettingInit.h"
extern "C" char desc_1420b7240[];
extern "C" void dtor_14179c7b0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a60a0() throw(...) {
    AddSetting<IniSettings>(desc_1420b7240);
    atexit(dtor_14179c7b0);
}
