// name: Setting_fRepairScavengeMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9150 is the setting "fRepairScavengeMult")
#include "types/SettingInit.h"
extern "C" char g_1420a9150[];
extern "C" void dtor_1417735d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005f2f0() throw(...) {
    AddSetting<GameSettings>(g_1420a9150);
    atexit(dtor_1417735d0);
}
