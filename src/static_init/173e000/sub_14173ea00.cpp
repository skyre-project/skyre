// name: Setting_uiTESAnimatedRefsUpdateBatch_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077700 is the setting "uiTESAnimatedRefsUpdateBatch:JobList")
#include "types/SettingInit.h"
extern "C" char DAT_142077700[];

extern "C" void sub_14173ea00() {
    DestroySetting<IniSettings>(DAT_142077700);
}
