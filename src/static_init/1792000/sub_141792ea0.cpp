// name: Setting_uiDynamicActorAnimBatch_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5208 is the setting "uiDynamicActorAnimBatch:JobList")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5208[];

extern "C" void sub_141792ea0() {
    DestroySetting<IniSettings>(uiDynamicActorAnimBatch_JobList_Setting);
}
