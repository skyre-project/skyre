// name: Setting_sRSMForeheadColor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af240 is the setting "sRSMForeheadColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMForeheadColor[];
extern "C" void dtor_141785280();
extern "C" int atexit(void (*)());

extern "C" void sub_1400793c0() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMForeheadColor);
    atexit(dtor_141785280);
}
