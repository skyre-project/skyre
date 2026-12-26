// name: Setting_bShowCheckMemoryOutput_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6398 is the setting "bShowCheckMemoryOutput:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b6398[];
extern "C" void dtor_141797520();
extern "C" int atexit(void (*)());

extern "C" void sub_14009f420() throw(...) {
    AddSetting<IniSettings>(desc_1420b6398);
    atexit(dtor_141797520);
}
