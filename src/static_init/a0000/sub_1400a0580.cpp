// name: Setting_uiCellNodeThread_JobList_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b64d8 is the setting "uiCellNodeThread:JobList")
#include "types/SettingInit.h"
extern "C" char desc_1420b64d8[];
extern "C" void dtor_141797d10();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a0580() throw(...) {
    AddSetting<IniSettings>(desc_1420b64d8);
    atexit(dtor_141797d10);
}
