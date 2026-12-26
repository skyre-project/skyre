// name: Setting_sRSMLipColor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae148 is the setting "sRSMLipColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMLipColor[];
extern "C" void dtor_1417855a0();
extern "C" int atexit(void (*)());

extern "C" void sub_140079820() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMLipColor);
    atexit(dtor_1417855a0);
}
