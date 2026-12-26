// name: Setting_uiCellNodeThread_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b64d8 is the setting "uiCellNodeThread:JobList")
#include "types/SettingInit.h"
extern "C" char DAT_1420b64d8[];

extern "C" void sub_141797d10() {
    DestroySetting<IniSettings>(DAT_1420b64d8);
}
