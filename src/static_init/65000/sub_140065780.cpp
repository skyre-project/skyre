// name: Setting_fMagicCloudFindTargetTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab010 is the setting "fMagicCloudFindTargetTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab010[];
extern "C" void dtor_141777860();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065780() throw(...) {
    AddSetting<GameSettings>(fMagicCloudFindTargetTime_Setting);
    crt_atexit(dtor_141777860);
}
