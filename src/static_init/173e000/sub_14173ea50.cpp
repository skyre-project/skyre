// name: Setting_uiTESAnimatedRefsUpdateThread_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077718 is the setting "uiTESAnimatedRefsUpdateThread:JobList")
#include "types/SettingInit.h"
extern "C" char DAT_142077718[];

extern "C" void sub_14173ea50() {
    DestroySetting<IniSettings>(DAT_142077718);
}
