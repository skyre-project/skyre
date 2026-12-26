// name: Setting_uiDynamicPreRenderBatch_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b51d8 is the setting "uiDynamicPreRenderBatch:JobList")
#include "types/SettingInit.h"
extern "C" char DAT_1420b51d8[];

extern "C" void sub_141792f90() {
    DestroySetting<IniSettings>(DAT_1420b51d8);
}
