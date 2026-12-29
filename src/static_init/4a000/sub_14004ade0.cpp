// name: Setting_fDebrisFadeTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6018 is the setting "fDebrisFadeTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6018[];
extern "C" void dtor_141766830();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004ade0() throw(...) {
    AddSetting<GameSettings>(fDebrisFadeTime_Setting);
    crt_atexit(dtor_141766830);
}
