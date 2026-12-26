// name: Setting_fPotionT1RetMagMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a91f8 is the setting "fPotionT1RetMagMult")
#include "types/SettingInit.h"
extern "C" char g_1420a91f8[];
extern "C" void dtor_141773210();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005ecf0() throw(...) {
    AddSetting<GameSettings>(g_1420a91f8);
    atexit(dtor_141773210);
}
