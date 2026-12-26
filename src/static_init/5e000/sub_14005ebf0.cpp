// name: Setting_fPotionT1MagMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a91e0 is the setting "fPotionT1MagMult")
#include "types/SettingInit.h"
extern "C" char g_1420a91e0[];
extern "C" void dtor_141773170();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005ebf0() throw(...) {
    AddSetting<GameSettings>(g_1420a91e0);
    atexit(dtor_141773170);
}
