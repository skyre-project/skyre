// name: Setting_fObjectHitTwoHandReach_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9b58 is the setting "fObjectHitTwoHandReach")
#include "types/SettingInit.h"
extern "C" char g_1420a9b58[];
extern "C" void dtor_141771820();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005c370() throw(...) {
    AddSetting<GameSettings>(g_1420a9b58);
    atexit(dtor_141771820);
}
