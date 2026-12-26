// name: Setting_uiDynamicPostRenderBatch_JobList_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b51f0 is the setting "uiDynamicPostRenderBatch:JobList")
#include "types/SettingInit.h"
extern "C" char desc_1420b51f0[];
extern "C" void dtor_141792f40();
extern "C" int atexit(void (*)());

extern "C" void sub_140097240() throw(...) {
    AddSetting<IniSettings>(desc_1420b51f0);
    atexit(dtor_141792f40);
}
