// name: Setting_fPotionT1RetDurMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9210 is the setting "fPotionT1RetDurMult")
#include "types/SettingInit.h"
extern "C" char g_1420a9210[];
extern "C" void dtor_1417731c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005ec70() throw(...) {
    AddSetting<GameSettings>(g_1420a9210);
    atexit(dtor_1417731c0);
}
