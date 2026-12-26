// name: Setting_uiDynamicCellNodeBatch_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5220 is the setting "uiDynamicCellNodeBatch:JobList")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5220[];

extern "C" void sub_141792ef0() {
    DestroySetting<IniSettings>(DAT_1420b5220);
}
