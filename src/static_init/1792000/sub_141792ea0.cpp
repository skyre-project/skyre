// name: Setting_uiDynamicActorAnimBatch_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5208 is the setting "uiDynamicActorAnimBatch:JobList")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5208[];

extern "C" void sub_141792ea0() {
    DestroySetting<IniSettings>(DAT_1420b5208);
}
