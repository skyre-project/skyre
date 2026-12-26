// name: Setting_uiDynamicPostRenderBatch_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b51f0 is the setting "uiDynamicPostRenderBatch:JobList")
#include "types/SettingInit.h"
extern "C" char DAT_1420b51f0[];

extern "C" void sub_141792f40() {
    DestroySetting<IniSettings>(DAT_1420b51f0);
}
