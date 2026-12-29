// name: Setting_fAIActivateReach_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f990 is the setting "fAIActivateReach")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f990[];
extern "C" void dtor_14174f2c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140025d40() throw(...) {
    AddSetting<GameSettings>(fAIActivateReach_Setting);
    crt_atexit(dtor_14174f2c0);
}
