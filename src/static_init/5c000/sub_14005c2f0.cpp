// name: Setting_fObjectHitH2HReach_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9b40 is the setting "fObjectHitH2HReach")
#include "types/SettingInit.h"
extern "C" char g_1420a9b40[];
extern "C" void dtor_1417717d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005c2f0() throw(...) {
    AddSetting<GameSettings>(g_1420a9b40);
    atexit(dtor_1417717d0);
}
