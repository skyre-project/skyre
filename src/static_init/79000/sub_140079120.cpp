// name: Setting_sRSMEyelinerColor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae178 is the setting "sRSMEyelinerColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMEyelinerColor[];
extern "C" void dtor_1417850a0();
extern "C" int atexit(void (*)());

extern "C" void sub_140079120() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMEyelinerColor);
    atexit(dtor_1417850a0);
}
