// name: Setting_fJumpFallRiderMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8940 is the setting "fJumpFallRiderMult")
#include "types/SettingInit.h"
extern "C" char g_1420a8940[];
extern "C" void dtor_141770880();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005aa70() throw(...) {
    AddSetting<GameSettings>(g_1420a8940);
    atexit(dtor_141770880);
}
