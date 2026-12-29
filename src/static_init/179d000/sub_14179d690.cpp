// name: Setting_bTaskletActorSceneGraphUpdates_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8010 is the setting "bTaskletActorSceneGraphUpdates:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8010[];

extern "C" void sub_14179d690() {
    DestroySetting<IniSettings>(bTaskletActorSceneGraphUpdates_General_Setting);
}
