// name: Setting_sLackRequiredToImprove_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afde0 is the setting "sLackRequiredToImprove")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afde0[];
extern "C" void dtor_141780f50();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400735b0() throw(...) {
    AddSetting<GameSettings>(sLackRequiredToImprove_Setting);
    crt_atexit(dtor_141780f50);
}
