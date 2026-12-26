// name: Setting_fLevelUpCarryWeightMod_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8d00 is the setting "fLevelUpCarryWeightMod")
#include "types/SettingInit.h"
extern "C" char g_1420a8d00[];
extern "C" void dtor_141770b00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005ae70() throw(...) {
    AddSetting<GameSettings>(g_1420a8d00);
    atexit(dtor_141770b00);
}
