// name: Setting_uiDynamicCellNodeBatch_JobList_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5220 is the setting "uiDynamicCellNodeBatch:JobList")
#include "types/SettingInit.h"
extern "C" char desc_1420b5220[];
extern "C" void dtor_141792ef0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400971d0() throw(...) {
    AddSetting<IniSettings>(desc_1420b5220);
    atexit(dtor_141792ef0);
}
