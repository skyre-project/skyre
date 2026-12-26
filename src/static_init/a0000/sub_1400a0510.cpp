// name: Setting_uiCellNodeBatch_JobList_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b64c0 is the setting "uiCellNodeBatch:JobList")
#include "types/SettingInit.h"
extern "C" char desc_1420b64c0[];
extern "C" void dtor_141797cc0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a0510() throw(...) {
    AddSetting<IniSettings>(desc_1420b64c0);
    atexit(dtor_141797cc0);
}
