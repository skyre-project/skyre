// name: Setting_bTaskletActorSceneGraphUpdates_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8010 is the setting "bTaskletActorSceneGraphUpdates:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b8010[];
extern "C" void dtor_14179d690();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a7d00() throw(...) {
    AddSetting<IniSettings>(desc_1420b8010);
    atexit(dtor_14179d690);
}
