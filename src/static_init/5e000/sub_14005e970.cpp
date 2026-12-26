// name: Setting_fPotionMortPestleMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a91c8 is the setting "fPotionMortPestleMult")
#include "types/SettingInit.h"
extern "C" char g_1420a91c8[];
extern "C" void dtor_141772fe0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005e970() throw(...) {
    AddSetting<GameSettings>(g_1420a91c8);
    atexit(dtor_141772fe0);
}
