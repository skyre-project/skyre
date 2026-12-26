// name: Setting_uiDynamicPreRenderBatch_JobList_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b51d8 is the setting "uiDynamicPreRenderBatch:JobList")
#include "types/SettingInit.h"
extern "C" char desc_1420b51d8[];
extern "C" void dtor_141792f90();
extern "C" int atexit(void (*)());

extern "C" void sub_1400972b0() throw(...) {
    AddSetting<IniSettings>(desc_1420b51d8);
    atexit(dtor_141792f90);
}
