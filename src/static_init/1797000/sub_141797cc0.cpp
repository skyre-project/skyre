// name: Setting_uiCellNodeBatch_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b64c0 is the setting "uiCellNodeBatch:JobList")
#include "types/SettingInit.h"
extern "C" char DAT_1420b64c0[];

extern "C" void sub_141797cc0() {
    DestroySetting<IniSettings>(DAT_1420b64c0);
}
