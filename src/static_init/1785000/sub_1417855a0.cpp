// name: Setting_sRSMLipColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae148 is the setting "sRSMLipColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMLipColor[];

extern "C" void sub_1417855a0() {
    DestroySetting<GameSettings>(Setting_sRSMLipColor);
}
