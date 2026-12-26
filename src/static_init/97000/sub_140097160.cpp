// name: Setting_uiDynamicActorAnimBatch_JobList_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5208 is the setting "uiDynamicActorAnimBatch:JobList")
#include "types/SettingInit.h"
extern "C" char desc_1420b5208[];
extern "C" void dtor_141792ea0();
extern "C" int atexit(void (*)());

extern "C" void sub_140097160() throw(...) {
    AddSetting<IniSettings>(desc_1420b5208);
    atexit(dtor_141792ea0);
}
